// hkpCylinderShape::presetPerpendicularVector()  Linux 0x1232f70

/* WARNING: Removing unreachable block (ram,0x01232fe1) */
/* hkpCylinderShape::presetPerpendicularVector() */

void __thiscall hkpCylinderShape::presetPerpendicularVector(hkpCylinderShape *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar9;
  float fVar10;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar17 [16];
  float fVar19;
  undefined1 auVar18 [16];
  
  fVar5 = *(float *)(this + 0x40) - *(float *)(this + 0x30);
  fVar9 = *(float *)(this + 0x44) - *(float *)(this + 0x34);
  fVar10 = *(float *)(this + 0x48) - *(float *)(this + 0x38);
  fVar2 = fVar5 * fVar5;
  fVar3 = fVar9 * fVar9;
  fVar4 = fVar10 * fVar10;
  fVar11 = fVar4 + fVar3 + fVar2;
  fVar12 = fVar4 + fVar3 + fVar2;
  fVar13 = fVar4 + fVar3 + fVar2;
  fVar4 = fVar4 + fVar3 + fVar2;
  auVar17._4_4_ = fVar12;
  auVar17._0_4_ = fVar11;
  auVar17._8_4_ = fVar13;
  auVar17._12_4_ = fVar4;
  auVar17 = rsqrtps(in_XMM5,auVar17);
  fVar2 = auVar17._0_4_;
  fVar3 = auVar17._4_4_;
  fVar14 = auVar17._8_4_;
  fVar19 = auVar17._12_4_;
  fVar5 = (float)(~-(uint)(fVar11 <= 0.0) &
                 (uint)(fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar2 * fVar2))) *
          fVar5;
  fVar9 = (float)(~-(uint)(fVar12 <= 0.0) &
                 (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar3 * fVar3))) *
          fVar9;
  fVar10 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar14 * fVar14)
                        )) * fVar10;
  fVar2 = (float)(~-(uint)(fVar4 <= 0.0) &
                 (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar19 * fVar19)))
          * (*(float *)(this + 0x4c) - *(float *)(this + 0x3c));
  fVar3 = fVar5 * fVar5;
  fVar4 = fVar9 * fVar9;
  fVar11 = fVar5 * fVar5 + fVar10 * fVar10;
  uVar1 = -(uint)(fVar4 + fVar3 < fVar11 + 0.0);
  auVar6._0_4_ = (uint)-fVar10 & uVar1;
  auVar6._4_4_ = 0;
  auVar6._8_4_ = (uint)fVar5 & -(uint)(fVar4 + fVar3 < fVar10 * fVar10 + fVar5 * fVar5 + 0.0);
  auVar15._0_4_ = ~uVar1 & (uint)-fVar9;
  auVar15._4_4_ = ~-(uint)(fVar4 + fVar3 < fVar11 + 0.0) & (uint)fVar5;
  auVar15._8_4_ = 0;
  auVar6 = auVar6 | auVar15;
  fVar3 = auVar6._0_4_;
  fVar4 = auVar6._4_4_;
  fVar11 = auVar6._8_4_;
  fVar12 = fVar3 * fVar3;
  fVar13 = fVar4 * fVar4;
  fVar14 = fVar11 * fVar11;
  auVar18._0_4_ = fVar13 + fVar12;
  auVar18._4_4_ = fVar13 + fVar12;
  auVar18._8_4_ = fVar13 + fVar12;
  auVar18._12_4_ = fVar13 + fVar12;
  auVar16._0_4_ = fVar14 + auVar18._0_4_;
  auVar16._4_4_ = fVar14 + auVar18._4_4_;
  auVar16._8_4_ = fVar14 + auVar18._8_4_;
  auVar16._12_4_ = fVar14 + auVar18._12_4_;
  auVar17 = rsqrtps(auVar18,auVar16);
  fVar12 = auVar17._0_4_;
  fVar13 = auVar17._4_4_;
  fVar14 = auVar17._8_4_;
  fVar19 = auVar17._12_4_;
  fVar3 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                 (uint)(fVar12 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar16._0_4_ * fVar12 * fVar12))) * fVar3;
  fVar4 = (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                 (uint)(fVar13 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar16._4_4_ * fVar13 * fVar13))) * fVar4;
  fVar11 = (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                  (uint)(fVar14 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar16._8_4_ * fVar14 * fVar14))) * fVar11;
  fVar12 = (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar16._12_4_ * fVar19 * fVar19))) * 0.0;
  *(float *)(this + 0x50) = fVar3;
  *(float *)(this + 0x54) = fVar4;
  *(float *)(this + 0x58) = fVar11;
  *(float *)(this + 0x5c) = fVar12;
  auVar7._0_4_ = fVar4 * fVar5 - fVar9 * fVar3;
  auVar7._4_4_ = fVar11 * fVar9 - fVar10 * fVar4;
  auVar7._8_4_ = fVar3 * fVar10 - fVar5 * fVar11;
  auVar8._12_4_ = fVar12 * fVar2 - fVar2 * fVar12;
  auVar8._0_8_ = auVar7._4_8_;
  auVar8._8_4_ = auVar7._0_4_;
  *(undefined1 (*) [16])(this + 0x60) = auVar8;
  return;
}

