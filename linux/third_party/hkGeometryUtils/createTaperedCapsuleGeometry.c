// hkGeometryUtils::createTaperedCapsuleGeometry(hkVector4f const&, hkVector4f const&, float, float, int, int, hkTransformf const&, hkGeometry&)  Linux 0x13a64f0

/* hkGeometryUtils::createTaperedCapsuleGeometry(hkVector4f const&, hkVector4f const&, float, float,
   int, int, hkTransformf const&, hkGeometry&) */

void hkGeometryUtils::createTaperedCapsuleGeometry
               (hkVector4f *param_1,hkVector4f *param_2,float param_3,float param_4,int param_5,
               int param_6,hkTransformf *param_7,hkGeometry *param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar27;
  float fVar34;
  undefined1 auVar25 [16];
  float fVar35;
  float fVar36;
  undefined1 auVar37 [12];
  float fVar44;
  float fVar45;
  float fVar47;
  float fVar48;
  float fVar50;
  float fVar51;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar46;
  float fVar49;
  undefined1 auVar43 [16];
  float fVar52;
  float fVar60;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar53;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar64 [16];
  undefined1 in_XMM6 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined1 local_1f8 [8];
  undefined8 uStack_1f0;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1bc;
  float fStack_19c;
  undefined1 local_158 [8];
  float fStack_150;
  float fStack_14c;
  long local_a8;
  uint local_a0;
  uint local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78 [4];
  undefined8 local_68;
  float fStack_60;
  float fStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (param_3 <= param_4) {
    fVar21 = *(float *)param_2;
    fVar31 = *(float *)(param_2 + 4);
    fVar60 = *(float *)(param_2 + 8);
    fVar45 = *(float *)(param_2 + 0xc);
    fVar35 = *(float *)param_1;
    fVar44 = *(float *)(param_1 + 4);
    fVar47 = *(float *)(param_1 + 8);
    fVar51 = *(float *)(param_1 + 0xc);
    local_238._0_4_ = fVar21;
    local_238._4_4_ = fVar31;
    uStack_230._0_4_ = fVar60;
    fVar52 = fVar45;
    fVar18 = fVar35;
    fVar26 = fVar44;
    fVar32 = fVar47;
    fVar33 = fVar51;
    fStack_19c = param_3;
    fStack_1bc = param_4;
  }
  else {
    fVar35 = *(float *)param_1;
    fVar44 = *(float *)(param_1 + 4);
    fVar47 = *(float *)(param_1 + 8);
    fVar51 = *(float *)(param_1 + 0xc);
    fVar21 = *(float *)param_2;
    fVar31 = *(float *)(param_2 + 4);
    fVar60 = *(float *)(param_2 + 8);
    fVar45 = *(float *)(param_2 + 0xc);
    local_238._0_4_ = fVar35;
    local_238._4_4_ = fVar44;
    uStack_230._0_4_ = fVar47;
    fVar52 = fVar51;
    fVar18 = fVar21;
    fVar26 = fVar31;
    fVar32 = fVar60;
    fVar33 = fVar45;
    fStack_19c = param_4;
    fStack_1bc = param_3;
  }
  local_238._0_4_ = (float)local_238 - fVar18;
  local_238._4_4_ = local_238._4_4_ - fVar26;
  uStack_230._0_4_ = (float)uStack_230 - fVar32;
  iVar4 = param_6 >> 1;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  fVar18 = (float)local_238 * (float)local_238;
  fVar26 = local_238._4_4_ * local_238._4_4_;
  fVar32 = (float)uStack_230 * (float)uStack_230;
  auVar58._0_4_ = fVar32 + fVar26 + fVar18;
  auVar58._4_4_ = fVar32 + fVar26 + fVar18;
  auVar58._8_4_ = fVar32 + fVar26 + fVar18;
  auVar58._12_4_ = fVar32 + fVar26 + fVar18;
  auVar65 = rsqrtps(in_XMM6,auVar58);
  fVar18 = auVar65._0_4_;
  fVar26 = auVar65._4_4_;
  fVar32 = auVar65._8_4_;
  fVar50 = auVar65._12_4_;
  auVar65._0_4_ = fVar18 * (float)0x3f000000 * ((float)0x40400000 - auVar58._0_4_ * fVar18 * fVar18)
  ;
  auVar65._4_4_ = fVar26 * (float)0x3f000000 * ((float)0x40400000 - auVar58._4_4_ * fVar26 * fVar26)
  ;
  auVar65._8_4_ = fVar32 * (float)0x3f000000 * ((float)0x40400000 - auVar58._8_4_ * fVar32 * fVar32)
  ;
  auVar65._12_4_ =
       fVar50 * (float)0x3f000000 * ((float)0x40400000 - auVar58._12_4_ * fVar50 * fVar50);
  fVar18 = (float)(~-(uint)(auVar58._0_4_ <= 0.0) & (uint)auVar65._0_4_);
  fVar26 = (float)(~-(uint)(auVar58._4_4_ <= 0.0) & (uint)auVar65._4_4_);
  fVar32 = (float)(~-(uint)(auVar58._8_4_ <= 0.0) & (uint)auVar65._8_4_);
  fVar50 = (float)(~-(uint)(auVar58._12_4_ <= 0.0) & (uint)auVar65._12_4_);
  local_238._0_4_ = (float)local_238 * fVar18;
  local_238._4_4_ = local_238._4_4_ * fVar26;
  uStack_230._0_4_ = (float)uStack_230 * fVar32;
  local_158._0_4_ = auVar58._0_4_ * fVar18 + (float)0x34000000;
  local_158._4_4_ = auVar58._4_4_ * fVar26 + (float)0x34000000;
  fStack_150 = auVar58._8_4_ * fVar32 + (float)0x34000000;
  fStack_14c = auVar58._12_4_ * fVar50 + (float)0x34000000;
  if (2.3841858e-07 < (float)local_158._0_4_) {
    fVar18 = (float)local_238 * (float)local_238;
    fVar26 = local_238._4_4_ * local_238._4_4_;
    fVar32 = (float)uStack_230 * (float)uStack_230;
    auVar59._4_4_ = fVar18;
    auVar59._0_4_ = fVar18;
    auVar59._8_4_ = fVar18;
    auVar59._12_4_ = fVar18;
    auVar55._0_4_ = fVar32 + fVar26 + fVar18;
    auVar55._4_4_ = fVar32 + fVar26 + fVar18;
    auVar55._8_4_ = fVar32 + fVar26 + fVar18;
    auVar55._12_4_ = fVar32 + fVar26 + fVar18;
    auVar58 = rsqrtps(auVar59,auVar55);
    fVar18 = auVar58._0_4_;
    fVar26 = auVar58._4_4_;
    fVar32 = auVar58._8_4_;
    fVar48 = auVar58._12_4_;
    local_238._0_4_ =
         (float)local_238 *
         (float)(~-(uint)(auVar55._0_4_ <= 0.0) &
                (uint)(fVar18 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar55._0_4_ * fVar18 * fVar18)));
    local_238._4_4_ =
         local_238._4_4_ *
         (float)(~-(uint)(auVar55._4_4_ <= 0.0) &
                (uint)(fVar26 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar55._4_4_ * fVar26 * fVar26)));
    uStack_230._0_4_ =
         (float)uStack_230 *
         (float)(~-(uint)(auVar55._8_4_ <= 0.0) &
                (uint)(fVar32 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar55._8_4_ * fVar32 * fVar32)));
    uStack_230._4_4_ =
         (fVar52 - fVar33) * fVar50 *
         (float)(~-(uint)(auVar55._12_4_ <= 0.0) &
                (uint)(fVar48 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar55._12_4_ * fVar48 * fVar48)));
    fVar52 = (float)uStack_230 * 1.0 + local_238._4_4_ * 0.0 + (float)local_238 * 0.0;
    if (ABS(fVar52) < 0.99999) {
      uVar14 = 0;
      uStack_220._0_4_ = (float)local_238 * 0.0 - local_238._4_4_ * 0.0;
      local_228._0_4_ = local_238._4_4_ * 1.0 - (float)uStack_230 * 0.0;
      local_228._4_4_ = (float)uStack_230 * 0.0 - (float)local_238 * 1.0;
      fVar52 = (float)local_228 * (float)local_228;
      fVar18 = local_228._4_4_ * local_228._4_4_;
      fVar26 = (float)uStack_220 * (float)uStack_220;
      auVar64._4_4_ = fVar52;
      auVar64._0_4_ = fVar52;
      auVar64._8_4_ = fVar52;
      auVar64._12_4_ = fVar52;
      auVar43._0_4_ = fVar26 + fVar18 + fVar52;
      auVar43._4_4_ = fVar26 + fVar18 + fVar52;
      auVar43._8_4_ = fVar26 + fVar18 + fVar52;
      auVar43._12_4_ = fVar26 + fVar18 + fVar52;
      auVar58 = rsqrtps(auVar64,auVar43);
      fVar52 = auVar58._0_4_;
      fVar18 = auVar58._4_4_;
      fVar26 = auVar58._8_4_;
      fVar32 = auVar58._12_4_;
      local_228._0_4_ =
           (float)local_228 *
           (float)(~-(uint)(auVar43._0_4_ <= 0.0) &
                  (uint)(fVar52 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar43._0_4_ * fVar52 * fVar52)));
      local_228._4_4_ =
           local_228._4_4_ *
           (float)(~-(uint)(auVar43._4_4_ <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar43._4_4_ * fVar18 * fVar18)));
      uStack_220._0_4_ =
           (float)uStack_220 *
           (float)(~-(uint)(auVar43._8_4_ <= 0.0) &
                  (uint)(fVar26 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar43._8_4_ * fVar26 * fVar26)));
      uStack_220._4_4_ =
           (uStack_230._4_4_ * 0.0 - uStack_230._4_4_ * 0.0) *
           (float)(~-(uint)(auVar43._12_4_ <= 0.0) &
                  (uint)(fVar32 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar43._12_4_ * fVar32 * fVar32)));
      auVar65._0_4_ = local_238._4_4_ * (float)local_228;
      auVar65._4_4_ = (float)uStack_230 * local_228._4_4_;
      auVar65._8_4_ = (float)local_238 * (float)uStack_220;
      auVar65._12_4_ = uStack_230._4_4_ * uStack_220._4_4_;
      auVar37._0_4_ = auVar65._0_4_ - local_228._4_4_ * (float)local_238;
      auVar37._4_4_ = auVar65._4_4_ - (float)uStack_220 * local_238._4_4_;
      auVar37._8_4_ = auVar65._8_4_ - (float)local_228 * (float)uStack_230;
      uStack_1f0._4_4_ = auVar65._12_4_ - uStack_220._4_4_ * uStack_230._4_4_;
      local_1f8 = auVar37._4_8_;
      uStack_1f0._0_4_ = auVar37._0_4_;
    }
    else if (fVar52 < 0.0) {
      local_78[0] = 3.1415927;
      local_78[1] = 3.1415927;
      local_78[2] = 3.1415927;
      local_78[3] = 3.1415927;
      hkRotationf::setAxisAngle
                ((hkRotationf *)&local_68,(hkVector4f *)(g_vectorfConstants + 0x1d0),
                 (hkSimdFloat32 *)local_78);
      uStack_1f0._4_4_ = fStack_5c;
      uStack_1f0._0_4_ = fStack_60;
      local_1f8 = (undefined1  [8])local_68;
      fVar21 = *(float *)param_2;
      fVar31 = *(float *)(param_2 + 4);
      fVar60 = *(float *)(param_2 + 8);
      fVar45 = *(float *)(param_2 + 0xc);
      local_228 = local_58;
      uStack_220 = uStack_50;
      uVar14 = local_9c & 0x3fffffff;
      fVar35 = *(float *)param_1;
      fVar44 = *(float *)(param_1 + 4);
      fVar47 = *(float *)(param_1 + 8);
      fVar51 = *(float *)(param_1 + 0xc);
      local_238 = local_48;
      uStack_230 = uStack_40;
    }
    else {
      uVar14 = 0;
      _local_1f8 = ZEXT816((ulong)0x3f800000);
      local_228 = 0x3f80000000000000;
      uStack_220 = 0;
      local_238 = 0;
      uStack_230 = 0x3f800000;
    }
  }
  else {
    uVar14 = 0;
    local_238 = 0;
    uStack_230 = 0x3f800000;
    _local_1f8 = ZEXT816((ulong)0x3f800000);
    local_228 = 0x3f80000000000000;
    uStack_220 = 0;
  }
  fVar52 = (float)local_158._0_4_ * (float)0x3f000000;
  fVar18 = (float)local_158._4_4_ * (float)0x3f000000;
  fVar26 = fStack_150 * (float)0x3f000000;
  fVar35 = (fVar35 + fVar21) * (float)0x3f000000;
  fVar44 = (fVar44 + fVar31) * (float)0x3f000000;
  fVar47 = (fVar47 + fVar60) * (float)0x3f000000;
  fVar51 = (fVar51 + fVar45) * (float)0x3f000000;
  iVar5 = param_5 + -1;
  fVar21 = -(fVar52 * 0.0);
  fVar31 = -(fVar18 * 0.0);
  fVar60 = -(fVar26 * 1.0);
  iVar6 = iVar4 * 2 * param_6 + 2 + iVar5 * param_6;
  if ((int)uVar14 < iVar6) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,iVar6,0x10);
    uVar14 = local_9c & 0x3fffffff;
  }
  fVar50 = (fVar52 + fStack_1bc) * 0.0;
  fVar45 = (fVar18 + fStack_1bc) * 0.0;
  fVar48 = (fVar26 + fStack_1bc) * 1.0;
  auVar54._0_4_ = fVar45 * (float)local_228;
  auVar54._4_4_ = fVar45 * local_228._4_4_;
  auVar54._8_4_ = fVar45 * (float)uStack_220;
  auVar54._12_4_ = fVar45 * uStack_220._4_4_;
  fVar45 = fVar50 * (float)local_1f8._0_4_ + auVar54._0_4_;
  fVar32 = fVar50 * (float)local_1f8._4_4_ + auVar54._4_4_;
  fVar33 = fVar50 * (float)uStack_1f0 + auVar54._8_4_;
  fVar50 = fVar50 * uStack_1f0._4_4_ + auVar54._12_4_;
  if (local_a0 == uVar14) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,0x10);
  }
  auVar55 = rcpps(auVar54,_local_158);
  pfVar7 = (float *)((long)(int)local_a0 * 0x10 + local_a8);
  *pfVar7 = fVar45 + fVar48 * (float)local_238 + fVar35;
  pfVar7[1] = fVar32 + fVar48 * local_238._4_4_ + fVar44;
  pfVar7[2] = fVar33 + fVar48 * (float)uStack_230 + fVar47;
  pfVar7[3] = fVar50 + fVar48 * uStack_230._4_4_ + fVar51;
  auVar58 = (undefined1  [16])g_vectorfConstants._464_16_;
  local_a0 = local_a0 + 1;
  fVar45 = (fStack_1bc - fStack_19c) *
           ((float)0x40000000 - (float)local_158._0_4_ * auVar55._0_4_) * auVar55._0_4_;
  fVar32 = (fStack_1bc - fStack_19c) *
           ((float)0x40000000 - (float)local_158._4_4_ * auVar55._4_4_) * auVar55._4_4_;
  fVar33 = (fStack_1bc - fStack_19c) *
           ((float)0x40000000 - fStack_150 * auVar55._8_4_) * auVar55._8_4_;
  fVar50 = (fStack_1bc - fStack_19c) *
           ((float)0x40000000 - fStack_14c * auVar55._12_4_) * auVar55._12_4_;
  uVar14 = -(uint)(fVar45 < 1.0);
  uVar15 = -(uint)(fVar32 < 1.0);
  uVar16 = -(uint)(fVar33 < 1.0);
  uVar17 = -(uint)(fVar50 < 1.0);
  auVar38._0_4_ = uVar14 & (uint)fVar45;
  auVar38._4_4_ = uVar15 & (uint)fVar32;
  auVar38._8_4_ = uVar16 & (uint)fVar33;
  auVar38._12_4_ = uVar17 & (uint)fVar50;
  auVar56._0_8_ = CONCAT44(~uVar15,~uVar14) & 0x3f8000003f800000;
  auVar56._8_4_ = ~uVar16 & 0x3f800000;
  auVar56._12_4_ = ~uVar17 & 0x3f800000;
  auVar55 = maxps(auVar56 | auVar38,(undefined1  [16])g_vectorfConstants._16_16_);
  fVar53 = auVar55._0_4_;
  fVar30 = auVar55._4_4_;
  fVar62 = auVar55._8_4_;
  fVar28 = auVar55._12_4_;
  auVar39._0_4_ = 1.0 - fVar53 * fVar53;
  auVar39._4_4_ = 1.0 - fVar30 * fVar30;
  auVar39._8_4_ = 1.0 - fVar62 * fVar62;
  auVar39._12_4_ = 1.0 - fVar28 * fVar28;
  auVar65 = rsqrtps(auVar65,auVar39);
  fVar45 = auVar65._0_4_;
  fVar32 = auVar65._4_4_;
  fVar33 = auVar65._8_4_;
  auVar40._0_4_ = ~hkMath::hkSse_signMask._0_4_ & (uint)fVar53;
  auVar40._4_4_ = ~hkMath::hkSse_signMask._4_4_ & (uint)fVar30;
  auVar40._8_4_ = ~hkMath::hkSse_signMask._8_4_ & (uint)fVar62;
  auVar40._12_4_ = ~hkMath::hkSse_signMask._12_4_ & (uint)fVar28;
  fVar70 = (float)(~-(uint)(auVar39._0_4_ <= 0.0) &
                  (uint)(fVar45 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar39._0_4_ * fVar45 * fVar45) * auVar39._0_4_));
  fVar71 = (float)(~-(uint)(auVar39._4_4_ <= 0.0) &
                  (uint)(fVar32 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar39._4_4_ * fVar32 * fVar32) * auVar39._4_4_));
  fVar72 = (float)(~-(uint)(auVar39._8_4_ <= 0.0) &
                  (uint)(fVar33 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar39._8_4_ * fVar33 * fVar33) * auVar39._8_4_));
  auVar65 = minps(auVar40,hkMath::hkSse_floatOne);
  fVar48 = auVar65._0_4_;
  fVar67 = auVar65._4_4_;
  fVar68 = auVar65._8_4_;
  fVar69 = auVar65._12_4_;
  auVar22._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar48) * (float)0x3f000000;
  auVar22._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar67) * (float)0x3f000000;
  auVar22._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar68) * (float)0x3f000000;
  auVar22._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar69) * (float)0x3f000000;
  uVar14 = -(uint)((float)0x3f000000 < fVar48);
  uVar15 = -(uint)((float)0x3f000000 < fVar67);
  uVar16 = -(uint)((float)0x3f000000 < fVar68);
  uVar17 = -(uint)((float)0x3f000000 < fVar69);
  auVar65 = sqrtps(hkMath::hkSse_signMask,auVar22);
  auVar41._0_4_ = (uint)fVar48 & -(uint)(fVar48 < 0.0001);
  auVar41._4_4_ = (uint)fVar67 & -(uint)(fVar67 < 0.0001);
  auVar41._8_4_ = (uint)fVar68 & -(uint)(fVar68 < 0.0001);
  auVar41._12_4_ = (uint)fVar69 & -(uint)(fVar69 < 0.0001);
  fVar45 = (float)(~uVar14 & (uint)fVar48 | auVar65._0_4_ & uVar14);
  fVar32 = (float)(~uVar15 & (uint)fVar67 | auVar65._4_4_ & uVar15);
  fVar33 = (float)(~uVar16 & (uint)fVar68 | auVar65._8_4_ & uVar16);
  fVar50 = (float)(~uVar17 & (uint)fVar69 | auVar65._12_4_ & uVar17);
  fVar20 = (float)(~uVar14 & (uint)(fVar48 * fVar48) | (uint)auVar22._0_4_ & uVar14);
  fVar19 = (float)(~uVar15 & (uint)(fVar67 * fVar67) | (uint)auVar22._4_4_ & uVar15);
  fVar27 = (float)(~uVar16 & (uint)(fVar68 * fVar68) | (uint)auVar22._8_4_ & uVar16);
  fVar34 = (float)(~uVar17 & (uint)(fVar69 * fVar69) | (uint)auVar22._12_4_ & uVar17);
  fVar45 = ((((fVar20 * 0.0421632 + 0.024181312) * fVar20 + 0.045470025) * fVar20 + 0.074953005) *
            fVar20 + 0.16666752) * fVar20 * fVar45 + fVar45;
  fVar32 = ((((fVar19 * 0.0421632 + 0.024181312) * fVar19 + 0.045470025) * fVar19 + 0.074953005) *
            fVar19 + 0.16666752) * fVar19 * fVar32 + fVar32;
  fVar33 = ((((fVar27 * 0.0421632 + 0.024181312) * fVar27 + 0.045470025) * fVar27 + 0.074953005) *
            fVar27 + 0.16666752) * fVar27 * fVar33 + fVar33;
  fVar50 = ((((fVar34 * 0.0421632 + 0.024181312) * fVar34 + 0.045470025) * fVar34 + 0.074953005) *
            fVar34 + 0.16666752) * fVar34 * fVar50 + fVar50;
  auVar66._0_4_ =
       ~-(uint)(fVar48 < 0.0001) &
       (~uVar14 & (uint)fVar45 | (uint)((float)0x3fc90fdb - (fVar45 + fVar45)) & uVar14);
  auVar66._4_4_ =
       ~-(uint)(fVar67 < 0.0001) &
       (~uVar15 & (uint)fVar32 | (uint)((float)0x3fc90fdb - (fVar32 + fVar32)) & uVar15);
  auVar66._8_4_ =
       ~-(uint)(fVar68 < 0.0001) &
       (~uVar16 & (uint)fVar33 | (uint)((float)0x3fc90fdb - (fVar33 + fVar33)) & uVar16);
  auVar66._12_4_ =
       ~-(uint)(fVar69 < 0.0001) &
       (~uVar17 & (uint)fVar50 | (uint)((float)0x3fc90fdb - (fVar50 + fVar50)) & uVar17);
  auVar41 = auVar41 | auVar66;
  fVar48 = (float)((uint)fVar53 & hkMath::hkSse_signMask._0_4_ ^ auVar41._0_4_);
  fVar67 = (float)((uint)fVar30 & hkMath::hkSse_signMask._4_4_ ^ auVar41._4_4_);
  fVar68 = (float)((uint)fVar62 & hkMath::hkSse_signMask._8_4_ ^ auVar41._8_4_);
  fVar69 = (float)((uint)fVar28 & hkMath::hkSse_signMask._12_4_ ^ auVar41._12_4_);
  auVar23._0_4_ = (float)iVar4;
  auVar23._4_4_ = auVar23._0_4_;
  auVar23._8_4_ = auVar23._0_4_;
  auVar23._12_4_ = auVar23._0_4_;
  auVar65 = rcpps(auVar41,auVar23);
  iVar6 = iVar4 + -1;
  auVar24._0_4_ = (float)param_6;
  auVar42._0_4_ = auVar65._0_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar65._0_4_);
  auVar42._4_4_ = auVar65._4_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar65._4_4_);
  auVar42._8_4_ = auVar65._8_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar65._8_4_);
  auVar42._12_4_ = auVar65._12_4_ * ((float)0x40000000 - auVar23._0_4_ * auVar65._12_4_);
  auVar24._4_4_ = auVar24._0_4_;
  auVar24._8_4_ = auVar24._0_4_;
  auVar24._12_4_ = auVar24._0_4_;
  auVar65 = rcpps(auVar42,auVar24);
  fVar45 = auVar65._0_4_ * ((float)0x40000000 - auVar24._0_4_ * auVar65._0_4_) * (float)0x40c90fdb;
  fVar32 = auVar65._4_4_ * ((float)0x40000000 - auVar24._0_4_ * auVar65._4_4_) * (float)0x40c90fdb;
  fVar33 = auVar65._8_4_ * ((float)0x40000000 - auVar24._0_4_ * auVar65._8_4_) * (float)0x40c90fdb;
  fVar50 = auVar65._12_4_ * ((float)0x40000000 - auVar24._0_4_ * auVar65._12_4_) * (float)0x40c90fdb
  ;
  if (-1 < iVar6) {
    fVar20 = g_vectorfConstants._464_4_;
    iVar12 = iVar6;
    do {
      fVar19 = (float)iVar12;
      iVar13 = 0;
      fStack_60 = 0.0 - ((0.0 - fVar68) * (1.0 - fVar19 * auVar42._8_4_) +
                        fVar19 * auVar42._8_4_ * 1.5707964);
      fStack_5c = 0.0 - ((0.0 - fVar69) * (1.0 - fVar19 * auVar42._12_4_) +
                        fVar19 * auVar42._12_4_ * 1.5707964);
      local_68 = CONCAT44(0.0 - ((0.0 - fVar67) * (1.0 - fVar19 * auVar42._4_4_) +
                                fVar19 * auVar42._4_4_ * 1.5707964),
                          0.0 - ((0.0 - fVar48) * (1.0 - fVar19 * auVar42._0_4_) +
                                fVar19 * auVar42._0_4_ * 1.5707964));
      hkQuaternionf::setAxisAngle
                ((hkQuaternionf *)&local_88,(hkVector4f *)(g_vectorfConstants + 0x1e0),
                 (hkSimdFloat32 *)&local_68);
      fStack_1d4 = auVar58._4_4_;
      fStack_1d0 = auVar58._8_4_;
      fVar19 = fVar20 * local_88;
      fVar27 = fStack_1d4 * fStack_84;
      fVar34 = fStack_1d0 * fStack_80;
      fVar61 = (fStack_7c * fStack_7c - (float)0x3f000000) * fVar20 +
               (fVar34 + fVar27 + fVar19) * local_88 +
               (fStack_1d0 * fStack_84 - fStack_80 * fStack_1d4) * fStack_7c;
      fVar63 = (fStack_7c * fStack_7c - (float)0x3f000000) * fStack_1d4 +
               (fVar34 + fVar27 + fVar19) * fStack_84 +
               (fVar20 * fStack_80 - local_88 * fStack_1d0) * fStack_7c;
      fVar19 = (fStack_7c * fStack_7c - (float)0x3f000000) * fStack_1d0 +
               (fVar34 + fVar27 + fVar19) * fStack_80 +
               (fStack_1d4 * local_88 - fStack_84 * fVar20) * fStack_7c;
      fVar61 = fVar61 + fVar61;
      fVar63 = fVar63 + fVar63;
      fVar19 = fVar19 + fVar19;
      if (0 < param_6) {
        do {
          fVar27 = (float)iVar13;
          fStack_60 = fVar27 * fVar33;
          fStack_5c = fVar27 * fVar50;
          local_68 = CONCAT44(fVar27 * fVar32,fVar27 * fVar45);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)local_78,(hkVector4f *)(g_vectorfConstants + 0x1f0),
                     (hkSimdFloat32 *)&local_68);
          fVar29 = local_78[0] * fVar61;
          fVar36 = local_78[1] * fVar63;
          fVar46 = local_78[2] * fVar19;
          fVar27 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar61 +
                   (fVar46 + fVar36 + fVar29) * local_78[0] +
                   (fVar19 * local_78[1] - local_78[2] * fVar63) * local_78[3];
          fVar34 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar63 +
                   (fVar46 + fVar36 + fVar29) * local_78[1] +
                   (fVar61 * local_78[2] - local_78[0] * fVar19) * local_78[3];
          fVar29 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar19 +
                   (fVar46 + fVar36 + fVar29) * local_78[2] +
                   (fVar63 * local_78[0] - local_78[1] * fVar61) * local_78[3];
          fVar27 = (fVar27 + fVar27) * fStack_1bc + fVar52 * 0.0;
          fVar34 = (fVar34 + fVar34) * fStack_1bc + fVar18 * 0.0;
          fVar29 = (fVar29 + fVar29) * fStack_1bc + fVar26 * 1.0;
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,0x10);
          }
          iVar13 = iVar13 + 1;
          pfVar7 = (float *)((long)(int)local_a0 * 0x10 + local_a8);
          *pfVar7 = fVar27 * (float)local_1f8._0_4_ + fVar34 * (float)local_228 +
                    fVar29 * (float)local_238 + fVar35;
          pfVar7[1] = fVar27 * (float)local_1f8._4_4_ + fVar34 * local_228._4_4_ +
                      fVar29 * local_238._4_4_ + fVar44;
          pfVar7[2] = fVar27 * (float)uStack_1f0 + fVar34 * (float)uStack_220 +
                      fVar29 * (float)uStack_230 + fVar47;
          pfVar7[3] = fVar27 * uStack_1f0._4_4_ + fVar34 * uStack_220._4_4_ +
                      fVar29 * uStack_230._4_4_ + fVar51;
          local_a0 = local_a0 + 1;
        } while (iVar13 != param_6);
      }
      iVar12 = iVar12 + -1;
    } while (iVar12 != -1);
  }
  auVar57._0_4_ = (float)local_158._0_4_ - fStack_1bc * fVar53;
  auVar57._4_4_ = (float)local_158._4_4_ - fStack_1bc * fVar30;
  auVar57._8_4_ = fStack_150 - fStack_1bc * fVar62;
  auVar57._12_4_ = fStack_14c - fStack_1bc * fVar28;
  auVar25._0_4_ = (float)param_5;
  auVar25._4_4_ = auVar25._0_4_;
  auVar25._8_4_ = auVar25._0_4_;
  auVar25._12_4_ = auVar25._0_4_;
  auVar58 = rcpps(auVar57,auVar25);
  if (0 < iVar5) {
    do {
      auVar65 = (undefined1  [16])g_vectorfConstants._464_16_;
      if (0 < param_6) {
        fVar19 = (float)iVar5;
        iVar12 = 0;
        fVar20 = g_vectorfConstants._464_4_;
        fVar27 = fVar19 * auVar58._0_4_ * ((float)0x40000000 - auVar25._0_4_ * auVar58._0_4_);
        fVar28 = fVar19 * auVar58._4_4_ * ((float)0x40000000 - auVar25._0_4_ * auVar58._4_4_);
        fVar19 = fVar19 * auVar58._8_4_ * ((float)0x40000000 - auVar25._0_4_ * auVar58._8_4_);
        do {
          fVar34 = (float)iVar12;
          fStack_60 = fVar34 * fVar33;
          fStack_5c = fVar34 * fVar50;
          local_68 = CONCAT44(fVar34 * fVar32,fVar34 * fVar45);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)local_78,(hkVector4f *)(g_vectorfConstants + 0x1f0),
                     (hkSimdFloat32 *)&local_68);
          fVar34 = auVar65._4_4_;
          fVar61 = auVar65._8_4_;
          fVar36 = local_78[0] * fVar20;
          fVar46 = local_78[1] * fVar34;
          fVar49 = local_78[2] * fVar61;
          fVar63 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar20 +
                   (fVar49 + fVar46 + fVar36) * local_78[0] +
                   (fVar61 * local_78[1] - local_78[2] * fVar34) * local_78[3];
          fVar29 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar34 +
                   (fVar49 + fVar46 + fVar36) * local_78[1] +
                   (fVar20 * local_78[2] - local_78[0] * fVar61) * local_78[3];
          fVar36 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar61 +
                   (fVar49 + fVar46 + fVar36) * local_78[2] +
                   (fVar34 * local_78[0] - local_78[1] * fVar20) * local_78[3];
          fVar34 = (fVar63 + fVar63) *
                   (fVar27 * fStack_1bc * fVar70 + (1.0 - fVar27) * fStack_19c * fVar70) +
                   fVar21 + (auVar57._0_4_ * fVar27 + (0.0 - fStack_19c) * fVar53 * (1.0 - fVar27))
                            * 0.0;
          fVar61 = (fVar29 + fVar29) *
                   (fVar28 * fStack_1bc * fVar71 + (1.0 - fVar28) * fStack_19c * fVar71) +
                   fVar31 + (auVar57._4_4_ * fVar28 + (0.0 - fStack_19c) * fVar30 * (1.0 - fVar28))
                            * 0.0;
          fVar63 = (fVar36 + fVar36) *
                   (fVar19 * fStack_1bc * fVar72 + (1.0 - fVar19) * fStack_19c * fVar72) +
                   fVar60 + (auVar57._8_4_ * fVar19 + (0.0 - fStack_19c) * fVar62 * (1.0 - fVar19))
                            * 1.0;
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,0x10);
          }
          iVar12 = iVar12 + 1;
          pfVar7 = (float *)((long)(int)local_a0 * 0x10 + local_a8);
          *pfVar7 = fVar34 * (float)local_1f8._0_4_ + fVar61 * (float)local_228 +
                    fVar63 * (float)local_238 + fVar35;
          pfVar7[1] = fVar34 * (float)local_1f8._4_4_ + fVar61 * local_228._4_4_ +
                      fVar63 * local_238._4_4_ + fVar44;
          pfVar7[2] = fVar34 * (float)uStack_1f0 + fVar61 * (float)uStack_220 +
                      fVar63 * (float)uStack_230 + fVar47;
          pfVar7[3] = fVar34 * uStack_1f0._4_4_ + fVar61 * uStack_220._4_4_ +
                      fVar63 * uStack_230._4_4_ + fVar51;
          local_a0 = local_a0 + 1;
        } while (iVar12 != param_6);
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  auVar58 = (undefined1  [16])g_vectorfConstants._464_16_;
  if (0 < iVar4) {
    fVar53 = g_vectorfConstants._464_4_;
    iVar5 = 0;
    do {
      fVar20 = (float)iVar5;
      iVar12 = 0;
      local_98 = fVar48 * (1.0 - fVar20 * auVar42._0_4_) + fVar20 * auVar42._0_4_ * 1.5707964;
      fStack_94 = fVar67 * (1.0 - fVar20 * auVar42._4_4_) + fVar20 * auVar42._4_4_ * 1.5707964;
      fStack_90 = fVar68 * (1.0 - fVar20 * auVar42._8_4_) + fVar20 * auVar42._8_4_ * 1.5707964;
      fStack_8c = fVar69 * (1.0 - fVar20 * auVar42._12_4_) + fVar20 * auVar42._12_4_ * 1.5707964;
      hkQuaternionf::setAxisAngle
                ((hkQuaternionf *)&local_88,(hkVector4f *)(g_vectorfConstants + 0x1e0),
                 (hkSimdFloat32 *)&local_98);
      fStack_1e4 = auVar58._4_4_;
      fStack_1e0 = auVar58._8_4_;
      fVar20 = fVar53 * local_88;
      fVar30 = fStack_1e4 * fStack_84;
      fVar19 = fStack_1e0 * fStack_80;
      fVar62 = (fStack_7c * fStack_7c - (float)0x3f000000) * fVar53 +
               (fVar19 + fVar30 + fVar20) * local_88 +
               (fStack_1e0 * fStack_84 - fStack_80 * fStack_1e4) * fStack_7c;
      fVar27 = (fStack_7c * fStack_7c - (float)0x3f000000) * fStack_1e4 +
               (fVar19 + fVar30 + fVar20) * fStack_84 +
               (fVar53 * fStack_80 - local_88 * fStack_1e0) * fStack_7c;
      fVar20 = (fStack_7c * fStack_7c - (float)0x3f000000) * fStack_1e0 +
               (fVar19 + fVar30 + fVar20) * fStack_80 +
               (fStack_1e4 * local_88 - fStack_84 * fVar53) * fStack_7c;
      fVar62 = fVar62 + fVar62;
      fVar27 = fVar27 + fVar27;
      fVar20 = fVar20 + fVar20;
      if (0 < param_6) {
        do {
          fVar30 = (float)iVar12;
          fStack_60 = fVar30 * fVar33;
          fStack_5c = fVar30 * fVar50;
          local_68 = CONCAT44(fVar30 * fVar32,fVar30 * fVar45);
          hkQuaternionf::setAxisAngle
                    ((hkQuaternionf *)local_78,(hkVector4f *)(g_vectorfConstants + 0x1f0),
                     (hkSimdFloat32 *)&local_68);
          fVar28 = local_78[0] * fVar62;
          fVar34 = local_78[1] * fVar27;
          fVar70 = local_78[2] * fVar20;
          fVar30 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar62 +
                   (fVar70 + fVar34 + fVar28) * local_78[0] +
                   (fVar20 * local_78[1] - local_78[2] * fVar27) * local_78[3];
          fVar19 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar27 +
                   (fVar70 + fVar34 + fVar28) * local_78[1] +
                   (fVar62 * local_78[2] - local_78[0] * fVar20) * local_78[3];
          fVar28 = (local_78[3] * local_78[3] - (float)0x3f000000) * fVar20 +
                   (fVar70 + fVar34 + fVar28) * local_78[2] +
                   (fVar27 * local_78[0] - local_78[1] * fVar62) * local_78[3];
          fVar30 = (fVar30 + fVar30) * fStack_19c + fVar21;
          fVar19 = (fVar19 + fVar19) * fStack_19c + fVar31;
          fVar28 = (fVar28 + fVar28) * fStack_19c + fVar60;
          if (local_a0 == (local_9c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,0x10);
          }
          iVar12 = iVar12 + 1;
          pfVar7 = (float *)((long)(int)local_a0 * 0x10 + local_a8);
          *pfVar7 = fVar30 * (float)local_1f8._0_4_ + fVar19 * (float)local_228 +
                    fVar28 * (float)local_238 + fVar35;
          pfVar7[1] = fVar30 * (float)local_1f8._4_4_ + fVar19 * local_228._4_4_ +
                      fVar28 * local_238._4_4_ + fVar44;
          pfVar7[2] = fVar30 * (float)uStack_1f0 + fVar19 * (float)uStack_220 +
                      fVar28 * (float)uStack_230 + fVar47;
          pfVar7[3] = fVar30 * uStack_1f0._4_4_ + fVar19 * uStack_220._4_4_ +
                      fVar28 * uStack_230._4_4_ + fVar51;
          local_a0 = local_a0 + 1;
        } while (iVar12 != param_6);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar4);
  }
  fVar21 = (0.0 - (fVar52 + fStack_19c)) * 0.0;
  fVar31 = (0.0 - (fVar18 + fStack_19c)) * 0.0;
  fVar60 = (0.0 - (fVar26 + fStack_19c)) * 1.0;
  if (local_a0 == (local_9c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_a8,0x10);
  }
  lVar10 = 0;
  pfVar7 = (float *)((long)(int)local_a0 * 0x10 + local_a8);
  *pfVar7 = fVar21 * (float)local_1f8._0_4_ + fVar31 * (float)local_228 + fVar60 * (float)local_238
            + fVar35;
  pfVar7[1] = fVar21 * (float)local_1f8._4_4_ + fVar31 * local_228._4_4_ + fVar60 * local_238._4_4_
              + fVar44;
  pfVar7[2] = fVar21 * (float)uStack_1f0 + fVar31 * (float)uStack_220 + fVar60 * (float)uStack_230 +
              fVar47;
  pfVar7[3] = fVar21 * uStack_1f0._4_4_ + fVar31 * uStack_220._4_4_ + fVar60 * uStack_230._4_4_ +
              fVar51;
  iVar4 = 0;
  local_a0 = local_a0 + 1;
  if (0 < (int)local_a0) {
    do {
      iVar4 = iVar4 + 1;
      pfVar7 = (float *)(local_a8 + lVar10);
      lVar10 = lVar10 + 0x10;
      fVar35 = *pfVar7;
      fVar44 = pfVar7[1];
      fVar47 = pfVar7[2];
      fVar51 = *(float *)(param_7 + 4);
      fVar21 = *(float *)(param_7 + 8);
      fVar31 = *(float *)(param_7 + 0xc);
      fVar60 = *(float *)(param_7 + 0x14);
      fVar45 = *(float *)(param_7 + 0x18);
      fVar52 = *(float *)(param_7 + 0x1c);
      fVar18 = *(float *)(param_7 + 0x24);
      fVar26 = *(float *)(param_7 + 0x28);
      fVar32 = *(float *)(param_7 + 0x2c);
      fVar33 = *(float *)(param_7 + 0x34);
      fVar50 = *(float *)(param_7 + 0x38);
      fVar48 = *(float *)(param_7 + 0x3c);
      *pfVar7 = fVar35 * *(float *)param_7 + fVar44 * *(float *)(param_7 + 0x10) +
                fVar47 * *(float *)(param_7 + 0x20) + *(float *)(param_7 + 0x30);
      pfVar7[1] = fVar35 * fVar51 + fVar44 * fVar60 + fVar47 * fVar18 + fVar33;
      pfVar7[2] = fVar35 * fVar21 + fVar44 * fVar45 + fVar47 * fVar26 + fVar50;
      pfVar7[3] = fVar35 * fVar31 + fVar44 * fVar52 + fVar47 * fVar32 + fVar48;
    } while (iVar4 < (int)local_a0);
  }
  iVar4 = 0;
  local_68 = 0;
  fStack_60 = 0.0;
  fStack_5c = -0.0;
  if (0 < param_6) {
    do {
      iVar4 = iVar4 + 1;
      if ((float)((uint)fStack_5c & 0x3fffffff) == fStack_60) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
      }
      puVar8 = (undefined4 *)((long)(int)fStack_60 * 0x10 + local_68);
      *puVar8 = 0;
      puVar8[1] = iVar4;
      puVar8[2] = iVar4 % param_6 + 1;
      puVar8[3] = 0xffffffff;
      fStack_60 = (float)((int)fStack_60 + 1);
    } while (iVar4 != param_6);
  }
  iVar4 = param_5 + iVar6 * 2;
  fVar35 = fStack_5c;
  fVar44 = fStack_60;
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  else {
    iVar12 = 1;
    iVar5 = param_6 + 1;
    iVar6 = 0;
    do {
      iVar13 = iVar6;
      if (0 < param_6) {
        lVar10 = 0;
        do {
          iVar3 = (int)lVar10;
          iVar9 = (iVar3 + 1) % param_6;
          iVar6 = iVar9 + iVar5;
          if ((float)((uint)fVar35 & 0x3fffffff) == fVar44) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
            fVar44 = fStack_60;
          }
          piVar11 = (int *)((long)(int)fVar44 * 0x10 + local_68);
          *piVar11 = iVar12 + iVar3;
          piVar11[1] = iVar5 + iVar3;
          piVar11[2] = iVar6;
          piVar11[3] = -1;
          fStack_60 = (float)((int)fStack_60 + 1);
          if (fStack_60 == (float)((uint)fStack_5c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
          }
          lVar10 = lVar10 + 1;
          piVar11 = (int *)((long)(int)fStack_60 * 0x10 + local_68);
          *piVar11 = iVar9 + iVar12;
          piVar11[1] = iVar12 + iVar3;
          piVar11[2] = iVar6;
          piVar11[3] = -1;
          fVar44 = (float)((int)fStack_60 + 1);
          fVar35 = fStack_5c;
          fStack_60 = fVar44;
        } while (lVar10 != (ulong)(param_6 - 1) + 1);
      }
      iVar6 = iVar13 + 1;
      iVar5 = iVar5 + param_6;
      iVar12 = iVar12 + param_6;
    } while (iVar6 != iVar4);
    iVar4 = iVar13 * param_6 + param_6 + 1;
  }
  if (0 < param_6) {
    lVar10 = 0;
    do {
      iVar6 = (int)lVar10;
      if ((float)((uint)fVar35 & 0x3fffffff) == fVar44) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
        fVar44 = fStack_60;
      }
      lVar10 = lVar10 + 1;
      piVar11 = (int *)((long)(int)fVar44 * 0x10 + local_68);
      *piVar11 = (iVar6 + 1) % param_6 + iVar4;
      piVar11[1] = iVar4 + iVar6;
      piVar11[2] = param_6 + iVar4;
      piVar11[3] = -1;
      fVar44 = (float)((int)fStack_60 + 1);
      fVar35 = fStack_5c;
      fStack_60 = fVar44;
    } while (lVar10 != (ulong)(param_6 - 1) + 1);
  }
  fStack_60 = 0.0;
  lVar10 = *(long *)(param_8 + 0x10);
  *(float *)(param_8 + 0x28) = fVar44;
  uVar2 = *(undefined8 *)(param_8 + 0x20);
  uVar1 = *(undefined4 *)(param_8 + 0x18);
  *(long *)(param_8 + 0x10) = local_a8;
  iVar4 = *(int *)(param_8 + 0x1c);
  *(uint *)(param_8 + 0x18) = local_a0;
  *(uint *)(param_8 + 0x1c) = local_9c;
  *(long *)(param_8 + 0x20) = local_68;
  fStack_5c = *(float *)(param_8 + 0x2c);
  *(float *)(param_8 + 0x2c) = fVar35;
  local_a8 = lVar10;
  local_9c = iVar4;
  if (-1 < (int)fStack_5c) {
    local_a0 = uVar1;
    local_68 = uVar2;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uVar2,(int)fStack_5c << 4);
  }
  local_68 = 0;
  fStack_5c = -0.0;
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 4);
  }
  return;
}

