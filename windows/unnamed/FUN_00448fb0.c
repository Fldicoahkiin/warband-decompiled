// FUN_00448fb0  Windows 0x448fb0

void __thiscall FUN_00448fb0(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  
  param_1[0x11] = *param_2;
  param_1[0x12] = param_2[1];
  param_1[0x13] = param_2[2];
  param_1[0x14] = param_2[3];
  param_1[0x15] = *param_3;
  param_1[0x16] = param_3[1];
  param_1[0x17] = param_3[2];
  iVar1 = param_3[3];
  param_1[0x21] = param_4;
  param_1[0x18] = iVar1;
  (**(code **)(*param_1 + 0x38))();
  return;
}

