// FUN_10075e960  macOS 0x10075e960

void FUN_10075e960(long *param_1,long *param_2,float *param_3,float *param_4,undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_38 = -*param_4;
  fStack_34 = -param_4[1];
  fStack_30 = -param_4[2];
  fStack_2c = -param_4[3];
  (**(code **)(*param_1 + 0x50))(param_1,&local_38,&local_48);
  fVar3 = *param_4;
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  local_58 = param_3[2] * fVar2 + param_3[1] * fVar1 + *param_3 * fVar3;
  local_54 = param_3[6] * fVar2 + param_3[5] * fVar1 + param_3[4] * fVar3;
  local_50 = fVar2 * param_3[10] + fVar1 * param_3[9] + fVar3 * param_3[8];
  local_4c = local_50;
  (**(code **)(*param_2 + 0x50))(param_2,&local_58,&local_68);
  fVar3 = (fStack_40 -
          (fStack_60 * param_3[10] + fStack_64 * param_3[6] + local_68 * param_3[2] + param_3[0xe]))
          * param_4[2] +
          (fStack_44 -
          (param_3[9] * fStack_60 + param_3[5] * fStack_64 + param_3[1] * local_68 + param_3[0xd]))
          * param_4[1] +
          (local_48 -
          (param_3[8] * fStack_60 + param_3[4] * fStack_64 + *param_3 * local_68 + param_3[0xc])) *
          *param_4;
  if (*(float *)((long)param_5 + 0x2c) <= fVar3 && fVar3 != *(float *)((long)param_5 + 0x2c)) {
    *param_5 = CONCAT44(fStack_44,local_48);
    param_5[1] = CONCAT44(uStack_3c,fStack_40);
    param_5[2] = CONCAT44(fStack_64,local_68);
    param_5[3] = CONCAT44(uStack_5c,fStack_60);
    *(float *)(param_5 + 4) = *param_4;
    *(float *)((long)param_5 + 0x24) = param_4[1];
    *(float *)(param_5 + 5) = param_4[2];
    *(float *)((long)param_5 + 0x2c) = fVar3;
  }
  return;
}

