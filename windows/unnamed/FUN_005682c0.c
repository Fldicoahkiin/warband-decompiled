// FUN_005682c0  Windows 0x5682c0

undefined4 FUN_005682c0(undefined4 param_1,LPWSTR param_2,int param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  DWORD iDevNum;
  _DISPLAY_DEVICEA local_3c0;
  undefined1 local_218 [16];
  undefined4 local_208;
  char acStack_204 [512];
  char local_4;
  
  hModule = LoadLibraryA("ddraw.dll");
  if (hModule != (HMODULE)0x0) {
    _memset(local_218,0,0x218);
    local_208 = param_1;
    pFVar1 = GetProcAddress(hModule,"DirectDrawEnumerateExA");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(FUN_00568270,local_218,1);
    }
    if (local_4 != '\0') {
      iDevNum = 0;
      _memset(&local_3c0,0,0x1a8);
      local_3c0.cb = 0x1a8;
      iVar2 = EnumDisplayDevicesA((LPCSTR)0x0,0,&local_3c0,0);
      while (iVar2 != 0) {
        if (((((byte)local_3c0.StateFlags & 8) == 0) && (((byte)local_3c0.StateFlags & 1) != 0)) &&
           (iVar2 = __stricmp(acStack_204,local_3c0.DeviceName), iVar2 == 0)) {
          MultiByteToWideChar(0,0,local_3c0.DeviceID,-1,param_2,param_3);
          return 0;
        }
        iDevNum = iDevNum + 1;
        iVar2 = EnumDisplayDevicesA((LPCSTR)0x0,iDevNum,&local_3c0,0);
      }
    }
    FreeLibrary(hModule);
  }
  return 0x80004005;
}

