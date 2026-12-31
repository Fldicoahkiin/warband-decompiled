// FUN_00652940  Windows 0x652940

bool __fastcall FUN_00652940(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  param_1[2] = iVar1;
  return iVar1 == -1;
}

