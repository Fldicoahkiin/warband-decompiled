// hkpPointToPlaneConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1246c00

/* WARNING: Removing unreachable block (ram,0x01246c69) */
/* hkpPointToPlaneConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f
   const&) */

void __thiscall
hkpPointToPlaneConstraintData::setInBodySpace
          (hkpPointToPlaneConstraintData *this,hkVector4f *param_1,hkVector4f *param_2,
          hkVector4f *param_3)

{
  hkpPointToPlaneConstraintData *phVar1;
  hkpPointToPlaneConstraintData *phVar2;
  hkpPointToPlaneConstraintData hVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 auVar6 [12];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 auVar12 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x68) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 8);
  hVar3 = this[0xb2];
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0xa8) = uVar4;
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  auVar16 = *(undefined1 (*) [16])param_3;
  fVar13 = auVar16._0_4_;
  fVar9 = auVar16._4_4_;
  phVar1 = this + (ulong)(byte)hVar3 * 0x10 + 0x70;
  *(undefined1 (*) [16])phVar1 = auVar16;
  fVar7 = fVar13 * fVar13;
  fVar10 = fVar9 * fVar9;
  fVar8 = auVar16._8_4_;
  fVar11 = fVar13 * fVar13 + fVar8 * fVar8;
  fVar14 = fVar8 * fVar8 + fVar13 * fVar13;
  auVar15._0_4_ = fVar11 + 0.0;
  auVar15._4_4_ = fVar11 + 0.0;
  auVar15._8_4_ = fVar14 + 0.0;
  auVar15._12_4_ = fVar14 + 0.0;
  uVar5 = -(uint)(fVar10 + fVar7 < auVar15._0_4_);
  fVar11 = (float)((uint)fVar13 & -(uint)(fVar10 + fVar7 < auVar15._8_4_));
  fVar13 = (float)(~-(uint)(fVar10 + fVar7 < auVar15._4_4_) & (uint)fVar13);
  fVar9 = (float)((uint)-fVar8 & uVar5 | ~uVar5 & (uint)-fVar9);
  fVar8 = fVar9 * fVar9;
  fVar7 = fVar13 * fVar13;
  fVar10 = fVar11 * fVar11;
  auVar12._0_4_ = fVar10 + fVar7 + fVar8;
  auVar12._4_4_ = fVar10 + fVar7 + fVar8;
  auVar12._8_4_ = fVar10 + fVar7 + fVar8;
  auVar12._12_4_ = fVar10 + fVar7 + fVar8;
  auVar16 = rsqrtps(auVar15,auVar12);
  fVar8 = auVar16._0_4_;
  fVar7 = auVar16._4_4_;
  fVar10 = auVar16._8_4_;
  fVar14 = auVar16._12_4_;
  fVar9 = (float)(~-(uint)(auVar12._0_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar12._0_4_ * fVar8 * fVar8))) * fVar9;
  fVar13 = (float)(~-(uint)(auVar12._4_4_ <= 0.0) &
                  (uint)(fVar7 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._4_4_ * fVar7 * fVar7))) * fVar13;
  fVar11 = (float)(~-(uint)(auVar12._8_4_ <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar12._8_4_ * fVar10 * fVar10))) * fVar11;
  fVar8 = (float)(~-(uint)(auVar12._12_4_ <= 0.0) &
                 (uint)(fVar14 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar12._12_4_ * fVar14 * fVar14))) * 0.0;
  phVar2 = this + (long)(int)(((byte)hVar3 + 1) % 3) * 0x10 + 0x70;
  *(float *)phVar2 = fVar9;
  *(float *)(phVar2 + 4) = fVar13;
  *(float *)(phVar2 + 8) = fVar11;
  *(float *)(phVar2 + 0xc) = fVar8;
  auVar6._0_4_ = fVar13 * *(float *)phVar1 - *(float *)(phVar1 + 4) * fVar9;
  auVar6._4_4_ = fVar11 * *(float *)(phVar1 + 4) - *(float *)(phVar1 + 8) * fVar13;
  auVar6._8_4_ = fVar9 * *(float *)(phVar1 + 8) - *(float *)phVar1 * fVar11;
  auVar16._12_4_ = fVar8 * *(float *)(phVar1 + 0xc) - *(float *)(phVar1 + 0xc) * fVar8;
  auVar16._0_8_ = auVar6._4_8_;
  auVar16._8_4_ = auVar6._0_4_;
  *(undefined1 (*) [16])(this + (long)(int)(((byte)hVar3 + 2) % 3) * 0x10 + 0x70) = auVar16;
  return;
}

