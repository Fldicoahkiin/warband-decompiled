// hkpConstraintProjectorInternal::update()  Linux 0x12b7770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpConstraintProjectorInternal::update() */

void __thiscall hkpConstraintProjectorInternal::update(hkpConstraintProjectorInternal *this)

{
  hkMatrix3f *this_00;
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar28;
  float fVar32;
  undefined1 auVar25 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar35;
  float fVar39;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar40;
  float fVar44;
  float fVar45;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar64;
  float fVar66;
  float fVar68;
  undefined1 auVar62 [16];
  float fVar65;
  float fVar67;
  float fVar69;
  undefined1 auVar63 [16];
  undefined1 in_XMM11 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  ulong local_128 [6];
  hkMatrix3f local_f8 [48];
  hkMatrix3f local_c8 [48];
  undefined1 local_98 [8];
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar2 = *(int *)(this + 0x48);
  if (0 < *(int *)(this + 0x58)) {
    lVar11 = 0;
    auVar25 = ZEXT816(0);
    lVar12 = ((ulong)(*(int *)(this + 0x58) - 1) * 9 + 9) * 0x10;
    do {
      while (lVar9 = *(long *)(this + 0x50) + lVar11, *(char *)(lVar9 + 0x80) != '\0') {
        lVar11 = lVar11 + 0x90;
        (**(code **)(*(long *)(*(long *)(lVar9 + 0x78) + 0x150) + 0x68))
                  (*(long *)(lVar9 + 0x78) + 0x150,local_c8);
        hkRotationf::set((hkRotationf *)local_98,(hkQuaternionf *)(lVar9 + 0x30));
        local_48 = CONCAT44(uStack_80,(float)uStack_90);
        uStack_40 = uStack_70;
        local_68 = CONCAT44(local_88,local_98._0_4_);
        uStack_60 = local_78;
        local_58._4_4_ = uStack_84;
        local_58._0_4_ = local_98._4_4_;
        local_58._8_4_ = (int)((ulong)local_78 >> 0x20);
        local_58._12_4_ = (int)((ulong)uStack_70 >> 0x20);
        hkMatrix3f::mul(local_c8,(hkMatrix3f *)&local_68);
        hkMatrix3f::mul((hkMatrix3f *)local_98,local_c8);
        *(undefined1 (*) [8])(lVar9 + 0x40) = local_98;
        *(undefined8 *)(lVar9 + 0x48) = uStack_90;
        *(ulong *)(lVar9 + 0x50) = CONCAT44(uStack_84,local_88);
        *(ulong *)(lVar9 + 0x58) = CONCAT44(uStack_7c,uStack_80);
        *(undefined8 *)(lVar9 + 0x60) = local_78;
        *(undefined8 *)(lVar9 + 0x68) = uStack_70;
        *(undefined4 *)(lVar9 + 0x70) = *(undefined4 *)(*(long *)(lVar9 + 0x78) + 0x22c);
        if (lVar11 == lVar12) goto LAB_012b78e0;
      }
      lVar11 = lVar11 + 0x90;
      *(undefined1 (*) [16])(lVar9 + 0x40) = auVar25;
      *(undefined1 (*) [16])(lVar9 + 0x50) = auVar25;
      *(undefined1 (*) [16])(lVar9 + 0x60) = auVar25;
      *(undefined4 *)(lVar9 + 0x70) = 0;
    } while (lVar11 != lVar12);
  }
LAB_012b78e0:
  auVar25 = _DAT_014ebd80;
  if (0 < iVar2) {
    lVar11 = 0;
    lVar12 = ((ulong)(iVar2 - 1) * 5 + 5) * 0x50;
    do {
      while( true ) {
        lVar10 = *(long *)(this + 0x40) + lVar11;
        lVar9 = *(long *)(lVar10 + 0x10);
        if ((*(char *)(lVar9 + 0x80) != '\0') ||
           (*(char *)(*(long *)(lVar10 + 0x18) + 0x80) != '\0')) break;
        *(undefined1 *)(lVar10 + 0x180) = 0;
LAB_012b7924:
        lVar11 = lVar11 + 400;
        if (lVar11 == lVar12) {
          return;
        }
      }
      cVar8 = *(char *)(lVar10 + 0x17c);
      *(undefined1 *)(lVar10 + 0x180) = 1;
      *(undefined4 *)(lVar10 + 0xe0) = 0;
      *(undefined4 *)(lVar10 + 0xe4) = 0;
      *(undefined4 *)(lVar10 + 0xe8) = 0;
      *(undefined4 *)(lVar10 + 0xec) = 0;
      *(undefined4 *)(lVar10 + 0xd0) = 0;
      *(undefined4 *)(lVar10 + 0xd4) = 0;
      *(undefined4 *)(lVar10 + 0xd8) = 0;
      *(undefined4 *)(lVar10 + 0xdc) = 0;
      if (cVar8 != '\0') {
        fVar65 = *(float *)(lVar9 + 0x30);
        fVar67 = *(float *)(lVar9 + 0x34);
        fVar69 = *(float *)(lVar9 + 0x38);
        fVar47 = *(float *)(lVar9 + 0x3c);
        fVar23 = *(float *)(lVar10 + 0x20);
        fVar30 = *(float *)(lVar10 + 0x24);
        fVar34 = *(float *)(lVar10 + 0x28);
        fVar46 = *(float *)(lVar10 + 0x2c);
        fVar49 = fVar65 * fVar23;
        fVar51 = fVar67 * fVar30;
        fVar50 = fVar69 * fVar34;
        lVar3 = *(long *)(lVar10 + 0x18);
        fVar22 = *(float *)(lVar10 + 0x30);
        fVar29 = *(float *)(lVar10 + 0x34);
        fVar33 = *(float *)(lVar10 + 0x38);
        fVar35 = *(float *)(lVar10 + 0x3c);
        fVar39 = (fVar47 * fVar47 - (float)0x3f000000) * fVar23 +
                 (fVar50 + fVar51 + fVar49) * fVar65 + (fVar34 * fVar67 - fVar69 * fVar30) * fVar47;
        fVar48 = (fVar47 * fVar47 - (float)0x3f000000) * fVar30 +
                 (fVar50 + fVar51 + fVar49) * fVar67 + (fVar23 * fVar69 - fVar65 * fVar34) * fVar47;
        fVar65 = (fVar47 * fVar47 - (float)0x3f000000) * fVar34 +
                 (fVar50 + fVar51 + fVar49) * fVar69 + (fVar30 * fVar65 - fVar67 * fVar23) * fVar47;
        fVar67 = (fVar47 * fVar47 - (float)0x3f000000) * fVar46 +
                 (fVar50 + fVar51 + fVar49) * fVar47 + (fVar46 * fVar47 - fVar47 * fVar46) * fVar47;
        auVar55._0_4_ = fVar39 + fVar39 + *(float *)(lVar9 + 0x20);
        auVar55._4_4_ = fVar48 + fVar48 + *(float *)(lVar9 + 0x24);
        auVar55._8_4_ = fVar65 + fVar65 + *(float *)(lVar9 + 0x28);
        auVar55._12_4_ = fVar67 + fVar67 + *(float *)(lVar9 + 0x2c);
        *(undefined1 (*) [16])(lVar10 + 0x40) = auVar55;
        fVar65 = *(float *)(lVar3 + 0x30);
        fVar67 = *(float *)(lVar3 + 0x34);
        fVar69 = *(float *)(lVar3 + 0x38);
        fVar47 = *(float *)(lVar3 + 0x3c);
        fVar34 = fVar65 * fVar22;
        fVar46 = fVar67 * fVar29;
        fVar39 = fVar69 * fVar33;
        fVar23 = (fVar47 * fVar47 - (float)0x3f000000) * fVar22 +
                 (fVar39 + fVar46 + fVar34) * fVar65 + (fVar33 * fVar67 - fVar69 * fVar29) * fVar47;
        fVar30 = (fVar47 * fVar47 - (float)0x3f000000) * fVar29 +
                 (fVar39 + fVar46 + fVar34) * fVar67 + (fVar22 * fVar69 - fVar65 * fVar33) * fVar47;
        fVar69 = (fVar47 * fVar47 - (float)0x3f000000) * fVar33 +
                 (fVar39 + fVar46 + fVar34) * fVar69 + (fVar29 * fVar65 - fVar67 * fVar22) * fVar47;
        fVar47 = (fVar47 * fVar47 - (float)0x3f000000) * fVar35 +
                 (fVar39 + fVar46 + fVar34) * fVar47 + (fVar35 * fVar47 - fVar47 * fVar35) * fVar47;
        fVar65 = fVar23 + fVar23 + *(float *)(lVar3 + 0x20);
        fVar67 = fVar30 + fVar30 + *(float *)(lVar3 + 0x24);
        fVar69 = fVar69 + fVar69 + *(float *)(lVar3 + 0x28);
        fVar47 = fVar47 + fVar47 + *(float *)(lVar3 + 0x2c);
        *(float *)(lVar10 + 0x50) = fVar65;
        *(float *)(lVar10 + 0x54) = fVar67;
        *(float *)(lVar10 + 0x58) = fVar69;
        *(float *)(lVar10 + 0x5c) = fVar47;
        auVar57._0_4_ = fVar65 - auVar55._0_4_;
        auVar57._4_4_ = fVar67 - auVar55._4_4_;
        auVar57._8_4_ = fVar69 - auVar55._8_4_;
        auVar57._12_4_ = fVar47 - auVar55._12_4_;
        fVar65 = *(float *)(lVar9 + 0x24);
        fVar67 = *(float *)(lVar9 + 0x28);
        fVar69 = *(float *)(lVar9 + 0x2c);
        *(float *)(lVar10 + 0x60) = auVar55._0_4_ - *(float *)(lVar9 + 0x20);
        *(float *)(lVar10 + 100) = auVar55._4_4_ - fVar65;
        *(float *)(lVar10 + 0x68) = auVar55._8_4_ - fVar67;
        *(float *)(lVar10 + 0x6c) = auVar55._12_4_ - fVar69;
        auVar42._0_4_ = auVar55._0_4_ - *(float *)(lVar3 + 0x20);
        auVar42._4_4_ = auVar55._4_4_ - *(float *)(lVar3 + 0x24);
        auVar42._8_4_ = auVar55._8_4_ - *(float *)(lVar3 + 0x28);
        auVar42._12_4_ = auVar55._12_4_ - *(float *)(lVar3 + 0x2c);
        *(undefined1 (*) [16])(lVar10 + 0xd0) = auVar57;
        *(undefined1 (*) [16])(lVar10 + 0x70) = auVar42;
      }
      fVar65 = 0.0;
      fVar67 = 0.0;
      fVar69 = 0.0;
      fVar47 = 0.0;
      if (*(char *)(lVar10 + 0x17d) != '\0') {
        fVar23 = *(float *)(lVar9 + 0x30);
        fVar30 = *(float *)(lVar9 + 0x34);
        fVar34 = *(float *)(lVar9 + 0x38);
        fVar46 = *(float *)(lVar9 + 0x3c);
        fVar22 = *(float *)(lVar10 + 0x80);
        fVar29 = *(float *)(lVar10 + 0x84);
        fVar33 = *(float *)(lVar10 + 0x88);
        fVar35 = *(float *)(lVar10 + 0x8c);
        fVar21 = fVar23 * fVar22;
        fVar28 = fVar30 * fVar29;
        fVar32 = fVar34 * fVar33;
        lVar3 = *(long *)(lVar10 + 0x18);
        fVar39 = *(float *)(lVar3 + 0x30);
        fVar48 = *(float *)(lVar3 + 0x34);
        fVar49 = *(float *)(lVar3 + 0x38);
        fVar51 = *(float *)(lVar3 + 0x3c);
        fVar50 = *(float *)(lVar10 + 0x90);
        fVar52 = *(float *)(lVar10 + 0x94);
        fVar24 = *(float *)(lVar10 + 0x98);
        fVar31 = *(float *)(lVar10 + 0x9c);
        fVar45 = fVar39 * fVar50;
        fVar61 = fVar48 * fVar52;
        fVar64 = fVar49 * fVar24;
        fVar40 = (fVar46 * fVar46 - (float)0x3f000000) * fVar22 +
                 (fVar32 + fVar28 + fVar21) * fVar23 + (fVar33 * fVar30 - fVar34 * fVar29) * fVar46;
        fVar44 = (fVar46 * fVar46 - (float)0x3f000000) * fVar29 +
                 (fVar32 + fVar28 + fVar21) * fVar30 + (fVar22 * fVar34 - fVar23 * fVar33) * fVar46;
        fVar22 = (fVar46 * fVar46 - (float)0x3f000000) * fVar33 +
                 (fVar32 + fVar28 + fVar21) * fVar34 + (fVar29 * fVar23 - fVar30 * fVar22) * fVar46;
        fVar29 = (fVar46 * fVar46 - (float)0x3f000000) * fVar35 +
                 (fVar32 + fVar28 + fVar21) * fVar46 + (fVar35 * fVar46 - fVar46 * fVar35) * fVar46;
        fVar40 = fVar40 + fVar40;
        fVar44 = fVar44 + fVar44;
        fVar22 = fVar22 + fVar22;
        fVar29 = fVar29 + fVar29;
        fVar23 = (fVar51 * fVar51 - (float)0x3f000000) * fVar50 +
                 (fVar64 + fVar61 + fVar45) * fVar39 + (fVar24 * fVar48 - fVar49 * fVar52) * fVar51;
        fVar30 = (fVar51 * fVar51 - (float)0x3f000000) * fVar52 +
                 (fVar64 + fVar61 + fVar45) * fVar48 + (fVar50 * fVar49 - fVar39 * fVar24) * fVar51;
        fVar34 = (fVar51 * fVar51 - (float)0x3f000000) * fVar24 +
                 (fVar64 + fVar61 + fVar45) * fVar49 + (fVar52 * fVar39 - fVar48 * fVar50) * fVar51;
        fVar46 = (fVar51 * fVar51 - (float)0x3f000000) * fVar31 +
                 (fVar64 + fVar61 + fVar45) * fVar51 + (fVar31 * fVar51 - fVar51 * fVar31) * fVar51;
        fVar23 = fVar23 + fVar23;
        fVar30 = fVar30 + fVar30;
        fVar34 = fVar34 + fVar34;
        fVar46 = fVar46 + fVar46;
        fVar35 = fVar30 * fVar40 - fVar44 * fVar23;
        fVar39 = fVar34 * fVar44 - fVar22 * fVar30;
        fVar48 = fVar23 * fVar22 - fVar40 * fVar34;
        fVar49 = fVar46 * fVar29 - fVar29 * fVar46;
        *(float *)(lVar10 + 0xe0) = fVar39;
        *(float *)(lVar10 + 0xe4) = fVar48;
        *(float *)(lVar10 + 0xe8) = fVar35;
        *(float *)(lVar10 + 0xec) = fVar49;
        fVar46 = fVar39 * fVar39;
        fVar29 = fVar48 * fVar48;
        fVar33 = fVar35 * fVar35;
        fVar51 = fVar33 + fVar29 + fVar46;
        fVar50 = fVar33 + fVar29 + fVar46;
        fVar52 = fVar33 + fVar29 + fVar46;
        fVar33 = fVar33 + fVar29 + fVar46;
        if (fVar51 <= 0.0) {
          *(undefined4 *)(lVar10 + 0xe0) = 0;
          *(undefined4 *)(lVar10 + 0xe4) = 0;
          *(undefined4 *)(lVar10 + 0xe8) = 0;
          *(undefined4 *)(lVar10 + 0xec) = 0;
        }
        else {
          fVar23 = fVar23 * fVar40;
          fVar30 = fVar30 * fVar44;
          fVar34 = fVar34 * fVar22;
          fVar46 = fVar34 + fVar30 + fVar23;
          fVar22 = fVar34 + fVar30 + fVar23;
          fVar29 = fVar34 + fVar30 + fVar23;
          fVar34 = fVar34 + fVar30 + fVar23;
          auVar58._0_8_ = CONCAT44(fVar22,fVar46) & 0x7fffffff7fffffff;
          auVar58._8_4_ = ABS(fVar29);
          auVar58._12_4_ = ABS(fVar34);
          auVar55 = minps(auVar58,hkMath::hkSse_floatOne);
          fVar65 = hkMath::hkSse_floatHalf._0_4_;
          fVar67 = hkMath::hkSse_floatHalf._4_4_;
          fVar69 = hkMath::hkSse_floatHalf._8_4_;
          fVar47 = hkMath::hkSse_floatHalf._12_4_;
          fVar44 = auVar55._0_4_;
          fVar45 = auVar55._4_4_;
          fVar61 = auVar55._8_4_;
          fVar64 = auVar55._12_4_;
          uVar13 = -(uint)(fVar44 < 0.0001);
          uVar15 = -(uint)(fVar45 < 0.0001);
          uVar16 = -(uint)(fVar61 < 0.0001);
          uVar19 = -(uint)(fVar64 < 0.0001);
          auVar37._4_4_ = uVar15;
          auVar37._0_4_ = uVar13;
          auVar37._8_4_ = uVar16;
          auVar37._12_4_ = uVar19;
          uVar14 = -(uint)(fVar65 < fVar44);
          uVar18 = -(uint)(fVar67 < fVar45);
          uVar17 = -(uint)(fVar69 < fVar61);
          uVar20 = -(uint)(fVar47 < fVar64);
          auVar53._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar44) * fVar65;
          auVar53._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar45) * fVar67;
          auVar53._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar61) * fVar69;
          auVar53._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar64) * fVar47;
          auVar55 = sqrtps(in_XMM11,auVar53);
          fVar23 = (float)(~uVar14 & (uint)(fVar44 * fVar44) | uVar14 & (uint)auVar53._0_4_);
          fVar30 = (float)(~uVar18 & (uint)(fVar45 * fVar45) | uVar18 & (uint)auVar53._4_4_);
          fVar24 = (float)(~uVar17 & (uint)(fVar61 * fVar61) | uVar17 & (uint)auVar53._8_4_);
          fVar31 = (float)(~uVar20 & (uint)(fVar64 * fVar64) | uVar20 & (uint)auVar53._12_4_);
          fVar21 = (float)(~uVar14 & (uint)fVar44 | auVar55._0_4_ & uVar14);
          fVar28 = (float)(~uVar18 & (uint)fVar45 | auVar55._4_4_ & uVar18);
          fVar32 = (float)(~uVar17 & (uint)fVar61 | auVar55._8_4_ & uVar17);
          fVar40 = (float)(~uVar20 & (uint)fVar64 | auVar55._12_4_ & uVar20);
          fVar21 = ((((fVar23 * 0.0421632 + 0.024181312) * fVar23 + 0.045470025) * fVar23 +
                    0.074953005) * fVar23 + 0.16666752) * fVar23 * fVar21 + fVar21;
          fVar28 = ((((fVar30 * 0.0421632 + 0.024181312) * fVar30 + 0.045470025) * fVar30 +
                    0.074953005) * fVar30 + 0.16666752) * fVar30 * fVar28 + fVar28;
          fVar32 = ((((fVar24 * 0.0421632 + 0.024181312) * fVar24 + 0.045470025) * fVar24 +
                    0.074953005) * fVar24 + 0.16666752) * fVar24 * fVar32 + fVar32;
          fVar40 = ((((fVar31 * 0.0421632 + 0.024181312) * fVar31 + 0.045470025) * fVar31 +
                    0.074953005) * fVar31 + 0.16666752) * fVar31 * fVar40 + fVar40;
          in_XMM11._0_4_ = (float)0x3fc90fdb - (fVar21 + fVar21);
          in_XMM11._4_4_ = (float)0x3fc90fdb - (fVar28 + fVar28);
          in_XMM11._8_4_ = (float)0x3fc90fdb - (fVar32 + fVar32);
          in_XMM11._12_4_ = (float)0x3fc90fdb - (fVar40 + fVar40);
          auVar6._4_4_ = fVar50;
          auVar6._0_4_ = fVar51;
          auVar6._8_4_ = fVar52;
          auVar6._12_4_ = fVar33;
          auVar55 = rsqrtps(auVar37,auVar6);
          fVar23 = auVar55._0_4_;
          fVar30 = auVar55._4_4_;
          fVar24 = auVar55._8_4_;
          fVar31 = auVar55._12_4_;
          fVar65 = ((float)0x3fc90fdb -
                   (float)((~uVar13 & (~uVar14 & (uint)fVar21 | (uint)in_XMM11._0_4_ & uVar14) |
                           (uint)fVar44 & uVar13) ^ (uint)fVar46 & 0x80000000)) *
                   fVar65 * fVar23 * ((float)0x40400000 - fVar51 * fVar23 * fVar23) * fVar39;
          fVar67 = ((float)0x3fc90fdb -
                   (float)((~uVar15 & (~uVar18 & (uint)fVar28 | (uint)in_XMM11._4_4_ & uVar18) |
                           (uint)fVar45 & uVar15) ^ (uint)fVar22 & 0x80000000)) *
                   fVar67 * fVar30 * ((float)0x40400000 - fVar50 * fVar30 * fVar30) * fVar48;
          fVar69 = ((float)0x3fc90fdb -
                   (float)((~uVar16 & (~uVar17 & (uint)fVar32 | (uint)in_XMM11._8_4_ & uVar17) |
                           (uint)fVar61 & uVar16) ^ (uint)fVar29 & 0x80000000)) *
                   fVar69 * fVar24 * ((float)0x40400000 - fVar52 * fVar24 * fVar24) * fVar35;
          fVar47 = ((float)0x3fc90fdb -
                   (float)((~uVar19 & (~uVar20 & (uint)fVar40 | (uint)in_XMM11._12_4_ & uVar20) |
                           (uint)fVar64 & uVar19) ^ (uint)fVar34 & 0x80000000)) *
                   fVar47 * fVar31 * ((float)0x40400000 - fVar33 * fVar31 * fVar31) * fVar49;
          *(float *)(lVar10 + 0xe0) = fVar65;
          *(float *)(lVar10 + 0xe4) = fVar67;
          *(float *)(lVar10 + 0xe8) = fVar69;
          *(float *)(lVar10 + 0xec) = fVar47;
        }
      }
      auVar55 = hkMath::hkSse_floatHalf;
      if (*(char *)(lVar10 + 0x17e) != '\0') {
        auVar57 = *(undefined1 (*) [16])(lVar9 + 0x30);
        fVar23 = auVar57._0_4_;
        fVar30 = auVar57._4_4_;
        fVar34 = auVar57._8_4_;
        fVar46 = auVar57._12_4_;
        fVar22 = *(float *)(lVar10 + 0xa0);
        fVar29 = *(float *)(lVar10 + 0xa4);
        fVar33 = *(float *)(lVar10 + 0xa8);
        fVar35 = *(float *)(lVar10 + 0xac);
        fVar21 = fVar23 * fVar22;
        fVar28 = fVar30 * fVar29;
        fVar32 = fVar34 * fVar33;
        lVar9 = *(long *)(lVar10 + 0x18);
        in_XMM11._0_8_ = auVar57._4_8_;
        in_XMM11._8_4_ = fVar23;
        in_XMM11._12_4_ = fVar46;
        fVar61 = fVar46 * fVar46 - (float)0x3f000000;
        fVar64 = fVar46 * fVar46 - (float)0x3f000000;
        fVar66 = fVar46 * fVar46 - (float)0x3f000000;
        fVar68 = fVar46 * fVar46 - (float)0x3f000000;
        fVar39 = *(float *)(lVar10 + 0xb0);
        fVar48 = *(float *)(lVar10 + 0xb4);
        fVar49 = *(float *)(lVar10 + 0xb8);
        fVar51 = *(float *)(lVar10 + 0xbc);
        fVar50 = *(float *)(lVar9 + 0x30);
        fVar52 = *(float *)(lVar9 + 0x34);
        fVar24 = *(float *)(lVar9 + 0x38);
        fVar31 = *(float *)(lVar9 + 0x3c);
        auVar70._4_4_ = fVar31;
        auVar70._0_4_ = fVar31;
        auVar70._8_4_ = fVar31;
        auVar70._12_4_ = fVar31;
        fVar40 = fVar61 * fVar22 + (fVar32 + fVar28 + fVar21) * fVar23 +
                 (fVar33 * fVar30 - fVar29 * fVar34) * fVar46;
        fVar44 = fVar64 * fVar29 + (fVar32 + fVar28 + fVar21) * fVar30 +
                 (fVar22 * fVar34 - fVar33 * fVar23) * fVar46;
        fVar45 = fVar66 * fVar33 + (fVar32 + fVar28 + fVar21) * fVar34 +
                 (fVar29 * fVar23 - fVar22 * fVar30) * fVar46;
        fVar28 = fVar68 * fVar35 + (fVar32 + fVar28 + fVar21) * fVar46 +
                 (fVar35 * fVar46 - fVar35 * fVar46) * fVar46;
        fVar22 = fVar50 * fVar39;
        fVar29 = fVar52 * fVar48;
        fVar33 = fVar24 * fVar49;
        fVar40 = fVar40 + fVar40;
        fVar44 = fVar44 + fVar44;
        fVar45 = fVar45 + fVar45;
        fVar28 = fVar28 + fVar28;
        fVar35 = (fVar31 * fVar31 - (float)0x3f000000) * fVar39 +
                 (fVar33 + fVar29 + fVar22) * fVar50 + (fVar49 * fVar52 - fVar24 * fVar48) * fVar31;
        fVar21 = (fVar31 * fVar31 - (float)0x3f000000) * fVar48 +
                 (fVar33 + fVar29 + fVar22) * fVar52 + (fVar39 * fVar24 - fVar50 * fVar49) * fVar31;
        fVar39 = (fVar31 * fVar31 - (float)0x3f000000) * fVar49 +
                 (fVar33 + fVar29 + fVar22) * fVar24 + (fVar48 * fVar50 - fVar52 * fVar39) * fVar31;
        fVar22 = (fVar31 * fVar31 - (float)0x3f000000) * fVar51 +
                 (fVar33 + fVar29 + fVar22) * fVar31 + (fVar51 * fVar31 - fVar31 * fVar51) * fVar31;
        fVar35 = fVar35 + fVar35;
        fVar21 = fVar21 + fVar21;
        fVar39 = fVar39 + fVar39;
        fVar22 = fVar22 + fVar22;
        if (*(char *)(lVar10 + 0x17f) == '\0') {
          fVar65 = *(float *)(lVar10 + 0xc0);
          fVar67 = *(float *)(lVar10 + 0xc4);
          fVar69 = *(float *)(lVar10 + 200);
          fVar47 = *(float *)(lVar10 + 0xcc);
          fVar29 = fVar23 * fVar65;
          fVar33 = fVar30 * fVar67;
          fVar48 = fVar34 * fVar69;
          in_XMM11._0_4_ = fVar30 * fVar65;
          in_XMM11._4_4_ = fVar34 * fVar67;
          in_XMM11._8_4_ = fVar23 * fVar69;
          in_XMM11._12_4_ = fVar46 * fVar47;
          fVar49 = fVar61 * fVar65 + (fVar48 + fVar33 + fVar29) * fVar23 +
                   (fVar69 * fVar30 - in_XMM11._4_4_) * fVar46;
          fVar65 = fVar64 * fVar67 + (fVar48 + fVar33 + fVar29) * fVar30 +
                   (fVar65 * fVar34 - in_XMM11._8_4_) * fVar46;
          fVar67 = fVar66 * fVar69 + (fVar48 + fVar33 + fVar29) * fVar34 +
                   (fVar67 * fVar23 - in_XMM11._0_4_) * fVar46;
          fVar69 = fVar68 * fVar47 + (fVar48 + fVar33 + fVar29) * fVar46 +
                   (fVar47 * fVar46 - in_XMM11._12_4_) * fVar46;
          auVar63._0_4_ = fVar49 + fVar49;
          auVar63._4_4_ = fVar65 + fVar65;
          auVar63._8_4_ = fVar67 + fVar67;
          auVar63._12_4_ = fVar69 + fVar69;
          _local_98 = auVar63;
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)&local_68,(hkVector4f *)local_98,-*(float *)(lVar10 + 0x174));
          fVar47 = (float)local_68 * fVar35;
          fVar23 = local_68._4_4_ * fVar21;
          fVar30 = (float)uStack_60 * fVar39;
          fVar65 = (uStack_60._4_4_ * uStack_60._4_4_ - 0.5) * fVar35 +
                   (fVar30 + fVar23 + fVar47) * (float)local_68 +
                   (fVar39 * local_68._4_4_ - (float)uStack_60 * fVar21) * uStack_60._4_4_;
          fVar67 = (uStack_60._4_4_ * uStack_60._4_4_ - 0.5) * fVar21 +
                   (fVar30 + fVar23 + fVar47) * local_68._4_4_ +
                   (fVar35 * (float)uStack_60 - (float)local_68 * fVar39) * uStack_60._4_4_;
          fVar69 = (uStack_60._4_4_ * uStack_60._4_4_ - (float)0x3f000000) * fVar39 +
                   (fVar30 + fVar23 + fVar47) * (float)uStack_60 +
                   (fVar21 * (float)local_68 - local_68._4_4_ * fVar35) * uStack_60._4_4_;
          fVar47 = (uStack_60._4_4_ * uStack_60._4_4_ - (float)0x3f000000) * fVar22 +
                   (fVar30 + fVar23 + fVar47) * uStack_60._4_4_ +
                   (fVar22 * uStack_60._4_4_ - uStack_60._4_4_ * fVar22) * uStack_60._4_4_;
          fVar65 = fVar65 + fVar65;
          fVar67 = fVar67 + fVar67;
          fVar69 = fVar69 + fVar69;
          fVar47 = fVar47 + fVar47;
          uStack_90._0_4_ = fVar67 * fVar40 - fVar44 * fVar65;
          local_98._0_4_ = fVar69 * fVar44 - fVar45 * fVar67;
          local_98._4_4_ = fVar65 * fVar45 - fVar40 * fVar69;
          uStack_90._4_4_ = fVar47 * fVar28 - fVar28 * fVar47;
          fVar47 = (float)local_98._0_4_ * (float)local_98._0_4_;
          fVar23 = (float)local_98._4_4_ * (float)local_98._4_4_;
          fVar30 = (float)uStack_90 * (float)uStack_90;
          fVar34 = fVar30 + fVar23 + fVar47;
          fVar46 = fVar30 + fVar23 + fVar47;
          fVar22 = fVar30 + fVar23 + fVar47;
          fVar30 = fVar30 + fVar23 + fVar47;
          if (0.0 < fVar34) {
            fVar40 = fVar40 * fVar65;
            fVar44 = fVar44 * fVar67;
            fVar45 = fVar45 * fVar69;
            fVar29 = fVar45 + fVar44 + fVar40;
            fVar33 = fVar45 + fVar44 + fVar40;
            fVar35 = fVar45 + fVar44 + fVar40;
            fVar45 = fVar45 + fVar44 + fVar40;
            auVar54._0_8_ = CONCAT44(fVar33,fVar29) & 0x7fffffff7fffffff;
            auVar54._8_4_ = ABS(fVar35);
            auVar54._12_4_ = ABS(fVar45);
            auVar55 = minps(auVar54,hkMath::hkSse_floatOne);
            fVar39 = auVar55._0_4_;
            fVar48 = auVar55._4_4_;
            fVar49 = auVar55._8_4_;
            fVar51 = auVar55._12_4_;
            uVar13 = -(uint)(fVar39 < 0.0001);
            uVar15 = -(uint)(fVar48 < 0.0001);
            uVar16 = -(uint)(fVar49 < 0.0001);
            uVar19 = -(uint)(fVar51 < 0.0001);
            in_XMM11._4_4_ = (float)uVar15;
            in_XMM11._0_4_ = (float)uVar13;
            in_XMM11._8_4_ = (float)uVar16;
            in_XMM11._12_4_ = (float)uVar19;
            uVar14 = -(uint)((float)0x3f000000 < fVar39);
            uVar18 = -(uint)((float)0x3f000000 < fVar48);
            uVar17 = -(uint)((float)0x3f000000 < fVar49);
            uVar20 = -(uint)((float)0x3f000000 < fVar51);
            auVar59._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar39) * (float)0x3f000000;
            auVar59._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar48) * (float)0x3f000000;
            auVar59._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar49) * (float)0x3f000000;
            auVar59._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar51) * (float)0x3f000000;
            auVar55 = sqrtps(auVar63,auVar59);
            fVar65 = (float)(~uVar14 & (uint)(fVar39 * fVar39) | uVar14 & (uint)auVar59._0_4_);
            fVar50 = (float)(~uVar18 & (uint)(fVar48 * fVar48) | uVar18 & (uint)auVar59._4_4_);
            fVar52 = (float)(~uVar17 & (uint)(fVar49 * fVar49) | uVar17 & (uint)auVar59._8_4_);
            fVar24 = (float)(~uVar20 & (uint)(fVar51 * fVar51) | uVar20 & (uint)auVar59._12_4_);
            fVar67 = (float)(~uVar14 & (uint)fVar39 | auVar55._0_4_ & uVar14);
            fVar69 = (float)(~uVar18 & (uint)fVar48 | auVar55._4_4_ & uVar18);
            fVar47 = (float)(~uVar17 & (uint)fVar49 | auVar55._8_4_ & uVar17);
            fVar23 = (float)(~uVar20 & (uint)fVar51 | auVar55._12_4_ & uVar20);
            fVar67 = ((((fVar65 * 0.0421632 + 0.024181312) * fVar65 + 0.045470025) * fVar65 +
                      0.074953005) * fVar65 + 0.16666752) * fVar65 * fVar67 + fVar67;
            fVar69 = ((((fVar50 * 0.0421632 + 0.024181312) * fVar50 + 0.045470025) * fVar50 +
                      0.074953005) * fVar50 + 0.16666752) * fVar50 * fVar69 + fVar69;
            fVar47 = ((((fVar52 * 0.0421632 + 0.024181312) * fVar52 + 0.045470025) * fVar52 +
                      0.074953005) * fVar52 + 0.16666752) * fVar52 * fVar47 + fVar47;
            fVar23 = ((((fVar24 * 0.0421632 + 0.024181312) * fVar24 + 0.045470025) * fVar24 +
                      0.074953005) * fVar24 + 0.16666752) * fVar24 * fVar23 + fVar23;
            fVar65 = *(float *)(lVar10 + 0x170);
            auVar38._4_4_ = fVar65;
            auVar38._0_4_ = fVar65;
            auVar38._8_4_ = fVar65;
            auVar38._12_4_ = fVar65;
            auVar43._0_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~uVar13 & (~uVar14 & (uint)fVar67 |
                                    (uint)((float)0x3fc90fdb - (fVar67 + fVar67)) & uVar14) |
                         (uint)fVar39 & uVar13) ^ (uint)fVar29 & 0x80000000)) - fVar65;
            auVar43._4_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~uVar15 & (~uVar18 & (uint)fVar69 |
                                    (uint)((float)0x3fc90fdb - (fVar69 + fVar69)) & uVar18) |
                         (uint)fVar48 & uVar15) ^ (uint)fVar33 & 0x80000000)) - fVar65;
            auVar43._8_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~uVar16 & (~uVar17 & (uint)fVar47 |
                                    (uint)((float)0x3fc90fdb - (fVar47 + fVar47)) & uVar17) |
                         (uint)fVar49 & uVar16) ^ (uint)fVar35 & 0x80000000)) - fVar65;
            auVar43._12_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~uVar19 & (~uVar20 & (uint)fVar23 |
                                    (uint)((float)0x3fc90fdb - (fVar23 + fVar23)) & uVar20) |
                         (uint)fVar51 & uVar19) ^ (uint)fVar45 & 0x80000000)) - fVar65;
            auVar5._4_4_ = fVar46;
            auVar5._0_4_ = fVar34;
            auVar5._8_4_ = fVar22;
            auVar5._12_4_ = fVar30;
            auVar55 = rsqrtps(auVar38,auVar5);
            auVar57 = maxps(auVar43,(undefined1  [16])g_vectorfConstants._32_16_);
            fVar65 = auVar55._0_4_;
            fVar67 = auVar55._4_4_;
            fVar69 = auVar55._8_4_;
            fVar47 = auVar55._12_4_;
            *(float *)(lVar10 + 0x178) = auVar57._0_4_;
            auVar27._0_4_ =
                 fVar65 * (float)0x3f000000 * ((float)0x40400000 - fVar34 * fVar65 * fVar65) *
                 auVar57._0_4_ * (float)local_98._0_4_ + *(float *)(lVar10 + 0xe0);
            auVar27._4_4_ =
                 fVar67 * (float)0x3f000000 * ((float)0x40400000 - fVar46 * fVar67 * fVar67) *
                 auVar57._4_4_ * (float)local_98._4_4_ + *(float *)(lVar10 + 0xe4);
            auVar27._8_4_ =
                 fVar69 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar69 * fVar69) *
                 auVar57._8_4_ * (float)uStack_90 + *(float *)(lVar10 + 0xe8);
            auVar27._12_4_ =
                 fVar47 * (float)0x3f000000 * ((float)0x40400000 - fVar30 * fVar47 * fVar47) *
                 auVar57._12_4_ * uStack_90._4_4_ + *(float *)(lVar10 + 0xec);
            *(undefined1 (*) [16])(lVar10 + 0xe0) = auVar27;
          }
          cVar8 = *(char *)(lVar10 + 0x17c);
        }
        else {
          fVar46 = fVar21 * fVar40 - fVar44 * fVar35;
          fVar29 = fVar39 * fVar44 - fVar45 * fVar21;
          fVar33 = fVar35 * fVar45 - fVar40 * fVar39;
          fVar23 = fVar29 * fVar29;
          fVar30 = fVar33 * fVar33;
          fVar34 = fVar46 * fVar46;
          fVar48 = fVar34 + fVar30 + fVar23;
          fVar49 = fVar34 + fVar30 + fVar23;
          fVar51 = fVar34 + fVar30 + fVar23;
          fVar34 = fVar34 + fVar30 + fVar23;
          if (0.0 < fVar48) {
            fVar35 = fVar35 * fVar40;
            fVar21 = fVar21 * fVar44;
            fVar39 = fVar39 * fVar45;
            fVar40 = fVar39 + fVar21 + fVar35;
            fVar44 = fVar39 + fVar21 + fVar35;
            fVar45 = fVar39 + fVar21 + fVar35;
            fVar39 = fVar39 + fVar21 + fVar35;
            auVar56._0_8_ = CONCAT44(fVar44,fVar40) & 0x7fffffff7fffffff;
            auVar56._8_4_ = ABS(fVar45);
            auVar56._12_4_ = ABS(fVar39);
            auVar57 = minps(auVar56,hkMath::hkSse_floatOne);
            fVar30 = hkMath::hkSse_floatHalf._0_4_;
            fVar35 = hkMath::hkSse_floatHalf._4_4_;
            fVar50 = hkMath::hkSse_floatHalf._8_4_;
            fVar52 = hkMath::hkSse_floatHalf._12_4_;
            fVar61 = auVar57._0_4_;
            fVar64 = auVar57._4_4_;
            fVar66 = auVar57._8_4_;
            fVar68 = auVar57._12_4_;
            local_138 = auVar25._0_4_;
            fStack_134 = auVar25._4_4_;
            fStack_130 = auVar25._8_4_;
            fStack_12c = auVar25._12_4_;
            uVar13 = -(uint)(fVar30 < fVar61);
            uVar14 = -(uint)(fVar35 < fVar64);
            uVar15 = -(uint)(fVar50 < fVar66);
            uVar18 = -(uint)(fVar52 < fVar68);
            auVar60._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar61) * fVar30;
            auVar60._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar64) * fVar35;
            auVar60._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar66) * fVar50;
            auVar60._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar68) * fVar52;
            auVar57 = sqrtps(auVar70,auVar60);
            fVar23 = (float)(~uVar13 & (uint)(fVar61 * fVar61) | uVar13 & (uint)auVar60._0_4_);
            fVar31 = (float)(~uVar14 & (uint)(fVar64 * fVar64) | uVar14 & (uint)auVar60._4_4_);
            fVar21 = (float)(~uVar15 & (uint)(fVar66 * fVar66) | uVar15 & (uint)auVar60._8_4_);
            fVar32 = (float)(~uVar18 & (uint)(fVar68 * fVar68) | uVar18 & (uint)auVar60._12_4_);
            auVar62._0_4_ = ~uVar13 & (uint)fVar61;
            auVar62._4_4_ = ~uVar14 & (uint)fVar64;
            auVar62._8_4_ = ~uVar15 & (uint)fVar66;
            auVar62._12_4_ = ~uVar18 & (uint)fVar68;
            auVar71._0_4_ = auVar57._0_4_ & uVar13;
            auVar71._4_4_ = auVar57._4_4_ & uVar14;
            auVar71._8_4_ = auVar57._8_4_ & uVar15;
            auVar71._12_4_ = auVar57._12_4_ & uVar18;
            auVar62 = auVar62 | auVar71;
            fVar24 = ((((fVar23 * 0.0421632 + 0.024181312) * fVar23 + 0.045470025) * fVar23 +
                      0.074953005) * fVar23 + 0.16666752) * fVar23 * auVar62._0_4_ + auVar62._0_4_;
            fVar31 = ((((fVar31 * 0.0421632 + 0.024181312) * fVar31 + 0.045470025) * fVar31 +
                      0.074953005) * fVar31 + 0.16666752) * fVar31 * auVar62._4_4_ + auVar62._4_4_;
            fVar21 = ((((fVar21 * 0.0421632 + 0.024181312) * fVar21 + 0.045470025) * fVar21 +
                      0.074953005) * fVar21 + 0.16666752) * fVar21 * auVar62._8_4_ + auVar62._8_4_;
            fVar32 = ((((fVar32 * 0.0421632 + 0.024181312) * fVar32 + 0.045470025) * fVar32 +
                      0.074953005) * fVar32 + 0.16666752) * fVar32 * auVar62._12_4_ + auVar62._12_4_
            ;
            fVar23 = *(float *)(lVar10 + 0x170);
            auVar26._4_4_ = fVar23;
            auVar26._0_4_ = fVar23;
            auVar26._8_4_ = fVar23;
            auVar26._12_4_ = fVar23;
            auVar41._0_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~-(uint)(fVar61 < local_138) &
                          (~uVar13 & (uint)fVar24 |
                          (uint)((float)0x3fc90fdb - (fVar24 + fVar24)) & uVar13) |
                         (uint)fVar61 & -(uint)(fVar61 < local_138)) ^ (uint)fVar40 & 0x80000000)) -
                 fVar23;
            auVar41._4_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~-(uint)(fVar64 < fStack_134) &
                          (~uVar14 & (uint)fVar31 |
                          (uint)((float)0x3fc90fdb - (fVar31 + fVar31)) & uVar14) |
                         (uint)fVar64 & -(uint)(fVar64 < fStack_134)) ^ (uint)fVar44 & 0x80000000))
                 - fVar23;
            auVar41._8_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~-(uint)(fVar66 < fStack_130) &
                          (~uVar15 & (uint)fVar21 |
                          (uint)((float)0x3fc90fdb - (fVar21 + fVar21)) & uVar15) |
                         (uint)fVar66 & -(uint)(fVar66 < fStack_130)) ^ (uint)fVar45 & 0x80000000))
                 - fVar23;
            auVar41._12_4_ =
                 ((float)0x3fc90fdb -
                 (float)((~-(uint)(fVar68 < fStack_12c) &
                          (~uVar18 & (uint)fVar32 |
                          (uint)((float)0x3fc90fdb - (fVar32 + fVar32)) & uVar18) |
                         (uint)fVar68 & -(uint)(fVar68 < fStack_12c)) ^ (uint)fVar39 & 0x80000000))
                 - fVar23;
            auVar4._4_4_ = fVar49;
            auVar4._0_4_ = fVar48;
            auVar4._8_4_ = fVar51;
            auVar4._12_4_ = fVar34;
            auVar57 = rsqrtps(auVar26,auVar4);
            auVar42 = maxps(auVar41,(undefined1  [16])g_vectorfConstants._32_16_);
            fVar23 = auVar57._0_4_;
            fVar39 = auVar57._4_4_;
            fVar24 = auVar57._8_4_;
            fVar31 = auVar57._12_4_;
            *(float *)(lVar10 + 0x178) = auVar42._0_4_;
            auVar36._0_4_ =
                 fVar30 * fVar23 * ((float)0x40400000 - fVar48 * fVar23 * fVar23) * auVar42._0_4_ *
                 fVar29 + fVar65;
            auVar36._4_4_ =
                 fVar35 * fVar39 * ((float)0x40400000 - fVar49 * fVar39 * fVar39) * auVar42._4_4_ *
                 fVar33 + fVar67;
            auVar36._8_4_ =
                 fVar50 * fVar24 * ((float)0x40400000 - fVar51 * fVar24 * fVar24) * auVar42._8_4_ *
                 fVar46 + fVar69;
            auVar36._12_4_ =
                 fVar52 * fVar31 * ((float)0x40400000 - fVar34 * fVar31 * fVar31) * auVar42._12_4_ *
                 (fVar22 * fVar28 - fVar28 * fVar22) + fVar47;
            *(undefined1 (*) [16])(lVar10 + 0xe0) = auVar36;
            in_XMM11 = auVar55;
          }
        }
      }
      if (cVar8 != '\0') {
        lVar9 = *(long *)(lVar10 + 0x10);
        this_00 = (hkMatrix3f *)(lVar10 + 0xf0);
        if (*(char *)(lVar9 + 0x80) == '\0') {
          *(undefined4 *)(lVar10 + 0xf0) = 0;
          *(undefined4 *)(lVar10 + 0xf4) = 0;
          *(undefined4 *)(lVar10 + 0xf8) = 0;
          *(undefined4 *)(lVar10 + 0xfc) = 0;
          *(undefined4 *)(lVar10 + 0x100) = 0;
          *(undefined4 *)(lVar10 + 0x104) = 0;
          *(undefined4 *)(lVar10 + 0x108) = 0;
          *(undefined4 *)(lVar10 + 0x10c) = 0;
          *(undefined4 *)(lVar10 + 0x110) = 0;
          *(undefined4 *)(lVar10 + 0x114) = 0;
          *(undefined4 *)(lVar10 + 0x118) = 0;
          *(undefined4 *)(lVar10 + 0x11c) = 0;
        }
        else {
          (**(code **)(*(long *)(*(long *)(lVar9 + 0x78) + 0x150) + 0x68))
                    (*(long *)(lVar9 + 0x78) + 0x150,local_f8);
          hkMatrix3f::setCrossSkewSymmetric(local_c8,(hkVector4f *)(lVar10 + 0x60));
          uVar1 = *(undefined4 *)(lVar9 + 0x70);
          *(undefined8 *)(lVar10 + 0xf0) = 0;
          *(undefined8 *)(lVar10 + 0xf8) = 0;
          *(undefined8 *)(lVar10 + 0x100) = 0;
          *(undefined8 *)(lVar10 + 0x108) = 0;
          *(undefined8 *)(lVar10 + 0x110) = 0;
          *(undefined8 *)(lVar10 + 0x118) = 0;
          *(undefined4 *)(lVar10 + 0xf0) = uVar1;
          *(undefined4 *)(lVar10 + 0x104) = uVar1;
          *(undefined4 *)(lVar10 + 0x118) = uVar1;
          hkMatrix3f::setMul((hkMatrix3f *)local_98,local_f8,local_c8);
          hkMatrix3f::setMul((hkMatrix3f *)&local_68,local_c8,(hkMatrix3f *)local_98);
          hkMatrix3f::sub(this_00,(hkMatrix3f *)&local_68);
        }
        lVar9 = *(long *)(lVar10 + 0x18);
        if (*(char *)(lVar9 + 0x80) == '\0') {
          local_128[0] = 0;
          local_128[1] = 0;
          local_128[2] = 0;
          local_128[3] = 0;
          local_128[4] = 0;
          local_128[5] = 0;
        }
        else {
          (**(code **)(*(long *)(*(long *)(lVar9 + 0x78) + 0x150) + 0x68))
                    (*(long *)(lVar9 + 0x78) + 0x150,local_f8);
          hkMatrix3f::setCrossSkewSymmetric(local_c8,(hkVector4f *)(lVar10 + 0x70));
          uVar13 = *(uint *)(lVar9 + 0x70);
          local_128[1] = 0;
          local_128[3] = 0;
          local_128[4] = 0;
          local_128[0] = (ulong)uVar13;
          local_128[2] = (ulong)uVar13 << 0x20;
          local_128[5] = (ulong)uVar13;
          hkMatrix3f::setMul((hkMatrix3f *)local_98,local_f8,local_c8);
          hkMatrix3f::setMul((hkMatrix3f *)&local_68,local_c8,(hkMatrix3f *)local_98);
          hkMatrix3f::sub((hkMatrix3f *)local_128,(hkMatrix3f *)&local_68);
        }
        hkMatrix3f::add((hkMatrix3f *)local_128,this_00);
        hkMatrix3f::setInverse(this_00,(hkMatrix3f *)local_128);
      }
      if ((*(char *)(lVar10 + 0x17d) == '\0') && (*(char *)(lVar10 + 0x17e) == '\0'))
      goto LAB_012b7924;
      lVar9 = *(long *)(lVar10 + 0x10);
      if (*(char *)(lVar9 + 0x80) == '\0') {
        *(undefined4 *)(lVar10 + 0x120) = 0;
        *(undefined4 *)(lVar10 + 0x124) = 0;
        *(undefined4 *)(lVar10 + 0x128) = 0;
        *(undefined4 *)(lVar10 + 300) = 0;
        *(undefined4 *)(lVar10 + 0x130) = 0;
        *(undefined4 *)(lVar10 + 0x134) = 0;
        *(undefined4 *)(lVar10 + 0x138) = 0;
        *(undefined4 *)(lVar10 + 0x13c) = 0;
        *(undefined4 *)(lVar10 + 0x140) = 0;
        *(undefined4 *)(lVar10 + 0x144) = 0;
        *(undefined4 *)(lVar10 + 0x148) = 0;
        *(undefined4 *)(lVar10 + 0x14c) = 0;
      }
      else {
        uVar7 = *(undefined8 *)(lVar9 + 0x48);
        *(undefined8 *)(lVar10 + 0x120) = *(undefined8 *)(lVar9 + 0x40);
        *(undefined8 *)(lVar10 + 0x128) = uVar7;
        uVar7 = *(undefined8 *)(lVar9 + 0x58);
        *(undefined8 *)(lVar10 + 0x130) = *(undefined8 *)(lVar9 + 0x50);
        *(undefined8 *)(lVar10 + 0x138) = uVar7;
        uVar7 = *(undefined8 *)(lVar9 + 0x68);
        *(undefined8 *)(lVar10 + 0x140) = *(undefined8 *)(lVar9 + 0x60);
        *(undefined8 *)(lVar10 + 0x148) = uVar7;
      }
      lVar9 = *(long *)(lVar10 + 0x18);
      if (*(char *)(lVar9 + 0x80) == '\0') {
        local_68 = 0;
        uStack_60 = 0;
        local_58 = ZEXT816(0);
        local_48 = 0;
        uStack_40 = 0;
      }
      else {
        local_68 = *(undefined8 *)(lVar9 + 0x40);
        uStack_60 = *(undefined8 *)(lVar9 + 0x48);
        local_58 = *(undefined1 (*) [16])(lVar9 + 0x50);
        local_48 = *(undefined8 *)(lVar9 + 0x60);
        uStack_40 = *(undefined8 *)(lVar9 + 0x68);
      }
      lVar11 = lVar11 + 400;
      hkMatrix3f::add((hkMatrix3f *)&local_68,(hkMatrix3f *)(lVar10 + 0x120));
      hkMatrix3f::setInverse((hkMatrix3f *)(lVar10 + 0x120),(hkMatrix3f *)&local_68);
    } while (lVar11 != lVar12);
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
                    /* WARNING: Read-only address (ram,0x01445bb0) is written */
                    /* WARNING: Read-only address (ram,0x014ebd80) is written */
  return;
}

