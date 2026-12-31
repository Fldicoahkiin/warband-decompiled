// FUN_10080c8b0  macOS 0x10080c8b0

void FUN_10080c8b0(long *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x60))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        plVar4 = (long *)(**(code **)(*param_1 + 0x68))(param_1,iVar1);
        if (plVar4 != (long *)0x0) {
          uVar2 = *(uint *)(param_2 + 1);
          if (uVar2 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(param_3,param_2,8);
            uVar2 = *(uint *)(param_2 + 1);
          }
          *(long **)(*param_2 + (long)(int)uVar2 * 8) = plVar4;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          (**(code **)(*plVar4 + 0x80))(plVar4,param_2,param_3);
        }
        iVar1 = iVar1 + 1;
        iVar3 = (**(code **)(*param_1 + 0x60))(param_1);
      } while (iVar1 < iVar3);
    }
  }
  return;
}

