// FUN_0061b4a0  Windows 0x61b4a0

undefined4 FUN_0061b4a0(void)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int local_10;
  
  if ((DAT_02dabe94 == (HMODULE)0x0) || (DAT_02dabe98 == (code *)0x0)) {
    uVar1 = 0xfffffffc;
  }
  else {
    pcVar2 = (code *)(*DAT_02dabe98)(0xd22bdd7e);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xfffffffd;
    }
    else {
      iVar3 = (*pcVar2)();
      if (iVar3 == 0) {
        DAT_02dabe98 = (code *)0x0;
        for (local_10 = 0; local_10 < 0xb4; local_10 = local_10 + 1) {
          (&DAT_0086233c)[local_10 * 3] = 0;
          (&DAT_00862340)[local_10 * 0xc] = 0;
        }
        FreeLibrary(DAT_02dabe94);
        DAT_02dabe94 = (HMODULE)0x0;
        DAT_02dabe9c = 0;
        DAT_02dabea0 = 0;
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}

