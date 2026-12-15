const {contextBridge,ipcRenderer}=require('electron');
contextBridge.exposeInMainWorld('cubivoreReports',{send:(body,token)=>ipcRenderer.invoke('cubivore:send-marked-report',body,token)});
