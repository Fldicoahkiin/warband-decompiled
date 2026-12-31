// hkQTransformf::isApproximatelyEqual(hkQTransformf const&, float) const  Linux 0x138cc00

/* hkQTransformf::isApproximatelyEqual(hkQTransformf const&, float) const */

bool hkQTransformf::isApproximatelyEqual(hkQTransformf *param_1,float param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined4 in_EDX;
  int iVar4;
  float *in_RSI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = *(float *)param_1 * *in_RSI;
  fVar8 = *(float *)(param_1 + 4) * in_RSI[1];
  fVar9 = *(float *)(param_1 + 8) * in_RSI[2];
  fVar10 = *(float *)(param_1 + 0xc) * in_RSI[3];
  fVar5 = fVar9 + fVar7;
  fVar6 = fVar10 + fVar8;
  fVar7 = fVar7 + fVar9;
  fVar8 = fVar8 + fVar10;
  auVar1._4_4_ = -(uint)(ABS(*(float *)(param_1 + 4) -
                             (float)((uint)(fVar5 + fVar6) & 0x80000000 ^ (uint)in_RSI[1])) <=
                        param_2);
  auVar1._0_4_ = -(uint)(ABS(*(float *)param_1 -
                             (float)((uint)(fVar6 + fVar5) & 0x80000000 ^ (uint)*in_RSI)) <= param_2
                        );
  auVar1._8_4_ = -(uint)(ABS(*(float *)(param_1 + 8) -
                             (float)((uint)(fVar8 + fVar7) & 0x80000000 ^ (uint)in_RSI[2])) <=
                        param_2);
  auVar1._12_4_ =
       -(uint)(ABS(*(float *)(param_1 + 0xc) -
                   (float)((uint)(fVar7 + fVar8) & 0x80000000 ^ (uint)in_RSI[3])) <= param_2);
  iVar4 = movmskps(in_EDX,auVar1);
  if (iVar4 == 0xf) {
    auVar2._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x14) - in_RSI[5]) <= param_2);
    auVar2._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x10) - in_RSI[4]) <= param_2);
    auVar2._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x18) - in_RSI[6]) <= param_2);
    auVar2._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0x1c) - in_RSI[7]) <= param_2);
    uVar3 = movmskps(0,auVar2);
    return (uVar3 & 7) == 7;
  }
  return false;
}

