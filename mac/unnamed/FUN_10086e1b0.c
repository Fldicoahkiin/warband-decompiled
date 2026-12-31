// FUN_10086e1b0  macOS 0x10086e1b0

void FUN_10086e1b0(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined1 auVar2 [12];
  
  auVar2 = FUN_10086e770(param_1,param_2,1);
  iVar1 = **(int **)(auVar2._0_8_ + 0x10);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      *(float *)(*(long *)(param_1 + 0x18) + 8 + (long)auVar2._8_4_ * 0x10) = (float)param_3;
      return;
    }
    if (iVar1 != 4) {
      return;
    }
  }
  *(long *)(*(long *)(param_1 + 0x18) + 8 + (long)auVar2._8_4_ * 0x10) = (long)param_3;
  return;
}

