// __setargv  Windows 0x63cfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2008 Release */

int __cdecl __setargv(void)

{
  uint _Size;
  void *pvVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (DAT_02db3430 == 0) {
    ___initmbctable();
  }
  DAT_02dac67c = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_02dac578,0x104);
  _DAT_02dabf88 = &DAT_02dac578;
  if ((DAT_02db2404 == (char *)0x0) || (local_8 = DAT_02db2404, *DAT_02db2404 == '\0')) {
    local_8 = &DAT_02dac578;
  }
  parse_cmdline(0,0,&local_c);
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    iVar2 = local_c * 4;
    _Size = iVar2 + local_10;
    if ((local_10 <= _Size) && (pvVar1 = __malloc_crt(_Size), pvVar1 != (void *)0x0)) {
      parse_cmdline(pvVar1,(void *)(iVar2 + (int)pvVar1),&local_c);
      _DAT_02dabf6c = local_c - 1;
      _DAT_02dabf70 = pvVar1;
      return 0;
    }
  }
  return -1;
}

