// FUN_100893640  macOS 0x100893640

void FUN_100893640(long param_1,long param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined8 local_18;
  long local_10;
  
  local_2c = param_3[4];
  pfVar3 = *(float **)(param_2 + 0x10);
  fVar4 = *param_3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  local_38 = fVar2 * pfVar3[8] + fVar1 * pfVar3[4] + *pfVar3 * fVar4;
  local_34 = fVar2 * pfVar3[9] + fVar1 * pfVar3[5] + pfVar3[1] * fVar4;
  local_30 = fVar2 * pfVar3[10] + fVar1 * pfVar3[6] + pfVar3[2] * fVar4;
  fVar5 = -*(float *)(param_1 + 0x20);
  local_48 = fVar5 * local_38 + local_2c * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x10);
  fStack_44 = fVar5 * local_34 + local_2c * *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x14);
  fStack_40 = fVar5 * local_30 + local_2c * *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x18);
  fStack_3c = fVar5 * (fVar2 * pfVar3[0xb] + fVar1 * pfVar3[7] + pfVar3[3] * fVar4) +
              local_2c * *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x1c);
  local_18 = *(undefined8 *)(param_1 + 0x40);
  local_28 = local_38;
  local_24 = local_34;
  local_20 = local_30;
  local_1c = local_2c;
  local_10 = param_2;
  (**(code **)(**(long **)(param_1 + 0x48) + 0x10))(*(long **)(param_1 + 0x48),&local_48);
  fVar4 = *(float *)(*(long *)(param_1 + 0x48) + 8);
  if (*(float *)(param_1 + 8) <= fVar4) {
    fVar4 = *(float *)(param_1 + 8);
  }
  *(float *)(param_1 + 8) = fVar4;
  return;
}

