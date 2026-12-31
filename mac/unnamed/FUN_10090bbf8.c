// FUN_10090bbf8  macOS 0x10090bbf8

void FUN_10090bbf8(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  (**(code **)(*param_2 + 0x30))(param_2,(int *)(param_1 + 0x120));
  if (0 < *(int *)(param_1 + 0x120)) {
    lVar2 = param_1 + 0x98;
    lVar3 = 0;
    do {
      plVar1 = (long *)(**(code **)(*param_2 + 0x60))(param_2,lVar2 + -8);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,lVar2 + -4);
      (**(code **)(*plVar1 + 0x60))(plVar1,lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (lVar3 < *(int *)(param_1 + 0x120));
  }
                    /* WARNING: Could not recover jumptable at 0x00010090bc8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,param_1 + 0xc);
  return;
}

