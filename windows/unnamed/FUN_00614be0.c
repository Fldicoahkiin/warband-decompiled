// FUN_00614be0  Windows 0x614be0

void __thiscall FUN_00614be0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00604e20(&local_4,param_1[7],param_1[8]);
  piVar1 = param_1 + 10;
  (**(code **)(*param_2 + 0x4c))(piVar1);
  iVar2 = *piVar1;
  FUN_005bb910();
  FUN_00614b20(iVar2);
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      FUN_005dd4a0(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
  }
  param_1[0x4b] = 0x3f000000;
  param_1[2] = 0;
  param_1[0x4a] = 0x3e99999a;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[5] = 0;
  param_1[3] = 0;
  puVar3 = param_1 + 0xb;
  for (iVar2 = 0x3f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0x3f000000;
    puVar3 = puVar3 + 1;
  }
  FUN_00503550(0xffffffff,param_1 + 0xb);
  return;
}

