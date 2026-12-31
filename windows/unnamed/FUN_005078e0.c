// FUN_005078e0  Windows 0x5078e0

void FUN_005078e0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_02d54838 = *param_1;
  if (DAT_02d54838 < 0) {
    DAT_02d54838 = 0;
  }
  else if (DAT_02d54858 <= DAT_02d54838) {
    DAT_02d54838 = DAT_02d54858 + -1;
  }
  if (param_2 == -1) {
    FUN_005037b0(param_3);
    return;
  }
  FUN_00506900(&DAT_02d54830,param_3,param_4,param_2);
  return;
}

