// _hkGskManifold_addPoint  Linux 0x12c5610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hkGskManifold_addPoint
               (byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
               long param_6,undefined8 *param_7,float *param_8,long *param_9,int param_10)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  float fVar4;
  undefined8 uVar5;
  ushort uVar6;
  uint uVar7;
  float *pfVar8;
  byte bVar9;
  byte *pbVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  long lVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar26 [16];
  float fVar34;
  float fVar35;
  float fVar41;
  float fVar42;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int iVar50;
  undefined1 auVar51 [16];
  float fVar59;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int local_98 [8];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (param_1[2] == 4) {
    local_98[0] = 0;
    fVar4 = param_8[0x30];
    fVar35 = param_8[0x31];
    fVar34 = param_8[0x32];
    local_98[4] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    fVar24 = (fVar4 - *param_8) * (fVar4 - *param_8);
    fVar27 = (fVar35 - param_8[1]) * (fVar35 - param_8[1]);
    fVar30 = (fVar34 - param_8[2]) * (fVar34 - param_8[2]);
    local_78._0_4_ = fVar30 + fVar27 + fVar24;
    local_78._4_4_ = fVar30 + fVar27 + fVar24;
    local_78._8_4_ = fVar30 + fVar27 + fVar24;
    local_78._12_4_ = fVar30 + fVar27 + fVar24;
    auVar36 = minps((undefined1  [16])g_vectorfConstants._528_16_,local_78);
    auVar43 = maxps(ZEXT816(0),local_78);
    fVar24 = (fVar4 - param_8[0xc]) * (fVar4 - param_8[0xc]);
    fVar27 = (fVar35 - param_8[0xd]) * (fVar35 - param_8[0xd]);
    fVar30 = (fVar34 - param_8[0xe]) * (fVar34 - param_8[0xe]);
    uVar22 = g_intVectorConstants._32_4_;
    uVar7 = uVar22 * 2;
    iVar12 = g_intVectorConstants._36_4_;
    iVar23 = g_intVectorConstants._40_4_;
    iVar50 = g_intVectorConstants._44_4_;
    local_68._0_4_ = fVar30 + fVar27 + fVar24;
    local_68._4_4_ = fVar30 + fVar27 + fVar24;
    local_68._8_4_ = fVar30 + fVar27 + fVar24;
    local_68._12_4_ = fVar30 + fVar27 + fVar24;
    auVar44 = maxps(auVar43,local_68);
    auVar51 = minps(auVar36,local_68);
    bVar3 = local_68._0_4_ < auVar36._0_4_;
    fVar24 = (fVar4 - param_8[0x18]) * (fVar4 - param_8[0x18]);
    fVar27 = (fVar35 - param_8[0x19]) * (fVar35 - param_8[0x19]);
    fVar30 = (fVar34 - param_8[0x1a]) * (fVar34 - param_8[0x1a]);
    local_58._0_4_ = fVar30 + fVar27 + fVar24;
    local_58._4_4_ = fVar30 + fVar27 + fVar24;
    local_58._8_4_ = fVar30 + fVar27 + fVar24;
    local_58._12_4_ = fVar30 + fVar27 + fVar24;
    uVar18 = -(uint)(auVar44._0_4_ < local_58._0_4_);
    uVar13 = -(uint)(local_58._0_4_ < auVar51._0_4_);
    auVar51 = minps(auVar51,local_58);
    auVar36 = maxps(auVar44,local_58);
    fVar24 = (fVar4 - param_8[0x24]) * (fVar4 - param_8[0x24]);
    fVar27 = (fVar35 - param_8[0x25]) * (fVar35 - param_8[0x25]);
    fVar30 = (fVar34 - param_8[0x26]) * (fVar34 - param_8[0x26]);
    local_48._0_4_ = fVar30 + fVar27 + fVar24;
    local_48._4_4_ = fVar30 + fVar27 + fVar24;
    local_48._8_4_ = fVar30 + fVar27 + fVar24;
    local_48._12_4_ = fVar30 + fVar27 + fVar24;
    uVar16 = -(uint)(auVar36._0_4_ < (float)local_48._0_4_);
    auVar36 = maxps(auVar36,local_48);
    uVar21 = -(uint)((float)local_48._0_4_ < auVar51._0_4_);
    lVar19 = (long)(int)(uVar16 & uVar22 * 3 |
                        ~uVar16 & (uVar18 & uVar7 |
                                  ~uVar18 & -(uint)(auVar43._0_4_ < local_68._0_4_) & uVar22));
    auVar44 = minps(auVar51,local_48);
    local_98[lVar19] = 1;
    fVar24 = param_8[0x37];
    pfVar8 = param_8 + lVar19 * 0xc;
    fVar27 = fVar24 - param_8[(long)(int)(uVar21 & uVar22 * 3 |
                                         ~uVar21 & (uVar13 & uVar7 | ~uVar13 & -(uint)bVar3 & uVar22
                                                   )) * 0xc + 7];
    auVar43._0_4_ = auVar36._0_4_ * 1.05;
    auVar43._4_4_ = auVar36._4_4_ * 1.05;
    auVar43._8_4_ = auVar36._8_4_ * 1.05;
    auVar43._12_4_ = auVar36._12_4_ * 1.05;
    if (local_98[0] == 0) {
      fVar30 = *pfVar8;
      fVar41 = pfVar8[1];
      fVar33 = pfVar8[2];
      fVar25 = (fVar30 - *param_8) * (fVar30 - *param_8);
      fVar28 = (fVar41 - param_8[1]) * (fVar41 - param_8[1]);
      fVar31 = (fVar33 - param_8[2]) * (fVar33 - param_8[2]);
      auVar36._0_4_ = fVar31 + fVar28 + fVar25;
      auVar36._4_4_ = fVar31 + fVar28 + fVar25;
      auVar36._8_4_ = fVar31 + fVar28 + fVar25;
      auVar36._12_4_ = fVar31 + fVar28 + fVar25;
      auVar43 = maxps(auVar43,auVar36);
      auVar36 = (undefined1  [16])g_intVectorConstants._32_16_;
    }
    else {
      fVar30 = *pfVar8;
      fVar41 = pfVar8[1];
      fVar33 = pfVar8[2];
      auVar36 = (undefined1  [16])0x0;
    }
    uVar18 = 0;
    auVar51 = auVar36;
    if (local_98[1] == 0) {
      fVar25 = (fVar30 - param_8[0xc]) * (fVar30 - param_8[0xc]);
      fVar28 = (fVar41 - param_8[0xd]) * (fVar41 - param_8[0xd]);
      fVar31 = (fVar33 - param_8[0xe]) * (fVar33 - param_8[0xe]);
      fVar59 = auVar43._0_4_;
      auVar52._0_4_ = fVar31 + fVar28 + fVar25;
      auVar52._4_4_ = fVar31 + fVar28 + fVar25;
      auVar52._8_4_ = fVar31 + fVar28 + fVar25;
      auVar52._12_4_ = fVar31 + fVar28 + fVar25;
      auVar43 = maxps(auVar43,auVar52);
      uVar18 = -(uint)(fVar59 < auVar52._0_4_) & auVar36._0_4_;
      auVar51._0_4_ = auVar36._0_4_ + uVar22;
      auVar51._4_4_ = auVar36._4_4_ + iVar12;
      auVar51._8_4_ = auVar36._8_4_ + iVar23;
      auVar51._12_4_ = auVar36._12_4_ + iVar50;
    }
    auVar45 = auVar51;
    if (local_98[2] == 0) {
      fVar25 = (fVar30 - param_8[0x18]) * (fVar30 - param_8[0x18]);
      fVar28 = (fVar41 - param_8[0x19]) * (fVar41 - param_8[0x19]);
      fVar31 = (fVar33 - param_8[0x1a]) * (fVar33 - param_8[0x1a]);
      auVar53._0_4_ = fVar31 + fVar28 + fVar25;
      auVar53._4_4_ = fVar31 + fVar28 + fVar25;
      auVar53._8_4_ = fVar31 + fVar28 + fVar25;
      auVar53._12_4_ = fVar31 + fVar28 + fVar25;
      uVar13 = -(uint)(auVar43._0_4_ < auVar53._0_4_);
      auVar43 = maxps(auVar43,auVar53);
      auVar45._0_4_ = auVar51._0_4_ + uVar22;
      auVar45._4_4_ = auVar51._4_4_ + iVar12;
      auVar45._8_4_ = auVar51._8_4_ + iVar23;
      auVar45._12_4_ = auVar51._12_4_ + iVar50;
      uVar18 = auVar51._0_4_ & uVar13 | ~uVar13 & uVar18;
    }
    fVar25 = auVar43._0_4_;
    auVar46 = auVar45;
    if (local_98[3] == 0) {
      fVar28 = (fVar30 - param_8[0x24]) * (fVar30 - param_8[0x24]);
      fVar31 = (fVar41 - param_8[0x25]) * (fVar41 - param_8[0x25]);
      fVar59 = (fVar33 - param_8[0x26]) * (fVar33 - param_8[0x26]);
      auVar54._0_4_ = fVar59 + fVar31 + fVar28;
      auVar54._4_4_ = fVar59 + fVar31 + fVar28;
      auVar54._8_4_ = fVar59 + fVar31 + fVar28;
      auVar54._12_4_ = fVar59 + fVar31 + fVar28;
      bVar3 = fVar25 < auVar54._0_4_;
      auVar36 = maxps(auVar43,auVar54);
      fVar25 = auVar36._0_4_;
      auVar46._0_4_ = auVar45._0_4_ + uVar22;
      auVar46._4_4_ = 0;
      auVar46._8_4_ = auVar45._8_4_ + iVar23;
      auVar46._12_4_ = auVar45._12_4_ + iVar50;
      uVar18 = auVar45._0_4_ & -(uint)bVar3 | ~-(uint)bVar3 & uVar18;
    }
    if (local_98[4] == 0) {
      uVar13 = -(uint)(fVar25 < (fVar33 - fVar34) * (fVar33 - fVar34) +
                                (fVar41 - fVar35) * (fVar41 - fVar35) +
                                (fVar30 - fVar4) * (fVar30 - fVar4));
      uVar18 = auVar46._0_4_ & uVar13 | ~uVar13 & uVar18;
    }
    local_98[(int)uVar18] = 1;
    pfVar8 = param_8 + (long)(int)uVar18 * 0xc;
    fVar25 = fVar30 - *pfVar8;
    fVar28 = fVar41 - pfVar8[1];
    fVar31 = fVar33 - pfVar8[2];
    if (local_98[0] == 0) {
      fVar59 = fVar28 * (*param_8 - fVar30) - (param_8[1] - fVar41) * fVar25;
      fVar29 = fVar31 * (param_8[1] - fVar41) - (param_8[2] - fVar33) * fVar28;
      fVar32 = fVar25 * (param_8[2] - fVar33) - (*param_8 - fVar30) * fVar31;
      fVar29 = fVar29 * fVar29;
      fVar32 = fVar32 * fVar32;
      fVar59 = fVar59 * fVar59;
      auVar37._0_4_ = fVar59 + fVar32 + fVar29;
      auVar37._4_4_ = fVar59 + fVar32 + fVar29;
      auVar37._8_4_ = fVar59 + fVar32 + fVar29;
      auVar37._12_4_ = fVar59 + fVar32 + fVar29;
      auVar43 = maxps(ZEXT816(0),auVar37);
      auVar36 = (undefined1  [16])g_intVectorConstants._32_16_;
    }
    else {
      auVar43 = ZEXT816(0);
      auVar36 = (undefined1  [16])0x0;
    }
    uVar18 = 0;
    auVar62 = auVar36;
    if (local_98[1] == 0) {
      fVar59 = fVar28 * (param_8[0xc] - fVar30) - (param_8[0xd] - fVar41) * fVar25;
      fVar29 = fVar31 * (param_8[0xd] - fVar41) - (param_8[0xe] - fVar33) * fVar28;
      fVar32 = fVar25 * (param_8[0xe] - fVar33) - (param_8[0xc] - fVar30) * fVar31;
      fVar29 = fVar29 * fVar29;
      fVar32 = fVar32 * fVar32;
      fVar59 = fVar59 * fVar59;
      fVar42 = auVar43._0_4_;
      auVar38._0_4_ = fVar59 + fVar32 + fVar29;
      auVar38._4_4_ = fVar59 + fVar32 + fVar29;
      auVar38._8_4_ = fVar59 + fVar32 + fVar29;
      auVar38._12_4_ = fVar59 + fVar32 + fVar29;
      auVar43 = maxps(auVar43,auVar38);
      uVar18 = -(uint)(fVar42 < auVar38._0_4_) & auVar36._0_4_;
      auVar62._0_4_ = auVar36._0_4_ + uVar22;
      auVar62._4_4_ = auVar36._4_4_ + iVar12;
      auVar62._8_4_ = auVar36._8_4_ + iVar23;
      auVar62._12_4_ = auVar36._12_4_ + iVar50;
    }
    auVar63 = auVar62;
    if (local_98[2] == 0) {
      fVar59 = fVar28 * (param_8[0x18] - fVar30) - (param_8[0x19] - fVar41) * fVar25;
      fVar29 = fVar31 * (param_8[0x19] - fVar41) - (param_8[0x1a] - fVar33) * fVar28;
      fVar32 = fVar25 * (param_8[0x1a] - fVar33) - (param_8[0x18] - fVar30) * fVar31;
      fVar29 = fVar29 * fVar29;
      fVar32 = fVar32 * fVar32;
      fVar59 = fVar59 * fVar59;
      auVar39._0_4_ = fVar59 + fVar32 + fVar29;
      auVar39._4_4_ = fVar59 + fVar32 + fVar29;
      auVar39._8_4_ = fVar59 + fVar32 + fVar29;
      auVar39._12_4_ = fVar59 + fVar32 + fVar29;
      uVar13 = -(uint)(auVar43._0_4_ < auVar39._0_4_);
      auVar43 = maxps(auVar43,auVar39);
      auVar63._0_4_ = auVar62._0_4_ + uVar22;
      auVar63._4_4_ = auVar62._4_4_ + iVar12;
      auVar63._8_4_ = auVar62._8_4_ + iVar23;
      auVar63._12_4_ = auVar62._12_4_ + iVar50;
      uVar18 = auVar62._0_4_ & uVar13 | ~uVar13 & uVar18;
    }
    fVar59 = auVar43._0_4_;
    auVar64 = auVar63;
    if (local_98[3] == 0) {
      fVar29 = fVar28 * (param_8[0x24] - fVar30) - (param_8[0x25] - fVar41) * fVar25;
      fVar32 = fVar31 * (param_8[0x25] - fVar41) - (param_8[0x26] - fVar33) * fVar28;
      fVar42 = fVar25 * (param_8[0x26] - fVar33) - (param_8[0x24] - fVar30) * fVar31;
      fVar32 = fVar32 * fVar32;
      fVar42 = fVar42 * fVar42;
      fVar29 = fVar29 * fVar29;
      auVar40._0_4_ = fVar29 + fVar42 + fVar32;
      auVar40._4_4_ = fVar29 + fVar42 + fVar32;
      auVar40._8_4_ = fVar29 + fVar42 + fVar32;
      auVar40._12_4_ = fVar29 + fVar42 + fVar32;
      bVar3 = fVar59 < auVar40._0_4_;
      auVar36 = maxps(auVar43,auVar40);
      fVar59 = auVar36._0_4_;
      auVar64._0_4_ = auVar63._0_4_ + uVar22;
      auVar64._4_4_ = auVar63._4_4_ + iVar12;
      auVar64._8_4_ = auVar63._8_4_ + iVar23;
      auVar64._12_4_ = auVar63._12_4_ + iVar50;
      uVar18 = auVar63._0_4_ & -(uint)bVar3 | ~-(uint)bVar3 & uVar18;
    }
    if (local_98[4] == 0) {
      fVar29 = fVar28 * (fVar4 - fVar30) - (fVar35 - fVar41) * fVar25;
      fVar41 = fVar31 * (fVar35 - fVar41) - (fVar34 - fVar33) * fVar28;
      fVar30 = fVar25 * (fVar34 - fVar33) - (fVar4 - fVar30) * fVar31;
      uVar13 = -(uint)(fVar59 < fVar29 * fVar29 + fVar30 * fVar30 + fVar41 * fVar41);
      uVar18 = auVar64._0_4_ & uVar13 | ~uVar13 & uVar18;
    }
    local_98[(int)uVar18] = 1;
    pfVar8 = param_8 + (long)(int)uVar18 * 0xc;
    if (local_98[0] == 0) {
      fVar30 = (*pfVar8 - *param_8) * (*pfVar8 - *param_8);
      fVar41 = (pfVar8[1] - param_8[1]) * (pfVar8[1] - param_8[1]);
      fVar33 = (pfVar8[2] - param_8[2]) * (pfVar8[2] - param_8[2]);
      auVar55._0_4_ = fVar33 + fVar41 + fVar30;
      auVar55._4_4_ = fVar33 + fVar41 + fVar30;
      auVar55._8_4_ = fVar33 + fVar41 + fVar30;
      auVar55._12_4_ = fVar33 + fVar41 + fVar30;
      auVar43 = maxps(ZEXT816(0),auVar55);
      auVar36 = (undefined1  [16])g_intVectorConstants._32_16_;
    }
    else {
      auVar43 = ZEXT816(0);
      auVar36 = (undefined1  [16])0x0;
    }
    auVar26 = (undefined1  [16])0x0;
    auVar47 = auVar36;
    if (local_98[1] == 0) {
      fVar30 = (*pfVar8 - param_8[0xc]) * (*pfVar8 - param_8[0xc]);
      fVar41 = (pfVar8[1] - param_8[0xd]) * (pfVar8[1] - param_8[0xd]);
      fVar33 = (pfVar8[2] - param_8[0xe]) * (pfVar8[2] - param_8[0xe]);
      auVar56._0_4_ = fVar33 + fVar41 + fVar30;
      auVar56._4_4_ = fVar33 + fVar41 + fVar30;
      auVar56._8_4_ = fVar33 + fVar41 + fVar30;
      auVar56._12_4_ = fVar33 + fVar41 + fVar30;
      auVar26._4_4_ = -(uint)(auVar43._4_4_ < auVar56._4_4_);
      auVar26._0_4_ = -(uint)(auVar43._0_4_ < auVar56._0_4_);
      auVar26._8_4_ = -(uint)(auVar43._8_4_ < auVar56._8_4_);
      auVar26._12_4_ = -(uint)(auVar43._12_4_ < auVar56._12_4_);
      auVar43 = maxps(auVar43,auVar56);
      auVar26 = auVar26 & auVar36;
      auVar47._0_4_ = auVar36._0_4_ + uVar22;
      auVar47._4_4_ = auVar36._4_4_ + iVar12;
      auVar47._8_4_ = auVar36._8_4_ + iVar23;
      auVar47._12_4_ = auVar36._12_4_ + iVar50;
    }
    auVar48 = auVar47;
    if (local_98[2] == 0) {
      fVar30 = (*pfVar8 - param_8[0x18]) * (*pfVar8 - param_8[0x18]);
      fVar41 = (pfVar8[1] - param_8[0x19]) * (pfVar8[1] - param_8[0x19]);
      fVar33 = (pfVar8[2] - param_8[0x1a]) * (pfVar8[2] - param_8[0x1a]);
      auVar57._0_4_ = fVar33 + fVar41 + fVar30;
      auVar57._4_4_ = fVar33 + fVar41 + fVar30;
      auVar57._8_4_ = fVar33 + fVar41 + fVar30;
      auVar57._12_4_ = fVar33 + fVar41 + fVar30;
      auVar60._4_4_ = -(uint)(auVar43._4_4_ < auVar57._4_4_);
      auVar60._0_4_ = -(uint)(auVar43._0_4_ < auVar57._0_4_);
      auVar60._8_4_ = -(uint)(auVar43._8_4_ < auVar57._8_4_);
      auVar60._12_4_ = -(uint)(auVar43._12_4_ < auVar57._12_4_);
      auVar43 = maxps(auVar43,auVar57);
      auVar64 = ~auVar60 & auVar26;
      auVar48._0_4_ = auVar47._0_4_ + uVar22;
      auVar48._4_4_ = auVar47._4_4_ + iVar12;
      auVar48._8_4_ = auVar47._8_4_ + iVar23;
      auVar48._12_4_ = auVar47._12_4_ + iVar50;
      auVar26 = auVar47 & auVar60 | auVar64;
    }
    fVar30 = auVar43._0_4_;
    auVar49 = auVar48;
    if (local_98[3] == 0) {
      fVar41 = (*pfVar8 - param_8[0x24]) * (*pfVar8 - param_8[0x24]);
      fVar33 = (pfVar8[1] - param_8[0x25]) * (pfVar8[1] - param_8[0x25]);
      fVar25 = (pfVar8[2] - param_8[0x26]) * (pfVar8[2] - param_8[0x26]);
      auVar58._0_4_ = fVar25 + fVar33 + fVar41;
      auVar58._4_4_ = fVar25 + fVar33 + fVar41;
      auVar58._8_4_ = fVar25 + fVar33 + fVar41;
      auVar58._12_4_ = fVar25 + fVar33 + fVar41;
      auVar61._4_4_ = -(uint)(auVar43._4_4_ < auVar58._4_4_);
      auVar61._0_4_ = -(uint)(fVar30 < auVar58._0_4_);
      auVar61._8_4_ = -(uint)(auVar43._8_4_ < auVar58._8_4_);
      auVar61._12_4_ = -(uint)(auVar43._12_4_ < auVar58._12_4_);
      auVar36 = maxps(auVar43,auVar58);
      fVar30 = auVar36._0_4_;
      auVar64 = ~auVar61 & auVar26;
      auVar49._0_4_ = auVar48._0_4_ + uVar22;
      auVar49._4_4_ = 0;
      auVar49._8_4_ = auVar48._8_4_ + iVar23;
      auVar49._12_4_ = auVar48._12_4_ + iVar50;
      auVar26 = auVar48 & auVar61 | auVar64;
    }
    uVar18 = auVar26._0_4_;
    if (local_98[4] == 0) {
      uVar13 = -(uint)(fVar30 < (pfVar8[2] - fVar34) * (pfVar8[2] - fVar34) +
                                (pfVar8[1] - fVar35) * (pfVar8[1] - fVar35) +
                                (*pfVar8 - fVar4) * (*pfVar8 - fVar4));
      uVar18 = auVar49._0_4_ & uVar13 | ~uVar13 & uVar18;
    }
    local_98[(int)uVar18] = 1;
    if (((local_98[4] != 0) || (0.0 <= fVar27)) || (fVar27 * 526.0 * fVar27 <= auVar44._0_4_)) {
      if (local_98[0] == 0) {
        uVar7 = 0;
        goto LAB_012c63b8;
      }
      if (local_98[1] == 0) {
        uVar7 = 1;
        goto LAB_012c63b8;
      }
      if (local_98[2] == 0) {
        uVar7 = 2;
        goto LAB_012c63b8;
      }
      if (local_98[3] == 0) {
        uVar7 = 3;
        goto LAB_012c63b8;
      }
      if (local_98[4] == 0) {
        return 5;
      }
      (**(code **)(*param_9 + 0x38))
                (param_9,*(undefined2 *)(param_1 + 6),*(undefined8 *)(param_5 + 8));
LAB_012c6118:
      lVar14 = 0;
      uVar7 = 0;
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xc);
    }
    else {
      fVar4 = local_78._0_4_;
      auVar36 = rcpps(auVar64,local_78);
      fVar34 = (param_8[7] - fVar24) * (param_8[7] - fVar24) + 1e-09;
      uVar18 = -(uint)(fVar4 * 0.030461745 < fVar34);
      fVar35 = local_68._0_4_;
      fVar27 = (float)(~-(uint)(fVar4 == 0.0) &
                       (uint)(((float)0x40000000 - fVar4 * auVar36._0_4_) * auVar36._0_4_ * fVar34)
                       & uVar18 | ~uVar18 & 0x3cf98ae9);
      auVar36 = rcpps(auVar36,local_68);
      fVar34 = (param_8[0x13] - fVar24) * (param_8[0x13] - fVar24) + 1e-09;
      uVar13 = -(uint)(fVar27 * fVar35 < fVar34);
      fVar4 = local_58._0_4_;
      fVar34 = (float)(~-(uint)(fVar35 == 0.0) &
                       (uint)(((float)0x40000000 - fVar35 * auVar36._0_4_) * auVar36._0_4_ * fVar34)
                       & uVar13 | ~uVar13 & (uint)fVar27);
      auVar36 = rcpps(auVar36,local_58);
      fVar35 = (param_8[0x1f] - fVar24) * (param_8[0x1f] - fVar24) + 1e-09;
      uVar16 = -(uint)(fVar34 * fVar4 < fVar35);
      uVar21 = -(uint)((float)(~-(uint)(fVar4 == 0.0) &
                               (uint)(((float)0x40000000 - fVar4 * auVar36._0_4_) * auVar36._0_4_ *
                                     fVar35) & uVar16 | ~uVar16 & (uint)fVar34) *
                       (float)local_48._0_4_ <
                      (param_8[0x2b] - fVar24) * (param_8[0x2b] - fVar24) + 1e-09);
      uVar7 = uVar21 & uVar22 * 3 |
              ~uVar21 & (uVar16 & uVar7 |
                        ~uVar16 & (uVar13 & uVar22 | ~uVar13 & ~uVar18 & (uint)DAT_01449240));
      if (uVar7 == 4) {
        return 5;
      }
LAB_012c63b8:
      lVar19 = (long)(int)uVar7;
      (**(code **)(*param_9 + 0x38))
                (param_9,*(undefined2 *)(param_1 + lVar19 * 8 + 6),*(undefined8 *)(param_5 + 8));
      if (uVar7 == 0) goto LAB_012c6118;
      lVar14 = lVar19 * 0x30;
      *(undefined8 *)(param_1 + lVar19 * 8 + 4) = *(undefined8 *)(param_1 + 4);
    }
    FUN_012c46e0(param_1);
    uVar6 = (**(code **)(*param_9 + 0x28))(param_9,param_2,param_3,param_4,param_5,param_6,param_7);
    if (uVar6 == 0xffff) {
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x1c);
      bVar17 = param_1[2];
      iVar12 = bVar17 - 1;
      param_1[2] = (byte)iVar12;
      pbVar10 = param_1 + (ulong)bVar17 * 8 + 4;
      pbVar15 = param_1 + (long)iVar12 * 8 + 4;
      uVar7 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
      uVar11 = (ulong)uVar7;
      if (uVar7 != 0xffffffff) {
        uVar13 = uVar7 + 1;
        uVar18 = uVar13 >> 2;
        if (((param_1 + (long)iVar12 * 8 + 0x14 <= param_1 + (ulong)bVar17 * 8 + 4 ||
             param_1 + (ulong)bVar17 * 8 + 0x14 <= pbVar15) && 0xb < uVar13) && (uVar18 != 0)) {
          lVar19 = 0;
          uVar16 = 0;
          do {
            uVar5 = *(undefined8 *)(param_1 + lVar19 + (ulong)bVar17 * 8 + 4 + 8);
            uVar16 = uVar16 + 1;
            *(undefined8 *)(param_1 + lVar19 + (long)iVar12 * 8 + 4) =
                 *(undefined8 *)(param_1 + lVar19 + (ulong)bVar17 * 8 + 4);
            *(undefined8 *)(param_1 + lVar19 + (long)iVar12 * 8 + 4 + 8) = uVar5;
            lVar19 = lVar19 + 0x10;
          } while (uVar16 < uVar18);
          uVar11 = (ulong)(uVar7 + uVar18 * -4);
          lVar19 = (ulong)(uVar18 * 4) * 4;
          pbVar10 = pbVar10 + lVar19;
          pbVar15 = pbVar15 + lVar19;
          if (uVar13 == uVar18 * 4) goto LAB_012c64e5;
        }
        lVar19 = 0;
        do {
          *(undefined4 *)(pbVar15 + lVar19) = *(undefined4 *)(pbVar10 + lVar19);
          lVar19 = lVar19 + 4;
        } while (lVar19 != uVar11 * 4 + 4);
      }
