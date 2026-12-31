// FUN_0068e970  Windows 0x68e970

void __thiscall FUN_0068e970(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[4];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      sVar1 = *(short *)(param_1[3] + iVar3 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)param_1[2] + 0x14))(sVar1,param_2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  (**(code **)*param_1)(1);
  return;
}

