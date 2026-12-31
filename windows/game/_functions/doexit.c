// doexit  Windows 0x62877a

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00628897) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2008 Release */

void __cdecl doexit(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *local_2c;
  int *local_24;
  int *local_20;
  
  __lock(8);
  if (DAT_02dabf98 != 1) {
    _DAT_02dabf94 = 1;
    DAT_02dabf90 = (undefined1)param_3;
    if (param_2 == 0) {
      local_2c = (int *)__decode_pointer(DAT_02db342c);
      if (local_2c != (int *)0x0) {
        piVar1 = (int *)__decode_pointer(DAT_02db3428);
        piVar4 = local_2c;
        local_24 = piVar1;
        local_20 = local_2c;
        while (piVar1 = piVar1 + -1, piVar4 <= piVar1) {
          iVar2 = __encoded_null();
          if (*piVar1 != iVar2) {
            if (piVar1 < piVar4) break;
            pcVar3 = (code *)__decode_pointer(*piVar1);
            iVar2 = __encoded_null();
            *piVar1 = iVar2;
            (*pcVar3)();
            piVar4 = (int *)__decode_pointer(DAT_02db342c);
            piVar5 = (int *)__decode_pointer(DAT_02db3428);
            if ((local_20 != piVar4) || (local_24 != piVar5)) {
              piVar1 = piVar5;
              local_2c = piVar4;
              local_24 = piVar5;
              local_20 = piVar4;
            }
            piVar4 = local_2c;
          }
        }
      }
      __initterm(&DAT_007bf0bc);
    }
    __initterm(&DAT_007bf0c4);
  }
  FUN_00628891();
  if (param_3 == 0) {
    DAT_02dabf98 = 1;
    FUN_00637fd0(8);
    ___crtExitProcess(param_1);
    return;
  }
  return;
}

