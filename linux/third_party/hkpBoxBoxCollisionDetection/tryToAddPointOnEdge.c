// hkpBoxBoxCollisionDetection::tryToAddPointOnEdge(hkpBoxBoxManifold&, int, int, int, int, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&) const  Linux 0x11ea7c0

/* WARNING: Removing unreachable block (ram,0x011ea96c) */
/* WARNING: Removing unreachable block (ram,0x011ea984) */
/* hkpBoxBoxCollisionDetection::tryToAddPointOnEdge(hkpBoxBoxManifold&, int, int, int, int,
   hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&) const */

void __thiscall
hkpBoxBoxCollisionDetection::tryToAddPointOnEdge
          (hkpBoxBoxCollisionDetection *this,hkpBoxBoxManifold *param_1,int param_2,int param_3,
          int param_4,int param_5,hkVector4f *param_6,hkVector4f *param_7,hkSimdFloat32 *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 in_R10D;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  hkpFeatureContactPoint local_48;
  byte local_47;
  undefined2 local_46;
  
  local_46 = 0;
  auVar8 = *(undefined1 (*) [16])param_6;
  uVar6 = auVar8._0_8_;
  auVar7 = *(undefined1 (*) [16])param_7;
  auVar9._0_8_ = auVar7._0_8_;
  if (param_2 == 2) {
    auVar12._8_4_ = 0;
    auVar12._0_8_ = uVar6;
    auVar12._12_4_ = auVar8._12_4_;
  }
  else if (param_2 == 3) {
    auVar11._0_8_ = uVar6 << 0x20;
    auVar11._8_8_ = auVar8._8_8_ << 0x20 | uVar6 >> 0x20;
    auVar12 = auVar11 >> 0x20;
  }
  else if (param_2 == 1) {
    auVar12._4_4_ = 0;
    auVar12._0_4_ = auVar8._0_4_;
    auVar12._8_4_ = auVar8._8_4_;
    auVar12._12_4_ = auVar8._12_4_;
  }
  else {
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auVar8._4_12_;
    auVar12 = auVar1 << 0x20;
  }
  if (param_3 == 2) {
    auVar9._8_4_ = 0;
    auVar9._12_4_ = auVar7._12_4_;
  }
  else if (param_3 == 3) {
    auVar8._0_8_ = auVar9._0_8_ << 0x20;
    auVar8._8_8_ = auVar7._8_8_ << 0x20 | auVar9._0_8_ >> 0x20;
    auVar9 = auVar8 >> 0x20;
  }
  else if (param_3 == 1) {
    auVar9._4_4_ = 0;
    auVar9._0_4_ = auVar7._0_4_;
    auVar9._8_4_ = auVar7._8_4_;
    auVar9._12_4_ = auVar7._12_4_;
  }
  else {
    auVar2._12_4_ = 0;
    auVar2._0_12_ = auVar7._4_12_;
    auVar9 = auVar2 << 0x20;
  }
  auVar7._4_4_ = -(uint)(auVar9._4_4_ < 0.0);
  auVar7._0_4_ = -(uint)(auVar9._0_4_ < 0.0);
  auVar7._8_4_ = -(uint)(auVar9._8_4_ < 0.0);
  auVar7._12_4_ = -(uint)(auVar9._12_4_ < 0.0);
  auVar10._4_4_ = -(uint)(auVar12._4_4_ < 0.0);
  auVar10._0_4_ = -(uint)(auVar12._0_4_ < 0.0);
  auVar10._8_4_ = -(uint)(auVar12._8_4_ < 0.0);
  auVar10._12_4_ = -(uint)(auVar12._12_4_ < 0.0);
  uVar3 = movmskps((int)param_7,auVar7);
  uVar4 = movmskps(in_R10D,auVar10);
  local_47 = (char)param_3 + ((byte)uVar3 & 7 ^ 7) * '\x10';
  local_48 = (hkpFeatureContactPoint)((byte)((uVar4 & 7) << 4) | (byte)param_2 | 0x80);
  addAdditionalEdgeHelper(this,param_1,&local_48,param_8);
  bVar5 = (byte)(1 << ((char)param_4 + 4U & 0x1f));
  local_48 = (hkpFeatureContactPoint)((byte)local_48 ^ bVar5);
  addAdditionalEdgeHelper(this,param_1,&local_48,param_8);
  local_47 = local_47 ^ (byte)(1 << ((char)param_5 + 4U & 0x1f));
  addAdditionalEdgeHelper(this,param_1,&local_48,param_8);
  local_48 = (hkpFeatureContactPoint)((byte)local_48 ^ bVar5);
  addAdditionalEdgeHelper(this,param_1,&local_48,param_8);
  return;
}

