// FUN_006867a0  Windows 0x6867a0

void __thiscall FUN_006867a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  iVar1 = iVar2 + param_1[4] * 0xc;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(param_2);
    }
  }
  (**(code **)*param_1)(1);
  return;
}

