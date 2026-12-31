// hkpShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&, hkVector4fComparison const&) const  Linux 0x12135b0

/* hkpShape::castRayBundle(hkpShapeRayBundleCastInput const&, hkpShapeRayBundleCastOutput&,
   hkVector4fComparison const&) const */

undefined8 __thiscall
hkpShape::castRayBundle
          (hkpShape *this,hkpShapeRayBundleCastInput *param_1,hkpShapeRayBundleCastOutput *param_2,
          hkVector4fComparison *param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar19 = 0;
  local_38 = 0;
  local_30 = 0;
  local_48 = *(undefined4 *)(param_1 + 0x60);
  auVar8._4_4_ = *(undefined4 *)(param_1 + 0x14);
  auVar8._0_4_ = *(undefined4 *)(param_1 + 4);
  auVar8._8_4_ = *(undefined4 *)(param_1 + 0x24);
  auVar8._12_4_ = 0;
  uVar17 = *(undefined4 *)(param_1 + 0x54);
  uVar9 = *(undefined4 *)(param_1 + 0x58);
  uVar10 = *(undefined4 *)(param_1 + 0x5c);
  auVar7._4_4_ = *(undefined4 *)(param_1 + 0x18);
  auVar7._0_4_ = *(undefined4 *)(param_1 + 8);
  auVar7._8_4_ = *(undefined4 *)(param_1 + 0x28);
  auVar7._12_4_ = 0;
  auVar6._4_4_ = *(undefined4 *)(param_1 + 0x1c);
  auVar6._0_4_ = *(undefined4 *)(param_1 + 0xc);
  auVar6._8_4_ = *(undefined4 *)(param_1 + 0x2c);
  auVar6._12_4_ = 0;
  local_40 = *(undefined8 *)(param_1 + 0x70);
  local_58._4_4_ = *(undefined4 *)(param_1 + 0x44);
  local_58._0_4_ = *(undefined4 *)(param_1 + 0x34);
  uVar11 = local_58._0_8_;
  local_58._4_4_ = *(undefined4 *)(param_1 + 0x4c);
  local_58._0_4_ = *(undefined4 *)(param_1 + 0x3c);
  uVar12 = local_58._0_8_;
  auVar1 = *(undefined1 (*) [16])param_3;
  uVar18 = auVar1._0_4_;
  uVar2 = auVar1._4_4_;
  uVar3 = auVar1._8_4_;
  uVar4 = auVar1._12_4_;
  local_58._4_4_ = *(undefined4 *)(param_1 + 0x48);
  local_58._0_4_ = *(undefined4 *)(param_1 + 0x38);
  uVar13 = local_58._0_8_;
  uVar15 = movmskps((int)local_40,auVar1);
  if ((uVar15 & 1) == 0) {
    uVar15 = movmskps(uVar15,auVar1);
  }
  else {
    local_68._4_4_ = *(undefined4 *)(param_1 + 0x10);
    local_68._0_4_ = *(undefined4 *)param_1;
    local_68._8_4_ = *(undefined4 *)(param_1 + 0x20);
    local_68._12_4_ = 0;
    local_58._4_4_ = *(undefined4 *)(param_1 + 0x40);
    local_58._0_4_ = *(undefined4 *)(param_1 + 0x30);
    local_58._8_4_ = *(undefined4 *)(param_1 + 0x50);
    local_58._12_4_ = 0;
    uVar16 = (**(code **)(*(long *)this + 0x38))(this,local_68);
    auVar1 = *(undefined1 (*) [16])param_3;
    uVar18 = auVar1._0_4_;
    uVar2 = auVar1._4_4_;
    uVar3 = auVar1._8_4_;
    uVar4 = auVar1._12_4_;
    uVar15 = movmskps(uVar16,auVar1);
    uVar19 = (uint)((char)uVar16 != '\0');
  }
  if ((uVar15 & 2) == 0) {
    auVar1._4_4_ = uVar2;
    auVar1._0_4_ = uVar18;
    auVar1._8_4_ = uVar3;
    auVar1._12_4_ = uVar4;
    uVar15 = movmskps(uVar15,auVar1);
  }
  else {
    local_58._8_4_ = uVar17;
    local_58._0_12_ = CONCAT48(local_58._8_4_,uVar11);
    local_58._12_4_ = 0;
    local_68 = auVar8;
    uVar17 = (**(code **)(*(long *)this + 0x38))(this,local_68,param_2 + 0x50);
    if ((char)uVar17 != '\0') {
      uVar19 = uVar19 | 2;
    }
    auVar1 = *(undefined1 (*) [16])param_3;
    uVar18 = auVar1._0_4_;
    uVar2 = auVar1._4_4_;
    uVar3 = auVar1._8_4_;
    uVar4 = auVar1._12_4_;
    uVar15 = movmskps(uVar17,auVar1);
  }
  if ((uVar15 & 4) == 0) {
    auVar5._4_4_ = uVar2;
    auVar5._0_4_ = uVar18;
    auVar5._8_4_ = uVar3;
    auVar5._12_4_ = uVar4;
    uVar15 = movmskps(uVar15,auVar5);
  }
  else {
    local_58._8_4_ = uVar9;
    local_58._0_12_ = CONCAT48(local_58._8_4_,uVar13);
    local_58._12_4_ = 0;
    local_68 = auVar7;
    uVar18 = (**(code **)(*(long *)this + 0x38))(this,local_68,param_2 + 0xa0);
    if ((char)uVar18 != '\0') {
      uVar19 = uVar19 | 4;
    }
    uVar15 = movmskps(uVar18,*(undefined1 (*) [16])param_3);
  }
  if ((uVar15 & 8) != 0) {
    local_58._8_4_ = uVar10;
    local_58._0_12_ = CONCAT48(local_58._8_4_,uVar12);
    local_58._12_4_ = 0;
    local_68 = auVar6;
    cVar14 = (**(code **)(*(long *)this + 0x38))(this,local_68,param_2 + 0xf0);
    if (cVar14 != '\0') {
      uVar19 = uVar19 | 8;
    }
  }
  return *(undefined8 *)(&DAT_014e5910 + (long)(int)(uVar19 << 2) * 4);
}

