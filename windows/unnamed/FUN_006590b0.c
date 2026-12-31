// FUN_006590b0  Windows 0x6590b0

void __thiscall FUN_006590b0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
    FUN_00645410(param_2,4);
  }
  *(int **)(*param_2 + param_2[1] * 4) = param_1;
  param_2[1] = param_2[1] + 1;
  for (iVar1 = (**(code **)(*param_1 + 0x34))(0,0); iVar1 != 0;
      iVar1 = (**(code **)(*param_1 + 0x34))(0,iVar1)) {
    FUN_006590b0(param_2);
  }
  return;
}

