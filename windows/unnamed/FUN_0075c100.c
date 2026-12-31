// FUN_0075c100  Windows 0x75c100

void __thiscall FUN_0075c100(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 < 3) {
    param_2 = 2;
  }
  if ((int)(param_1[2] & 0x3fffffffU) < param_2) {
    iVar2 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar2 <= param_2) {
      iVar2 = param_2;
    }
    FUN_00645390(param_1,iVar2,8);
  }
  puVar1 = (undefined4 *)*param_1;
  param_1[1] = param_2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x7fffffff;
    puVar1[1] = 0;
  }
  *(undefined4 *)*param_1 = 0x7fffffff;
  *(undefined4 *)(*param_1 + 8) = 0x7fffffff;
  return;
}

