// FUN_00446d20  Windows 0x446d20

void FUN_00446d20(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float local_90;
  float local_8c;
  float local_88;
  float local_80 [6];
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (*param_1 <= param_1[4]) {
    local_80[0] = *param_1;
    local_80[1] = param_1[1];
    pfVar2 = local_80 + 2;
    local_80[2] = param_1[2];
    iVar1 = 8;
    local_80[4] = param_1[4];
    local_80[5] = param_1[1];
    local_68 = param_1[2];
    local_60 = *param_1;
    local_5c = param_1[5];
    local_58 = param_1[2];
    local_50 = param_1[4];
    local_4c = param_1[5];
    local_48 = param_1[2];
    local_40 = *param_1;
    local_3c = param_1[1];
    local_38 = param_1[6];
    local_30 = param_1[4];
    local_2c = param_1[1];
    local_28 = param_1[6];
    local_20 = *param_1;
    local_1c = param_1[5];
    local_18 = param_1[6];
    local_10 = param_1[4];
    local_c = param_1[5];
    local_8 = param_1[6];
    do {
      local_90 = *pfVar2 * param_2[8] + pfVar2[-2] * *param_2 + pfVar2[-1] * param_2[4] +
                 param_2[0xc];
      local_8c = *pfVar2 * param_2[9] + pfVar2[-1] * param_2[5] + param_2[1] * pfVar2[-2] +
                 param_2[0xd];
      local_88 = param_2[10] * *pfVar2 + pfVar2[-2] * param_2[2] + pfVar2[-1] * param_2[6] +
                 param_2[0xe];
      FUN_0041ed40(&local_90);
      pfVar2 = pfVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

