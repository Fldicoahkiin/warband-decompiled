// FUN_100815d10  macOS 0x100815d10

void FUN_100815d10(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    iVar3 = 0;
    do {
      if (iVar1 <= iVar3) {
        *(undefined4 *)(param_1 + 0x20) = 0;
        break;
      }
      iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                        (*(long **)(param_1 + 0x10),(long)iVar3 + *(long *)(param_1 + 0x18));
      iVar3 = iVar3 + iVar2;
    } while (iVar2 != 0);
    if (*(long **)(param_1 + 0x10) != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000100815d67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))();
      return;
    }
  }
  return;
}