LAB_012c64e5:
      uVar5 = *(undefined8 *)(param_8 + 0x26);
      puVar20 = (undefined8 *)(lVar14 + (long)param_8);
      *puVar20 = *(undefined8 *)(param_8 + 0x24);
      puVar20[1] = uVar5;
      uVar5 = *(undefined8 *)(param_8 + 0x2a);
      puVar20[2] = *(undefined8 *)(param_8 + 0x28);
      puVar20[3] = uVar5;
      *(float *)(puVar20 + 4) = param_8[0x2c];
      *(float *)((long)puVar20 + 0x24) = param_8[0x2d];
      puVar20[5] = *(undefined8 *)(param_8 + 0x2e);
      return 6;
    }
    uVar5 = param_7[1];
    puVar20 = (undefined8 *)(lVar14 + (long)param_8);
    *(uint *)(param_7 + 4) = (uint)uVar6;
    *puVar20 = *param_7;
    puVar20[1] = uVar5;
    uVar5 = param_7[3];
    puVar20[2] = param_7[2];
    puVar20[3] = uVar5;
    *(undefined4 *)(puVar20 + 4) = *(undefined4 *)(param_7 + 4);
    *(undefined4 *)((long)puVar20 + 0x24) = *(undefined4 *)((long)param_7 + 0x24);
    puVar20[5] = param_7[5];
    uVar11 = (ulong)param_1[2];
    goto LAB_012c56e5;
  }
  if (param_10 == 0) {
LAB_012c589b:
    uVar6 = (**(code **)(*param_9 + 0x28))(param_9,param_2,param_3,param_4,param_5,param_6,param_7);
    if (uVar6 == 0xffff) {
      return 5;
    }
    uVar7 = (uint)uVar6;
  }
  else {
    uVar7 = 0xffff;
    uVar6 = 0xffff;
    if (*(char *)(param_6 + 9) == '\x03') goto LAB_012c589b;
  }
  *(uint *)(param_7 + 4) = uVar7;
  bVar17 = param_1[2];
  uVar18 = bVar17 + 1;
  iVar12 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
  lVar19 = (long)iVar12 * 4;
  if (iVar12 != -1) {
    lVar14 = 0;
    do {
      *(undefined4 *)(param_1 + lVar14 + lVar19 + (long)(int)uVar18 * 8 + 4) =
           *(undefined4 *)(param_1 + lVar14 + lVar19 + (long)(int)(uint)bVar17 * 8 + 4);
      lVar14 = lVar14 + -4;
    } while (lVar14 != (long)iVar12 * -4 + -4);
  }
  uVar11 = (ulong)(uVar18 & 0xff);
  *(undefined8 *)(param_1 + (ulong)bVar17 * 8 + 4) = *(undefined8 *)(param_1 + 4);
  uVar7 = 4;
  param_1[2] = (byte)uVar18;
