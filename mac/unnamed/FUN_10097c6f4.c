// FUN_10097c6f4  macOS 0x10097c6f4

void FUN_10097c6f4(long param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6,
                  int *param_7)

{
  if (*(int *)((long)param_3 * 0x70 + 0x8e51e4 + (long)param_2 * 28000 + param_1) == 0) {
    *param_5 = param_2 + 1;
    param_5[1] = param_3;
    if (param_4 != 0) {
      *param_6 = param_2 + 1;
      goto LAB_10097c747;
    }
    *param_6 = param_2;
    param_6[1] = param_3 + 1;
  }
  else {
    *param_5 = param_2;
    param_5[1] = param_3;
    *param_6 = param_2 + 1;
    if (param_4 == 0) {
      param_6[1] = param_3;
      *param_7 = param_2 + 1;
      param_3 = param_3 + 1;
      goto LAB_10097c750;
    }
LAB_10097c747:
    param_3 = param_3 + 1;
    param_6[1] = param_3;
  }
  *param_7 = param_2;
LAB_10097c750:
  param_7[1] = param_3;
  return;
}

