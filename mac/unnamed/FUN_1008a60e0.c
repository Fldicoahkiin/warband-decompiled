// FUN_1008a60e0  macOS 0x1008a60e0

void FUN_1008a60e0(float param_1,long param_2,undefined8 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  (**(code **)(**(long **)(param_2 + 0x28) + 0x30))
            (param_1 + *(float *)(param_2 + 0x34),*(long **)(param_2 + 0x28),param_3,&local_38);
  fVar7 = local_38 + *(float *)(param_2 + 0x50);
  fVar3 = local_34 + *(float *)(param_2 + 0x54);
  fVar6 = local_30 + *(float *)(param_2 + 0x58);
  fVar8 = local_2c + *(float *)(param_2 + 0x5c);
  fVar2 = *(float *)(param_2 + 0x50) + local_28;
  fVar1 = *(float *)(param_2 + 0x54) + local_24;
  fVar4 = *(float *)(param_2 + 0x58) + local_20;
  fVar5 = *(float *)(param_2 + 0x5c) + local_1c;
  if (fVar7 <= local_38) {
    local_38 = fVar7;
  }
  *param_4 = local_38;
  if (fVar3 <= local_34) {
    local_34 = fVar3;
  }
  param_4[1] = local_34;
  if (fVar6 <= local_30) {
    local_30 = fVar6;
  }
  param_4[2] = local_30;
  if (fVar8 <= local_2c) {
    local_2c = fVar8;
  }
  param_4[3] = local_2c;
  if (local_28 <= fVar2) {
    local_28 = fVar2;
  }
  param_4[4] = local_28;
  if (local_24 <= fVar1) {
    local_24 = fVar1;
  }
  param_4[5] = local_24;
  if (local_20 <= fVar4) {
    local_20 = fVar4;
  }
  param_4[6] = local_20;
  if (local_1c <= fVar5) {
    local_1c = fVar5;
  }
  param_4[7] = local_1c;
  return;
}