LAB_012c56e5:
  pbVar15 = param_1 + uVar11 * 8 + 4;
  param_1[4] = *(byte *)(param_6 + 8);
  bVar17 = *(byte *)(param_6 + 9);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(ushort *)(param_1 + 6) = uVar6;
  param_1[5] = bVar17;
  if (*(char *)(param_6 + 8) != '\0') {
    bVar17 = *param_1;
    lVar19 = 0;
    iVar12 = 0;
    do {
      sVar1 = *(short *)(param_6 + lVar19 * 2);
      if (bVar17 == 0) {
        bVar9 = 0;
        lVar14 = 0;
        uVar18 = 0;
LAB_012c5763:
        uVar13 = (uint)param_1[1] + (uint)bVar17;
        if (uVar18 < uVar13) {
          do {
            uVar11 = (ulong)uVar13;
            uVar13 = uVar13 - 1;
            *(undefined2 *)(pbVar15 + uVar11 * 2) = *(undefined2 *)(pbVar15 + (ulong)uVar13 * 2);
          } while (uVar13 != uVar18);
        }
        *(short *)(pbVar15 + lVar14) = sVar1;
        iVar12 = iVar12 + 0x10;
        bVar17 = *param_1 + 1;
        *param_1 = bVar17;
      }
      else {
        uVar18 = 0;
        pbVar10 = pbVar15;
        if (*(short *)pbVar15 == sVar1) {
          bVar9 = 0;
        }
        else {
          do {
            pbVar10 = pbVar10 + 2;
            uVar18 = uVar18 + 1;
            if (bVar17 <= uVar18) {
              bVar9 = (char)uVar18 * '\x10';
              lVar14 = (ulong)uVar18 * 2;
              goto LAB_012c5763;
            }
          } while (*(short *)pbVar10 != sVar1);
          bVar9 = (char)uVar18 * '\x10';
        }
      }
      param_1[lVar19 + 8] = bVar9;
      iVar23 = (int)lVar19;
      lVar19 = lVar19 + 1;
    } while (iVar23 + 1 < (int)(uint)*(byte *)(param_6 + 8));
    if ((iVar12 != 0) && (pbVar10 = param_1 + 0xc, 1 < param_1[2])) {
      uVar18 = 1;
      do {
        bVar17 = *pbVar10;
        uVar13 = (uint)bVar17;
        uVar16 = (uint)pbVar10[1] + (uint)bVar17;
        if (bVar17 < uVar16) {
          do {
            uVar11 = (ulong)uVar13;
            uVar13 = uVar13 + 1;
            pbVar10[uVar11 + 4] = pbVar10[uVar11 + 4] + (char)iVar12;
          } while (uVar13 != uVar16);
        }
        uVar18 = uVar18 + 1;
        pbVar10 = pbVar10 + 8;
      } while (uVar18 < param_1[2]);
    }
  }
  iVar12 = 0;
  if (*(char *)(param_6 + 9) != '\0') {
    do {
      bVar17 = *param_1;
      uVar18 = (uint)bVar17;
      uVar13 = (uint)param_1[1] + (uint)bVar17;
      lVar19 = (long)(int)((uint)*(byte *)(param_6 + 8) + iVar12);
      sVar1 = *(short *)(param_6 + lVar19 * 2);
      if (bVar17 < uVar13) {
        if (*(short *)(pbVar15 + (ulong)bVar17 * 2) != sVar1) {
          pbVar10 = pbVar15 + (ulong)bVar17 * 2 + 2;
          do {
            uVar18 = uVar18 + 1;
            if (uVar18 == uVar13) goto LAB_012c5851;
            sVar2 = *(short *)pbVar10;
            pbVar10 = pbVar10 + 2;
          } while (sVar2 != sVar1);
        }
      }
      else {
LAB_012c5851:
        *(short *)(pbVar15 + (long)(int)uVar18 * 2) = sVar1;
        param_1[1] = param_1[1] + 1;
        lVar19 = (long)(int)((uint)*(byte *)(param_6 + 8) + iVar12);
      }
      iVar12 = iVar12 + 1;
      param_1[lVar19 + 8] = (byte)(uVar18 << 4);
    } while (iVar12 < (int)(uint)*(byte *)(param_6 + 9));
  }
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
                    /* WARNING: Read-only address (ram,0x01449240) is written */
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
  return uVar7;
}

