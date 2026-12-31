// FUN_0061b350  Windows 0x61b350

undefined4 FUN_0061b350(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((DAT_02dabe94 == (HMODULE)0x0) &&
     (DAT_02dabe94 = LoadLibraryA("nvapi.dll"), DAT_02dabe94 == (HMODULE)0x0)) {
    return 0xfffffffe;
  }
  DAT_02dabe98 = GetProcAddress(DAT_02dabe94,"nvapi_QueryInterface");
  if (DAT_02dabe98 == (FARPROC)0x0) {
    FreeLibrary(DAT_02dabe94);
    DAT_02dabe94 = (HMODULE)0x0;
    uVar3 = 0xffffffff;
  }
  else {
    pcVar1 = (code *)(*DAT_02dabe98)(&DAT_0150e828,uVar3);
    if (pcVar1 == (code *)0x0) {
      DAT_02dabe98 = (FARPROC)0x0;
      FreeLibrary(DAT_02dabe94);
      DAT_02dabe94 = (HMODULE)0x0;
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = (*pcVar1)();
      if (iVar2 == 0) {
        DAT_02dabe9c = (*DAT_02dabe98)(0x33c7358c);
        DAT_02dabea0 = (*DAT_02dabe98)(0x593e8644);
        if (((DAT_02dabe9c != 0) && (DAT_02dabea0 == 0)) ||
           ((DAT_02dabe9c != 0 && (DAT_02dabea0 == 0)))) {
          DAT_02dabe9c = 0;
          DAT_02dabea0 = 0;
        }
        uVar3 = 0;
      }
      else {
        DAT_02dabe98 = (FARPROC)0x0;
        FreeLibrary(DAT_02dabe94);
        DAT_02dabe94 = (HMODULE)0x0;
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}

