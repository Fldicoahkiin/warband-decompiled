// hkpPointToPlaneConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&)  Linux 0x1246a60

/* WARNING: Removing unreachable block (ram,0x01246af7) */
/* hkpPointToPlaneConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpPointToPlaneConstraintData::setInWorldSpace
          (hkpPointToPlaneConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4)

{
  hkpPointToPlaneConstraintData *phVar1;
  hkpPointToPlaneConstraintData hVar2;
  hkVector4f *this_00;
  uint uVar3;
  undefined1 auVar4 [12];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  undefined1 auVar10 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x60),param_1,param_3);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xa0),param_2,param_3);
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  hVar2 = this[0xb2];
  this_00 = (hkVector4f *)(this + (ulong)(byte)hVar2 * 0x10 + 0x70);
  hkVector4f::setRotatedInverseDir(this_00,(hkMatrix3f *)param_2,param_4);
  auVar14 = *(undefined1 (*) [16])this_00;
  fVar11 = auVar14._0_4_;
  fVar7 = auVar14._4_4_;
  fVar5 = fVar11 * fVar11;
  fVar8 = fVar7 * fVar7;
  fVar6 = auVar14._8_4_;
  fVar9 = fVar11 * fVar11 + fVar6 * fVar6;
  fVar12 = fVar6 * fVar6 + fVar11 * fVar11;
  auVar13._0_4_ = fVar9 + 0.0;
  auVar13._4_4_ = fVar9 + 0.0;
  auVar13._8_4_ = fVar12 + 0.0;
  auVar13._12_4_ = fVar12 + 0.0;
  uVar3 = -(uint)(fVar8 + fVar5 < auVar13._0_4_);
  fVar9 = (float)((uint)fVar11 & -(uint)(fVar8 + fVar5 < auVar13._8_4_));
  fVar11 = (float)(~-(uint)(fVar8 + fVar5 < auVar13._4_4_) & (uint)fVar11);
  fVar7 = (float)((uint)-fVar6 & uVar3 | ~uVar3 & (uint)-fVar7);
  fVar6 = fVar7 * fVar7;
  fVar5 = fVar11 * fVar11;
  fVar8 = fVar9 * fVar9;
  auVar10._0_4_ = fVar8 + fVar5 + fVar6;
  auVar10._4_4_ = fVar8 + fVar5 + fVar6;
  auVar10._8_4_ = fVar8 + fVar5 + fVar6;
  auVar10._12_4_ = fVar8 + fVar5 + fVar6;
  auVar14 = rsqrtps(auVar13,auVar10);
  fVar6 = auVar14._0_4_;
  fVar5 = auVar14._4_4_;
  fVar8 = auVar14._8_4_;
  fVar12 = auVar14._12_4_;
  fVar7 = (float)(~-(uint)(auVar10._0_4_ <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar10._0_4_ * fVar6 * fVar6))) * fVar7;
  fVar11 = (float)(~-(uint)(auVar10._4_4_ <= 0.0) &
                  (uint)(fVar5 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar10._4_4_ * fVar5 * fVar5))) * fVar11;
  fVar9 = (float)(~-(uint)(auVar10._8_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar10._8_4_ * fVar8 * fVar8))) * fVar9;
  fVar6 = (float)(~-(uint)(auVar10._12_4_ <= 0.0) &
                 (uint)(fVar12 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar10._12_4_ * fVar12 * fVar12))) * 0.0;
  phVar1 = this + (long)(int)(((byte)hVar2 + 1) % 3) * 0x10 + 0x70;
  *(float *)phVar1 = fVar7;
  *(float *)(phVar1 + 4) = fVar11;
  *(float *)(phVar1 + 8) = fVar9;
  *(float *)(phVar1 + 0xc) = fVar6;
  auVar4._0_4_ = fVar11 * *(float *)this_00 - *(float *)(this_00 + 4) * fVar7;
  auVar4._4_4_ = fVar9 * *(float *)(this_00 + 4) - *(float *)(this_00 + 8) * fVar11;
  auVar4._8_4_ = fVar7 * *(float *)(this_00 + 8) - *(float *)this_00 * fVar9;
  auVar14._12_4_ = fVar6 * *(float *)(this_00 + 0xc) - *(float *)(this_00 + 0xc) * fVar6;
  auVar14._0_8_ = auVar4._4_8_;
  auVar14._8_4_ = auVar4._0_4_;
  *(undefined1 (*) [16])(this + (long)(int)(((byte)hVar2 + 2) % 3) * 0x10 + 0x70) = auVar14;
  return;
}

