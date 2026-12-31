// hkQuaternionf::setFlippedRotation(hkVector4f const&)  Linux 0x111e4c0

/* WARNING: Removing unreachable block (ram,0x0111e582) */
/* WARNING: Removing unreachable block (ram,0x0111e4cc) */
/* hkQuaternionf::setFlippedRotation(hkVector4f const&) */

void __thiscall hkQuaternionf::setFlippedRotation(hkQuaternionf *this,hkVector4f *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar11;
  float fVar12;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar15;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar16;
  
  auVar14 = *(undefined1 (*) [16])param_1;
  fVar11 = auVar14._0_4_;
  fVar2 = auVar14._4_4_;
  fVar3 = fVar11 * fVar11;
  fVar5 = fVar2 * fVar2;
  fVar4 = auVar14._8_4_;
  fVar8 = fVar11 * fVar11 + fVar4 * fVar4;
  fVar12 = fVar4 * fVar4 + fVar11 * fVar11;
  auVar13._0_4_ = fVar8 + 0.0;
  auVar13._4_4_ = fVar8 + 0.0;
  auVar13._8_4_ = fVar12 + 0.0;
  auVar13._12_4_ = fVar12 + 0.0;
  uVar1 = -(uint)(fVar5 + fVar3 < auVar13._0_4_);
  fVar8 = (float)((uint)fVar11 & -(uint)(fVar5 + fVar3 < auVar13._8_4_));
  fVar11 = (float)(~-(uint)(fVar5 + fVar3 < auVar13._4_4_) & (uint)fVar11);
  fVar2 = (float)((uint)-fVar4 & uVar1 | ~uVar1 & (uint)-fVar2);
  fVar4 = fVar2 * fVar2;
  fVar5 = fVar11 * fVar11;
  fVar6 = fVar8 * fVar8;
  fVar3 = fVar6 + fVar5 + fVar4;
  fVar12 = fVar6 + fVar5 + fVar4;
  fVar7 = fVar6 + fVar5 + fVar4;
  fVar6 = fVar6 + fVar5 + fVar4;
  auVar14._4_4_ = fVar12;
  auVar14._0_4_ = fVar3;
  auVar14._8_4_ = fVar7;
  auVar14._12_4_ = fVar6;
  auVar14 = rsqrtps(auVar13,auVar14);
  fVar4 = auVar14._0_4_;
  fVar5 = auVar14._4_4_;
  fVar15 = auVar14._8_4_;
  fVar16 = auVar14._12_4_;
  fVar11 = (float)(~-(uint)(fVar12 <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar5 * fVar5)))
           * fVar11;
  auVar9._0_8_ = CONCAT44(fVar11,(float)(~-(uint)(fVar3 <= 0.0) &
                                        (uint)(fVar4 * (float)0x3f000000 *
                                              ((float)0x40400000 - fVar3 * fVar4 * fVar4))) * fVar2)
  ;
  auVar9._8_4_ = (float)(~-(uint)(fVar7 <= 0.0) &
                        (uint)(fVar15 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar7 * fVar15 * fVar15))) * fVar8;
  auVar9._12_4_ =
       (float)(~-(uint)(fVar6 <= 0.0) &
              (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar16 * fVar16))) *
       0.0;
  auVar10._0_8_ = auVar9._0_8_ << 0x20;
  auVar10._8_8_ = auVar9._8_8_ << 0x20 | (ulong)(uint)fVar11;
  *(undefined1 (*) [16])this = auVar10 >> 0x20;
  return;
}

