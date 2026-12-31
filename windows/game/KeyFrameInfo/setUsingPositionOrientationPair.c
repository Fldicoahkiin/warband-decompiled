// hkpKeyFrameUtility::KeyFrameInfo::setUsingPositionOrientationPair(hkVector4f const&, hkQuaternionf const&, hkVector4f const&, hkQuaternionf const&, float)  Windows 0x7415a0

void __thiscall
FUN_007415a0(float *param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
            float param_6)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[8] = *param_4 - *param_2;
  param_1[9] = param_4[1] - param_2[1];
  param_1[10] = param_4[2] - param_2[2];
  param_1[0xb] = param_4[3] - param_2[3];
  param_1[8] = param_6 * param_1[8];
  param_1[9] = param_1[9] * param_6;
  param_1[10] = param_1[10] * param_6;
  param_1[0xb] = param_6 * param_1[0xb];
  param_1[4] = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  param_1[7] = param_3[3];
  FUN_00741250(param_5,param_3);
  FUN_0064f5e0();
  fVar3 = (float10)FUN_00623ff0();
  if ((float)fVar3 <= 1.1920929e-07) {
    param_1[0xf] = 0.0;
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xc] = 0.0;
    return;
  }
  pfVar2 = param_1 + 0xc;
  FUN_00741340(pfVar2);
  fVar3 = (float10)FUN_00653510();
  fVar1 = (float)(fVar3 * (float10)param_6);
  *pfVar2 = fVar1 * *pfVar2;
  param_1[0xd] = param_1[0xd] * fVar1;
  param_1[0xe] = param_1[0xe] * fVar1;
  param_1[0xf] = fVar1 * param_1[0xf];
  return;
}

