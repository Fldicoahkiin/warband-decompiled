// FUN_00411520  Windows 0x411520

int * __fastcall FUN_00411520(int *param_1)

{
  int *piVar1;
  undefined1 local_10 [16];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x34))(local_10);
  param_1[0xd] = *piVar1;
  param_1[0xe] = piVar1[1];
  param_1[0xf] = piVar1[2];
  param_1[0x10] = piVar1[3];
  return param_1 + 0xd;
}

