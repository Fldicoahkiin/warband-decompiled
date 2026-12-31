// FUN_00759fb0  Windows 0x759fb0

void __thiscall FUN_00759fb0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 <= param_1[4]) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_00759ed0(param_1,iVar2);
  }
  if (param_1[3] == param_1[1]) {
    param_1[3] = 0;
  }
  puVar1 = (undefined4 *)(param_1[3] * 0x80 + *param_1);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = param_1[4] + 1;
  return;
}

