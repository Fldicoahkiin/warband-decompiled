// rglBody_part::refresh_min_max()  Windows 0x410e60

void __fastcall FUN_00410e60(int *param_1)

{
  int *piVar1;
  undefined1 local_10 [2];
  undefined1 auStack_e [14];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))(local_10);
  param_1[9] = *piVar1;
  param_1[10] = piVar1[1];
  param_1[0xb] = piVar1[2];
  param_1[0xc] = piVar1[3];
  piVar1 = (int *)(**(code **)(*param_1 + 0x34))(local_10 + -4);
  param_1[0xd] = *piVar1;
  param_1[0xe] = piVar1[1];
  param_1[0xf] = piVar1[2];
  param_1[0x10] = piVar1[3];
  return;
}

