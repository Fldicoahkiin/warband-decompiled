// hkPseudoRandomGenerator::getRandomRotation(hkRotationf&)  Linux 0x1123f50

/* hkPseudoRandomGenerator::getRandomRotation(hkRotationf&) */

void __thiscall
hkPseudoRandomGenerator::getRandomRotation(hkPseudoRandomGenerator *this,hkRotationf *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 in_XMM4 [16];
  undefined1 auVar9 [16];
  float fVar12;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar1 = (float)getRandReal01(this);
  fVar1 = (fVar1 + fVar1) - 1.0;
  fVar2 = (float)getRandReal01(this);
  fVar2 = (fVar2 + fVar2) - 1.0;
  fVar3 = (float)getRandReal01(this);
  fVar3 = (fVar3 + fVar3) - 1.0;
  fVar4 = (float)getRandReal01(this);
  fStack_1c = (fVar4 + fVar4) - 1.0;
  fVar4 = fVar3 * fVar3 + fVar1 * fVar1;
  fVar5 = fStack_1c * fStack_1c + fVar2 * fVar2;
  fVar6 = fVar1 * fVar1 + fVar3 * fVar3;
  fVar7 = fVar2 * fVar2 + fStack_1c * fStack_1c;
  fVar8 = fVar5 + fVar4;
  fVar4 = fVar4 + fVar5;
  fVar5 = fVar7 + fVar6;
  fVar6 = fVar6 + fVar7;
  auVar9._4_4_ = fVar4;
  auVar9._0_4_ = fVar8;
  auVar9._8_4_ = fVar5;
  auVar9._12_4_ = fVar6;
  auVar9 = rsqrtps(in_XMM4,auVar9);
  fVar7 = auVar9._0_4_;
  fVar10 = auVar9._4_4_;
  fVar11 = auVar9._8_4_;
  fVar12 = auVar9._12_4_;
  local_28 = (float)(~-(uint)(fVar8 <= 0.0) &
                    (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7)))
             * fVar1;
  fStack_24 = (float)(~-(uint)(fVar4 <= 0.0) &
                     (uint)(fVar10 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar4 * fVar10 * fVar10))) * fVar2;
  fStack_20 = (float)(~-(uint)(fVar5 <= 0.0) &
                     (uint)(fVar11 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar5 * fVar11 * fVar11))) * fVar3;
  fStack_1c = (float)(~-(uint)(fVar6 <= 0.0) &
                     (uint)(fVar12 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar6 * fVar12 * fVar12))) * fStack_1c;
  hkRotationf::set(param_1,(hkQuaternionf *)&local_28);
  return;
}

