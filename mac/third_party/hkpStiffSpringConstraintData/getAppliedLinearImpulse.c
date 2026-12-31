// hkpStiffSpringConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  macOS 0x100839e50

void FUN_100839e50(long param_1,undefined8 param_2,undefined8 param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  FUN_1007faba0(&local_38,param_2,param_1 + 0x30);
  FUN_1007faba0(&local_48,param_3,param_1 + 0x40);
  local_48 = local_48 - local_38;
  local_44 = local_44 - local_34;
  local_40 = local_40 - local_30;
  local_3c = local_3c - local_2c;
  fVar1 = local_40 * local_40 + local_44 * local_44 + local_48 * local_48;
  if (-0.0 < fVar1) {
    fVar2 = 0.0;
    if (0.0 < fVar1) {
      fVar2 = fVar1 * 0.5;
      fVar1 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
      fVar2 = fVar1 * 1.5 - fVar1 * fVar1 * fVar2 * fVar1;
    }
    local_48 = local_48 * fVar2;
    local_44 = local_44 * fVar2;
    local_40 = local_40 * fVar2;
    local_3c = local_3c * fVar2;
  }
  fVar1 = *param_4;
  *param_5 = fVar1 * local_48;
  param_5[1] = fVar1 * local_44;
  param_5[2] = fVar1 * local_40;
  param_5[3] = fVar1 * local_3c;
  return;
}

