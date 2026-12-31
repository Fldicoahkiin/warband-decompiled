// FUN_100813710  macOS 0x100813710

void FUN_100813710(long param_1,long param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_3 + 0xfU & 0xfffffff0;
  if (((*(int *)(param_1 + 0x10) < param_3) || ((int)uVar2 + param_2 != *(long *)(param_1 + 0x18)))
     || (*(long *)(param_1 + 0x28) == param_2)) {
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0x10) < (int)uVar2) {
        piVar1 = (int *)(*(long *)(param_1 + 8) + 0x20);
        *piVar1 = *piVar1 + -1;
                    /* WARNING: Could not recover jumptable at 0x000100813752. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(long **)(param_1 + 0x40) + 0x18))();
        return;
      }
      if ((int)uVar2 + param_2 == *(long *)(param_1 + 0x18)) {
        *(long *)(param_1 + 0x18) = param_2;
        FUN_100813920();
        return;
      }
      FUN_100813a30();
      return;
    }
  }
  else {
    *(long *)(param_1 + 0x18) = param_2;
  }
  return;
}

