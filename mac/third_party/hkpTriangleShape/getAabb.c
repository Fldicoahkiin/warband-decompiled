// hkpTriangleShape::getAabb(hkTransformf const&, float, hkAabb&) const  macOS 0x10089d730

void FUN_10089d730(float param_1,long param_2,undefined8 param_3,float *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  FUN_1007faba0(&local_28,param_3,param_2 + 0x20);
  FUN_1007faba0(&local_38,param_3,param_2 + 0x30);
  FUN_1007faba0(&local_48,param_3,param_2 + 0x40);
  fVar4 = local_28;
  if (local_38 <= local_28) {
    fVar4 = local_38;
  }
  fVar5 = local_24;
  if (local_34 <= local_24) {
    fVar5 = local_34;
  }
  fVar7 = local_20;
  if (local_30 <= local_20) {
    fVar7 = local_30;
  }
  fVar8 = local_1c;
  if (local_2c <= local_1c) {
    fVar8 = local_2c;
  }
  if (local_28 <= local_38) {
    local_28 = local_38;
  }
  if (local_24 <= local_34) {
    local_24 = local_34;
  }
  if (local_20 <= local_30) {
    local_20 = local_30;
  }
  if (local_1c <= local_2c) {
    local_1c = local_2c;
  }
  if (local_48 <= fVar4) {
    fVar4 = local_48;
  }
  *param_4 = fVar4;
  if (local_44 <= fVar5) {
    fVar5 = local_44;
  }
  param_4[1] = fVar5;
  if (local_40 <= fVar7) {
    fVar7 = local_40;
  }
  param_4[2] = fVar7;
  if (local_3c <= fVar8) {
    fVar8 = local_3c;
  }
  param_4[3] = fVar8;
  if (local_28 <= local_48) {
    local_28 = local_48;
  }
  param_4[4] = local_28;
  if (local_24 <= local_44) {
    local_24 = local_44;
  }
  param_4[5] = local_24;
  if (local_20 <= local_40) {
    local_20 = local_40;
  }
  param_4[6] = local_20;
  if (local_1c <= local_3c) {
    local_1c = local_3c;
  }
  param_4[7] = local_1c;
  fVar9 = *(float *)(param_2 + 0x50) + fVar4;
  fVar10 = *(float *)(param_2 + 0x54) + fVar5;
  fVar6 = *(float *)(param_2 + 0x58) + fVar7;
  fVar11 = *(float *)(param_2 + 0x5c) + fVar8;
  if (fVar9 <= fVar4) {
    fVar4 = fVar9;
  }
  *param_4 = fVar4;
  if (fVar10 <= fVar5) {
    fVar5 = fVar10;
  }
  param_4[1] = fVar5;
  if (fVar6 <= fVar7) {
    fVar7 = fVar6;
  }
  param_4[2] = fVar7;
  if (fVar11 <= fVar8) {
    fVar8 = fVar11;
  }
  param_4[3] = fVar8;
  auVar2._4_4_ = local_20;
  auVar2._0_4_ = local_28;
  auVar2._8_4_ = local_20;
  auVar2._12_4_ = local_1c;
  auVar1._8_8_ = auVar2._8_8_;
  auVar1._4_4_ = local_24;
  auVar1._0_4_ = local_28;
  auVar3._4_4_ = *(float *)(param_2 + 0x54) + local_24;
  auVar3._0_4_ = *(float *)(param_2 + 0x50) + local_28;
  auVar3._8_4_ = *(float *)(param_2 + 0x58) + local_20;
  auVar3._12_4_ = *(float *)(param_2 + 0x5c) + local_1c;
  auVar3 = maxps(auVar1,auVar3);
  *param_4 = fVar4 - param_1;
  param_4[1] = fVar5 - param_1;
  param_4[2] = fVar7 - param_1;
  param_4[3] = fVar8 - param_1;
  param_4[4] = auVar3._0_4_ + param_1;
  param_4[5] = auVar3._4_4_ + param_1;
  param_4[6] = auVar3._8_4_ + param_1;
  param_4[7] = auVar3._12_4_ + param_1;
  return;
}

