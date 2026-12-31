// FUN_012c08d0  Linux 0x12c08d0

void FUN_012c08d0(long *param_1,long *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_68 = -*param_4;
  fStack_64 = -param_4[1];
  fStack_60 = -param_4[2];
  fStack_5c = -param_4[3];
  (**(code **)(*param_1 + 0x50))(param_1,&local_68,&local_58);
  fVar3 = *param_4;
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  local_48 = fVar3 * *param_3 + param_3[1] * fVar4 + param_3[2] * fVar5;
  fStack_44 = fVar3 * param_3[4] + param_3[5] * fVar4 + param_3[6] * fVar5;
  fStack_40 = fVar3 * param_3[8] + param_3[9] * fVar4 + param_3[10] * fVar5;
  fStack_3c = fVar3 * param_3[9] + param_3[0xb] * fVar4 + param_3[0xb] * fVar5;
  (**(code **)(*param_2 + 0x50))(param_2,&local_48,&local_38);
  fVar3 = *param_4 *
          (local_58 -
          (local_38 * *param_3 + fStack_34 * param_3[4] + fStack_30 * param_3[8] + param_3[0xc]));
  fVar4 = param_4[1] *
          (fStack_54 -
          (local_38 * param_3[1] + fStack_34 * param_3[5] + fStack_30 * param_3[9] + param_3[0xd]));
  fVar5 = param_4[2] *
          (fStack_50 -
          (local_38 * param_3[2] + fStack_34 * param_3[6] + fStack_30 * param_3[10] + param_3[0xe]))
  ;
  if (param_5[0xb] < fVar5 + fVar4 + fVar3) {
    *param_5 = local_58;
    param_5[1] = fStack_54;
    param_5[2] = fStack_50;
    param_5[3] = fStack_4c;
    param_5[4] = local_38;
    param_5[5] = fStack_34;
    param_5[6] = fStack_30;
    param_5[7] = fStack_2c;
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    param_5[8] = *param_4;
    param_5[9] = fVar1;
    param_5[10] = fVar2;
    param_5[0xb] = fVar5 + fVar4 + fVar3;
  }
  return;
}

