// FUN_00771000  Windows 0x771000

void FUN_00771000(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float *param_5)

{
  float *pfVar1;
  float fVar2;
  float *in_EAX;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float *local_60;
  int local_5c;
  float *local_58;
  int local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_40 = *in_EAX;
  local_3c = in_EAX[1];
  local_38 = in_EAX[2];
  local_34 = in_EAX[3];
  local_30 = in_EAX[4];
  local_2c = in_EAX[5];
  local_28 = in_EAX[6];
  local_24 = in_EAX[7];
  fVar5 = (float10)FUN_00770d70(param_1,param_2,param_3);
  local_60 = &local_40;
  iVar3 = (int)in_EAX - (int)local_60;
  local_54 = 2;
  local_58 = param_5 + 2;
  do {
    local_5c = 3;
    pfVar4 = local_60;
    do {
      pfVar1 = (float *)(iVar3 + (int)pfVar4);
      *pfVar4 = *pfVar4 + param_4;
      fVar6 = (float10)FUN_00770d70(param_1,param_2,param_3);
      local_5c = local_5c + -1;
      *(float *)((int)pfVar1 + ((int)param_5 - (int)in_EAX)) =
           (float)((fVar6 - (float10)(float)fVar5) * (float10)(1.0 / param_4));
      *pfVar4 = *pfVar1;
      pfVar4 = pfVar4 + 1;
    } while (local_5c != 0);
    local_60 = local_60 + 4;
    local_54 = local_54 + -1;
    local_58[-2] = local_58[-2] * -1.0;
    local_58[-1] = local_58[-1] * -1.0;
    *local_58 = *local_58 * -1.0;
    local_58[1] = local_58[1] * -1.0;
    local_58 = local_58 + 4;
  } while (local_54 != 0);
  if (1.0 < param_5[6] * param_5[6] + param_5[4] * param_5[4] + param_5[5] * param_5[5] +
            param_5[2] * param_5[2] + *param_5 * *param_5 + param_5[1] * param_5[1]) {
    fVar5 = (float10)FUN_00623ff0();
    fVar2 = 1.0 / (float)fVar5;
    *param_5 = fVar2 * *param_5;
    param_5[1] = param_5[1] * fVar2;
    param_5[2] = param_5[2] * fVar2;
    param_5[3] = fVar2 * param_5[3];
    param_5[4] = param_5[4] * fVar2;
    param_5[5] = fVar2 * param_5[5];
    param_5[6] = param_5[6] * fVar2;
    param_5[7] = fVar2 * param_5[7];
    return;
  }
  return;
}

