// FUN_0075a000  Windows 0x75a000

void __thiscall FUN_0075a000(int *param_1,undefined4 *param_2)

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
  if (param_1[2] == 0) {
    param_1[2] = param_1[1];
  }
  param_1[2] = param_1[2] + -1;
  puVar1 = (undefined4 *)(param_1[2] * 0x80 + *param_1);
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  param_1[4] = param_1[4] + 1;
  return;
}

