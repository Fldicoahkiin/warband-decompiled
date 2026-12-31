// FUN_007817a0  Windows 0x7817a0

void FUN_007817a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  FUN_00781650(param_1,param_2);
  *param_3 = iVar1 + 0x60;
  return;
}

