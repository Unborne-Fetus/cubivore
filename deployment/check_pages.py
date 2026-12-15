#!/usr/bin/env python3
"""Exercise the page at a GitHub Pages-style project path without COOP/COEP headers."""
from functools import partial
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path
from tempfile import TemporaryDirectory
from threading import Thread
import sys
from playwright.sync_api import sync_playwright

with TemporaryDirectory() as parent:
    root = Path(parent)
    (root / 'cubivore').symlink_to(Path(sys.argv[1]).resolve(), target_is_directory=True)
    with ThreadingHTTPServer(('127.0.0.1', 0), partial(SimpleHTTPRequestHandler, directory=parent)) as server:
        Thread(target=server.serve_forever, daemon=True).start()
        addr = f'http://127.0.0.1:{server.server_port}/cubivore/'
        with sync_playwright() as playwright:
            browser = playwright.chromium.launch(args=['--disable-gpu'])
            page = browser.new_page()
            external_reports = []
            page.on('request', lambda request: external_reports.append(request.url)
                    if '/v1/game-reports/' in request.url else None)
            page.goto(addr)
            page.wait_for_function('crossOriginIsolated && navigator.serviceWorker.controller', timeout=30000)
            assert page.evaluate('new URL(navigator.serviceWorker.controller.scriptURL).pathname') == '/cubivore/isolation.js'
            play = page.get_by_role('button', name='Play Cubivore')
            assert play.is_visible()
            page.get_by_role('button', name='Report', exact=True).click()
            dialog = page.get_by_role('dialog')
            assert dialog.is_visible()
            dialog.get_by_role('button', name='Cancel').click()
            assert not dialog.is_visible()
            play.click()
            page.wait_for_function('globalThis.cubivore?.frames >= 20', timeout=180000)
            assert not external_reports, 'Report collection without explicit Send'
            assert page.locator('#game').is_visible()
            assert page.get_by_role('button', name='Reload player').count() == 0
            print('GitHub Pages subdirectory, isolated worker, boot, rendered gameplay frames and explicit report UI passed.')
            browser.close()
        server.shutdown()
