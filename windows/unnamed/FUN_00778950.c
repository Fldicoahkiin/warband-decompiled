// FUN_00778950  Windows 0x778950

undefined4
FUN_00778950(float *param_1,int *param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int local_5c;
  int local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  param_5[4] = -NAN;
  param_5[5] = -NAN;
  param_5[6] = -NAN;
  param_6[4] = -NAN;
  param_6[5] = -NAN;
  param_6[6] = -NAN;
  bVar1 = false;
  local_5c = 0;
  if (0 < param_2[1]) {
    local_58 = 0;
    do {
      if (((local_5c != param_3) && (local_5c != param_4)) &&
         (iVar2 = FUN_00778760(param_2,param_3,param_4,local_5c,&local_30), iVar2 == 0)) {
        if (!bVar1) {
          bVar1 = true;
          *param_6 = local_30 - *param_1 * 100000.0;
          param_6[1] = local_2c - param_1[1] * 100000.0;
          param_6[2] = local_28 - param_1[2] * 100000.0;
          param_6[3] = local_24 - param_1[3] * 100000.0;
          *param_5 = -*param_6;
          param_5[1] = -param_6[1];
          param_5[2] = -param_6[2];
          param_5[3] = -param_6[3];
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_6[2] - local_28) +
            *pfVar3 * (*param_6 - local_30) + pfVar3[1] * (param_6[1] - local_2c)) {
          *param_6 = local_30;
          param_6[4] = local_20;
          param_6[1] = local_2c;
          param_6[5] = local_1c;
          param_6[6] = local_18;
          param_6[2] = local_28;
          param_6[3] = local_24;
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_5[2] - local_28) +
            *pfVar3 * (*param_5 - local_30) + pfVar3[1] * (param_5[1] - local_2c)) {
          *param_5 = local_30;
          param_5[1] = local_2c;
          param_5[4] = local_20;
          param_5[5] = local_1c;
          param_5[2] = local_28;
          param_5[6] = local_18;
          param_5[3] = local_24;
        }
      }
      local_58 = local_58 + 0x10;
      local_5c = local_5c + 1;
    } while (local_5c < param_2[1]);
  }
  if (param_5[4] == -NAN) {
    if (param_6[4] == -NAN) {
      return 1;
    }
    param_5[4] = param_6[4];
    param_5[5] = param_6[5];
    param_5[6] = param_6[6];
  }
  if (param_6[4] == -NAN) {
    if (param_5[4] == -NAN) {
      return 1;
    }
    param_6[4] = param_5[4];
    param_6[5] = param_5[5];
    param_6[6] = param_5[6];
  }
  return 0;
}

