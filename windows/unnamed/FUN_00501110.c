// FUN_00501110  Windows 0x501110

void __thiscall
FUN_00501110(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,int *param_7)

{
  if (*(int *)(&DAT_008e507c + param_1 + (param_2 * 0xfa + param_3) * 0x70) == 0) {
    if (param_4 == 0) {
      param_5[1] = param_3;
      *param_5 = param_2 + 1;
      param_6[1] = param_3 + 1;
      *param_6 = param_2;
      *param_7 = param_2;
      param_7[1] = param_3;
      return;
    }
    *param_5 = param_2 + 1;
    param_5[1] = param_3;
  }
  else {
    *param_5 = param_2;
    param_5[1] = param_3;
    if (param_4 == 0) {
      param_6[1] = param_3;
      *param_6 = param_2 + 1;
      *param_7 = param_2 + 1;
      param_7[1] = param_3 + 1;
      return;
    }
  }
  *param_6 = param_2 + 1;
  param_6[1] = param_3 + 1;
  param_7[1] = param_3 + 1;
  *param_7 = param_2;
  return;
}

