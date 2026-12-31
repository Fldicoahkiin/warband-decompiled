// hkQsTransformf::isApproximatelyEqual(hkQsTransformf const&, float) const  Linux 0x138d1d0

/* hkQsTransformf::isApproximatelyEqual(hkQsTransformf const&, float) const */

bool hkQsTransformf::isApproximatelyEqual(hkQsTransformf *param_1,float param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 in_EDX;
  int iVar4;
  uint uVar5;
  float *in_RSI;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = *(float *)(param_1 + 0x10) * in_RSI[4];
  fVar9 = *(float *)(param_1 + 0x14) * in_RSI[5];
  fVar10 = *(float *)(param_1 + 0x18) * in_RSI[6];
  fVar11 = *(float *)(param_1 + 0x1c) * in_RSI[7];
  fVar6 = fVar10 + fVar8;
  fVar7 = fVar11 + fVar9;
  fVar8 = fVar8 + fVar10;
  fVar9 = fVar9 + fVar11;
  auVar1._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x14) -
                             (float)((uint)(fVar6 + fVar7) & 0x80000000 ^ (uint)in_RSI[5])) <=
                        param_2);
  auVar1._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x10) -
                             (float)((uint)(fVar7 + fVar6) & 0x80000000 ^ (uint)in_RSI[4])) <=
                        param_2);
  auVar1._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x18) -
                             (float)((uint)(fVar9 + fVar8) & 0x80000000 ^ (uint)in_RSI[6])) <=
                        param_2);
  auVar1._12_4_ =
       -(uint)(ABS(*(float *)(param_1 + 0x1c) -
                   (float)((uint)(fVar8 + fVar9) & 0x80000000 ^ (uint)in_RSI[7])) <= param_2);
  iVar4 = movmskps(in_EDX,auVar1);
  if ((iVar4 == 0xf) &&
     (auVar2._4_4_ = -(uint)(ABS(*(float *)(param_1 + 4) - in_RSI[1]) <= param_2),
     auVar2._0_4_ = -(uint)(ABS(*(float *)param_1 - *in_RSI) <= param_2),
     auVar2._8_4_ = -(uint)(ABS(*(float *)(param_1 + 8) - in_RSI[2]) <= param_2),
     auVar2._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0xc) - in_RSI[3]) <= param_2),
     uVar5 = movmskps(0xf,auVar2), (uVar5 & 7) == 7)) {
    auVar3._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x24) - in_RSI[9]) <= param_2);
    auVar3._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x20) - in_RSI[8]) <= param_2);
    auVar3._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x28) - in_RSI[10]) <= param_2);
    auVar3._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0x2c) - in_RSI[0xb]) <= param_2);
    uVar5 = movmskps(0,auVar3);
    return (uVar5 & 7) == 7;
  }
  return false;
}

