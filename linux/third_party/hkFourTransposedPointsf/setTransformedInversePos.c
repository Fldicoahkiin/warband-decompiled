// hkFourTransposedPointsf::setTransformedInversePos(hkTransformf const&, hkFourTransposedPointsf const&)  Linux 0x1380dc0

/* hkFourTransposedPointsf::setTransformedInversePos(hkTransformf const&, hkFourTransposedPointsf
   const&) */

void __thiscall
hkFourTransposedPointsf::setTransformedInversePos
          (hkFourTransposedPointsf *this,hkTransformf *param_1,hkFourTransposedPointsf *param_2)

{
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fStack_2c = *(float *)(param_1 + 0x30);
  fStack_1c = *(float *)(param_1 + 0x34);
  fStack_c = *(float *)(param_1 + 0x38);
  local_38 = *(float *)param_2 - fStack_2c;
  fStack_34 = *(float *)(param_2 + 4) - fStack_2c;
  fStack_30 = *(float *)(param_2 + 8) - fStack_2c;
  fStack_2c = *(float *)(param_2 + 0xc) - fStack_2c;
  local_28 = *(float *)(param_2 + 0x10) - fStack_1c;
  fStack_24 = *(float *)(param_2 + 0x14) - fStack_1c;
  fStack_20 = *(float *)(param_2 + 0x18) - fStack_1c;
  fStack_1c = *(float *)(param_2 + 0x1c) - fStack_1c;
  local_18 = *(float *)(param_2 + 0x20) - fStack_c;
  fStack_14 = *(float *)(param_2 + 0x24) - fStack_c;
  fStack_10 = *(float *)(param_2 + 0x28) - fStack_c;
  fStack_c = *(float *)(param_2 + 0x2c) - fStack_c;
  setTransformedInverseDir(this,(hkMatrix3f *)param_1,(hkFourTransposedPointsf *)&local_38);
  return;
}

