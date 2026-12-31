// hkSweptTransformUtil::keyframeMotionState(hkStepInfo const&, hkVector4f const&, hkQuaternionf const&, hkMotionState&)  Windows 0x7587a0

void FUN_007587a0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  param_4[0x10] = param_4[0x14];
  pfVar1 = param_4 + 0x1c;
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = param_4[0x17];
  param_4[0x18] = *pfVar1;
  param_4[0x19] = param_4[0x1d];
  param_4[0x1a] = param_4[0x1e];
  param_4[0x1b] = param_4[0x1f];
  param_4[0x14] = *param_2;
  param_4[0x15] = param_2[1];
  param_4[0x16] = param_2[2];
  param_4[0x17] = param_2[3];
  *pfVar1 = *param_3;
  param_4[0x1d] = param_3[1];
  param_4[0x1e] = param_3[2];
  param_4[0x1f] = param_3[3];
  FUN_00741250(param_3,param_4 + 0x18);
  fVar5 = (float10)FUN_00653510();
  fVar2 = (float)fVar5;
  fVar5 = (float10)FUN_00623ff0();
  if ((float)fVar5 <= 1.1920929e-07) {
    local_24 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
  }
  else {
    FUN_00741340(&local_30);
  }
  param_4[0x24] = fVar2 * local_30;
  param_4[0x25] = local_2c * fVar2;
  param_4[0x26] = local_28 * fVar2;
  param_4[0x27] = local_24 * fVar2;
  param_4[0x27] = fVar2;
  param_4[0x13] = *param_1;
  param_4[0x17] = param_1[3];
  FUN_006484d0(pfVar1);
  fVar2 = param_4[0x20];
  fVar3 = param_4[0x21];
  fVar4 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar3 * param_4[4] + fVar2 * *param_4 + fVar4 * param_4[8]);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar4 + param_4[1] * fVar2 + param_4[5] * fVar3);
  param_4[0xe] = param_4[0x16] - (fVar4 * param_4[10] + param_4[6] * fVar3 + param_4[2] * fVar2);
  param_4[0xf] = param_4[0x17] - 0.0;
  return;
}

