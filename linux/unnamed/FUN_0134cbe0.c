// FUN_0134cbe0  Linux 0x134cbe0

void FUN_0134cbe0(int *param_1,long *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = *param_1;
  if ((iVar2 == 8) || (iVar2 == 9)) {
    plVar3 = (long *)*param_2;
    if (plVar3 != (long *)0x0) {
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    *param_2 = 0;
  }
  else if (iVar2 == 6) {
    plVar3 = (long *)*param_2;
    *param_2 = 0;
    if (plVar3 != (long *)0x0) {
      if (param_3 != 0) {
        (**(code **)(*plVar3 + 0xe8))(plVar3);
      }
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0134cc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 8))(plVar3);
        return;
      }
    }
  }
  else if (iVar2 == 7) {
    plVar3 = (long *)*param_2;
    *param_2 = 0;
    if (plVar3 != (long *)0x0) {
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0134cca1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 8))();
        return;
      }
    }
  }
  else if (iVar2 == 5) {
    hkString::strFree((char *)*param_2);
    *param_2 = 0;
    return;
  }
  return;
}

