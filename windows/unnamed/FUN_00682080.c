// FUN_00682080  Windows 0x682080

void FUN_00682080(float *param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float10 fVar5;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  pfVar1 = (float *)(param_2 + 0x40);
  pfVar2 = (float *)(param_2 + 0x30);
  pfVar4 = (float *)(param_2 + 0x20);
  FUN_00681f40(pfVar4,pfVar2,pfVar1,&local_50);
  local_20 = *pfVar2 - *pfVar4;
  local_1c = *(float *)(param_2 + 0x34) - *(float *)(param_2 + 0x24);
  local_18 = *(float *)(param_2 + 0x38) - *(float *)(param_2 + 0x28);
  local_40 = *pfVar1 - *pfVar2;
  local_3c = *(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x34);
  local_38 = *(float *)(param_2 + 0x48) - *(float *)(param_2 + 0x38);
  local_30 = *pfVar4 - *pfVar1;
  local_2c = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x44);
  local_28 = *(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x48);
  *param_1 = local_50;
  param_1[1] = local_4c;
  param_1[2] = local_48;
  param_1[3] = local_44;
  param_3 = -param_3;
  param_1[3] = param_3 - (*(float *)(param_2 + 0x28) * local_48 +
                         *pfVar4 * local_50 + *(float *)(param_2 + 0x24) * local_4c);
  param_1[4] = -local_50;
  param_1[5] = -local_4c;
  param_1[6] = -local_48;
  param_1[7] = local_44;
  param_1[7] = param_3 - (param_1[6] * *(float *)(param_2 + 0x28) +
                         param_1[4] * *pfVar4 + param_1[5] * *(float *)(param_2 + 0x24));
  param_1[8] = local_1c * local_48 - local_18 * local_4c;
  param_1[9] = local_50 * local_18 - local_20 * local_48;
  param_1[10] = local_4c * local_20 - local_1c * local_50;
  param_1[0xb] = 0.0;
  if (param_1[10] * param_1[10] + param_1[8] * param_1[8] + param_1[9] * param_1[9] == 0.0) {
    local_58 = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_58 = 1.0 / (float)fVar5;
  }
  param_1[8] = local_58 * param_1[8];
  param_1[9] = param_1[9] * local_58;
  param_1[10] = param_1[10] * local_58;
  param_1[0xb] = local_58 * param_1[0xb];
  param_1[0xb] = param_3 - (*(float *)(param_2 + 0x28) * param_1[10] +
                           param_1[8] * *pfVar4 + *(float *)(param_2 + 0x24) * param_1[9]);
  param_1[0xc] = local_3c * local_48 - local_4c * local_38;
  param_1[0xd] = local_38 * local_50 - local_48 * local_40;
  param_1[0xe] = local_4c * local_40 - local_50 * local_3c;
  param_1[0xf] = 0.0;
  if (param_1[0xe] * param_1[0xe] + param_1[0xc] * param_1[0xc] + param_1[0xd] * param_1[0xd] == 0.0
     ) {
    local_58 = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_58 = 1.0 / (float)fVar5;
  }
  fVar3 = 0.0;
  param_1[0xc] = local_58 * param_1[0xc];
  param_1[0xd] = param_1[0xd] * local_58;
  param_1[0xe] = param_1[0xe] * local_58;
  param_1[0xf] = local_58 * param_1[0xf];
  param_1[0xf] = param_3 - (*(float *)(param_2 + 0x38) * param_1[0xe] +
                           param_1[0xc] * *pfVar2 + *(float *)(param_2 + 0x34) * param_1[0xd]);
  param_1[0x10] = local_2c * local_48 - local_4c * local_28;
  param_1[0x11] = local_28 * local_50 - local_30 * local_48;
  param_1[0x12] = local_4c * local_30 - local_50 * local_2c;
  param_1[0x13] = 0.0;
  if (param_1[0x11] * param_1[0x11] + param_1[0x10] * param_1[0x10] + param_1[0x12] * param_1[0x12]
      != 0.0) {
    fVar5 = (float10)FUN_00623ff0();
    fVar3 = 1.0 / (float)fVar5;
  }
  param_1[0x10] = fVar3 * param_1[0x10];
  param_1[0x11] = param_1[0x11] * fVar3;
  param_1[0x12] = param_1[0x12] * fVar3;
  param_1[0x13] = fVar3 * param_1[0x13];
  param_1[0x13] =
       param_3 - (*(float *)(param_2 + 0x48) * param_1[0x12] +
                 param_1[0x10] * *pfVar1 + *(float *)(param_2 + 0x44) * param_1[0x11]);
  return;
}

