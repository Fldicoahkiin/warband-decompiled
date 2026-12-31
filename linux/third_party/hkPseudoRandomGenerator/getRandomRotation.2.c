// hkPseudoRandomGenerator::getRandomRotation(hkQuaternionf&)  Linux 0x1124060

/* hkPseudoRandomGenerator::getRandomRotation(hkQuaternionf&) */

void __thiscall
hkPseudoRandomGenerator::getRandomRotation(hkPseudoRandomGenerator *this,hkQuaternionf *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  undefined1 in_XMM4 [16];
  undefined1 auVar10 [16];
  float fVar13;
  
  fVar1 = (float)getRandReal01(this);
  fVar1 = (fVar1 + fVar1) - 1.0;
  fVar2 = (float)getRandReal01(this);
  fVar2 = (fVar2 + fVar2) - 1.0;
  fVar3 = (float)getRandReal01(this);
  fVar3 = (fVar3 + fVar3) - 1.0;
  fVar4 = (float)getRandReal01(this);
  fVar4 = (fVar4 + fVar4) - 1.0;
  fVar5 = fVar3 * fVar3 + fVar1 * fVar1;
  fVar6 = fVar4 * fVar4 + fVar2 * fVar2;
  fVar7 = fVar1 * fVar1 + fVar3 * fVar3;
  fVar8 = fVar2 * fVar2 + fVar4 * fVar4;
  fVar9 = fVar6 + fVar5;
  fVar5 = fVar5 + fVar6;
  fVar6 = fVar8 + fVar7;
  fVar7 = fVar7 + fVar8;
  auVar10._4_4_ = fVar5;
  auVar10._0_4_ = fVar9;
  auVar10._8_4_ = fVar6;
  auVar10._12_4_ = fVar7;
  auVar10 = rsqrtps(in_XMM4,auVar10);
  fVar8 = auVar10._0_4_;
  fVar11 = auVar10._4_4_;
  fVar12 = auVar10._8_4_;
  fVar13 = auVar10._12_4_;
  *(float *)param_1 =
       (float)(~-(uint)(fVar9 <= 0.0) &
              (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8))) *
       fVar1;
  *(float *)(param_1 + 4) =
       (float)(~-(uint)(fVar5 <= 0.0) &
              (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar11 * fVar11))) *
       fVar2;
  *(float *)(param_1 + 8) =
       (float)(~-(uint)(fVar6 <= 0.0) &
              (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar12 * fVar12))) *
       fVar3;
  *(float *)(param_1 + 0xc) =
       (float)(~-(uint)(fVar7 <= 0.0) &
              (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar7 * fVar13 * fVar13))) *
       fVar4;
  return;
}

