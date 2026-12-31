// FUN_00411560  Windows 0x411560

int * __fastcall FUN_00411560(int *param_1)

{
  int *piVar1;
  undefined1 local_10 [16];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))(local_10);
  param_1[9] = *piVar1;
  param_1[10] = piVar1[1];
  param_1[0xb] = piVar1[2];
  param_1[0xc] = piVar1[3];
  return param_1 + 9;
}

