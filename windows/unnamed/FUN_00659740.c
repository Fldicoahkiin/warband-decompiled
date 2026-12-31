// FUN_00659740  Windows 0x659740

int __thiscall FUN_00659740(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_2,0);
  if (iVar1 == 0) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x2c,5);
    *(undefined2 *)(iVar1 + 4) = 0x2c;
    iVar1 = FUN_00659570(param_2);
    if (param_1[9] == (param_1[10] & 0x3fffffffU)) {
      FUN_00645410(param_1 + 8,4);
    }
    *(int *)(param_1[8] + param_1[9] * 4) = iVar1;
    param_1[9] = param_1[9] + 1;
    *(int **)(iVar1 + 0x10) = param_1;
  }
  return iVar1;
}

