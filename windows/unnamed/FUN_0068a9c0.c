// FUN_0068a9c0  Windows 0x68a9c0

void __thiscall FUN_0068a9c0(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  
  if ((param_1[2] != 0) && (iVar2 = 0, 0 < (int)param_1[4])) {
    do {
      sVar1 = *(short *)(param_1[3] + iVar2 * 2);
      if (sVar1 != -1) {
        (**(code **)(*(int *)param_1[2] + 0x14))(sVar1,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[4]);
  }
  (**(code **)*param_1)(1);
  return;
}

