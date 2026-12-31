// __mtinit  Windows 0x62979f

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 2008 Release */

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  _ptiddata _Ptd;
  DWORD DVar4;
  
  hModule = GetModuleHandleW(L"KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    hModule = (HMODULE)__crt_waiting_on_module_handle(L"KERNEL32.DLL");
  }
  if (hModule != (HMODULE)0x0) {
    DAT_02dabfa4 = GetProcAddress(hModule,"FlsAlloc");
    DAT_02dabfa8 = GetProcAddress(hModule,"FlsGetValue");
    DAT_02dabfac = GetProcAddress(hModule,"FlsSetValue");
    DAT_02dabfb0 = GetProcAddress(hModule,"FlsFree");
    if ((((DAT_02dabfa4 == (FARPROC)0x0) || (DAT_02dabfa8 == (FARPROC)0x0)) ||
        (DAT_02dabfac == (FARPROC)0x0)) || (DAT_02dabfb0 == (FARPROC)0x0)) {
      DAT_02dabfa8 = TlsGetValue_exref;
      DAT_02dabfa4 = FUN_006293cb;
      DAT_02dabfac = TlsSetValue_exref;
      DAT_02dabfb0 = TlsFree_exref;
    }
    DAT_00863124 = TlsAlloc();
    if (DAT_00863124 == 0xffffffff) {
      return 0;
    }
    BVar1 = TlsSetValue(DAT_00863124,DAT_02dabfa8);
    if (BVar1 == 0) {
      return 0;
    }
    __init_pointers();
    DAT_02dabfa4 = (code *)__encode_pointer(DAT_02dabfa4);
    DAT_02dabfa8 = (FARPROC)__encode_pointer(DAT_02dabfa8);
    DAT_02dabfac = (FARPROC)__encode_pointer(DAT_02dabfac);
    DAT_02dabfb0 = (FARPROC)__encode_pointer(DAT_02dabfb0);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      pcVar3 = (code *)__decode_pointer(DAT_02dabfa4,__freefls_4);
      DAT_00863120 = (*pcVar3)();
      if ((DAT_00863120 != -1) && (_Ptd = __calloc_crt(1,0x214), _Ptd != (_ptiddata)0x0)) {
        pcVar3 = (code *)__decode_pointer(DAT_02dabfac,DAT_00863120,_Ptd);
        iVar2 = (*pcVar3)();
        if (iVar2 != 0) {
          __initptd(_Ptd,(pthreadlocinfo)0x0);
          DVar4 = GetCurrentThreadId();
          _Ptd->_thandle = 0xffffffff;
          _Ptd->_tid = DVar4;
          return 1;
        }
      }
    }
  }
  __mtterm();
  return 0;
}

