// hkpSampledHeightFieldShape::castRayCoarseTreeInternal(hkVector4f const&, hkVector4f const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x12388b0

/* hkpSampledHeightFieldShape::castRayCoarseTreeInternal(hkVector4f const&, hkVector4f const&,
   hkpCdBody const&, hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castRayCoarseTreeInternal
          (hkpSampledHeightFieldShape *this,hkVector4f *param_1,hkVector4f *param_2,
          hkpCdBody *param_3,hkpRayHitCollector *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  float fVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined8 *in_FS_OFFSET;
  bool bVar29;
  float fVar36;
  float fVar37;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar38;
  undefined4 uVar46;
  float fVar47;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar48;
  undefined1 auVar45 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar58;
  float fVar59;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar57 [16];
  float fVar65;
  float fVar70;
  undefined1 in_XMM3 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar71;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar81;
  float fVar83;
  float fVar84;
  undefined1 auVar82 [16];
  float fVar85;
  float fVar87;
  undefined1 auVar86 [16];
  float fVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 local_7d8 [16];
  uint local_798;
  uint uStack_790;
  uint uStack_78c;
  uint local_788;
  uint uStack_780;
  uint uStack_77c;
  uint local_778;
  uint uStack_770;
  uint uStack_76c;
  uint local_768;
  uint uStack_760;
  uint uStack_75c;
  int local_750;
  uint local_74c;
  int local_740;
  uint local_73c;
  undefined1 local_738 [16];
  int local_728;
  uint local_724;
  float local_718;
  uint uStack_714;
  float fStack_710;
  float fStack_70c;
  undefined1 local_708 [16];
  float local_6f8;
  uint uStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float local_6e8;
  uint uStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  undefined1 local_6d8 [16];
  undefined1 local_6c8 [4];
  undefined1 auStack_6c4 [8];
  float fStack_6bc;
  float local_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  undefined1 local_6a8 [8];
  float fStack_6a0;
  float fStack_69c;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined1 local_688 [8];
  float fStack_680;
  float fStack_67c;
  undefined4 local_678;
  int local_674;
  undefined4 local_668;
  undefined4 local_648;
  undefined1 local_638 [8];
  float afStack_630 [2];
  undefined8 local_628;
  ulong uStack_620;
  float local_618 [378];
  
  lVar3 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "TtrcHeightFieldCoarse";
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  local_6b8 = *(float *)param_1;
  fStack_6b4 = *(float *)(param_1 + 4);
  fStack_6b0 = *(float *)(param_1 + 8);
  fStack_6ac = *(float *)(param_1 + 0xc);
  local_6a8._0_4_ =
       ~-(uint)(*(float *)param_2 - local_6b8 == 0.0) & (uint)(*(float *)param_2 - local_6b8);
  local_6a8._4_4_ =
       ~-(uint)(*(float *)(param_2 + 4) - fStack_6b4 == 0.0) &
       (uint)(*(float *)(param_2 + 4) - fStack_6b4);
  fStack_6a0 = (float)(~-(uint)(*(float *)(param_2 + 8) - fStack_6b0 == 0.0) &
                      (uint)(*(float *)(param_2 + 8) - fStack_6b0));
  fStack_69c = 1.0;
  auVar66 = rcpps(in_XMM3,_local_6a8);
  auVar53._4_4_ = -(uint)(0.0 <= (float)local_6a8._4_4_);
  auVar53._0_4_ = -(uint)(0.0 <= (float)local_6a8._0_4_);
  auVar53._8_4_ = -(uint)(0.0 <= fStack_6a0);
  auVar53._12_4_ = 0xffffffff;
  uVar13 = movmskps(0x1445b90,auVar53);
  uVar20 = (uint)*(float *)param_1;
  local_698 = CONCAT44(~-(uint)((float)local_6a8._4_4_ == 0.0) &
                       (uint)(((float)0x40000000 - (float)local_6a8._4_4_ * auVar66._4_4_) *
                             auVar66._4_4_) |
                       -(uint)((float)local_6a8._4_4_ == 0.0) &
                       (local_6a8._4_4_ & 0x80000000 ^ 0x7f7fffee),
                       ~-(uint)((float)local_6a8._0_4_ == 0.0) &
                       (uint)(((float)0x40000000 - (float)local_6a8._0_4_ * auVar66._0_4_) *
                             auVar66._0_4_) |
                       -(uint)((float)local_6a8._0_4_ == 0.0) &
                       (local_6a8._0_4_ & 0x80000000 ^ 0x7f7fffee));
  uStack_690 = CONCAT44(uVar13,~-(uint)(fStack_6a0 == 0.0) &
                               (uint)(((float)0x40000000 - fStack_6a0 * auVar66._8_4_) *
                                     auVar66._8_4_) |
                               -(uint)(fStack_6a0 == 0.0) &
                               ((uint)fStack_6a0 & 0x80000000 ^ 0x7f7fffee)) & 0x7ffffffff |
               0x3f00000000000000;
  uVar14 = *(int *)(this + 0x34) - 2;
  uVar16 = 0;
  if ((-1 < (int)uVar20) && (uVar16 = uVar14, (int)uVar20 <= (int)uVar14)) {
    uVar16 = uVar20;
  }
  uVar18 = (uint)*(float *)(param_1 + 8);
  uVar21 = *(int *)(this + 0x38) - 2;
  uVar20 = 0;
  if ((-1 < (int)uVar18) && (uVar20 = uVar21, (int)uVar18 <= (int)uVar21)) {
    uVar20 = uVar18;
  }
  uVar23 = (uint)*(float *)param_2;
  uVar18 = 0;
  if ((-1 < (int)uVar23) && (uVar18 = uVar14, (int)uVar23 <= (int)uVar14)) {
    uVar18 = uVar23;
  }
  uVar23 = (uint)*(float *)(param_2 + 8);
  uVar14 = 0;
  if ((-1 < (int)uVar23) && (uVar14 = uVar21, (int)uVar23 <= (int)uVar21)) {
    uVar14 = uVar23;
  }
  uVar18 = uVar18 ^ uVar16;
  uVar21 = 0x20;
  if (uVar18 != 0) {
    uVar21 = 0x1f;
    if (uVar18 != 0) {
      for (; uVar18 >> uVar21 == 0; uVar21 = uVar21 - 1) {
      }
    }
    uVar21 = uVar21 ^ 0x1f;
  }
  uVar14 = uVar14 ^ uVar20;
  uVar18 = 0x20;
  if (uVar14 != 0) {
    uVar18 = 0x1f;
    if (uVar14 != 0) {
      for (; uVar14 >> uVar18 == 0; uVar18 = uVar18 - 1) {
      }
    }
    uVar18 = uVar18 ^ 0x1f;
  }
  if (uVar18 <= uVar21) {
    uVar21 = uVar18;
  }
  fVar19 = (float)(0x20 - uVar21);
  bVar17 = SUB41(fVar19,0);
  fVar28 = (float)((int)uVar16 >> (bVar17 & 0x1f));
  iVar15 = 1 << (bVar17 & 0x1f);
  fVar27 = (float)((int)uVar20 >> (bVar17 & 0x1f));
  local_638._0_4_ = (float)((int)fVar28 * iVar15);
  local_638._4_4_ = *(undefined4 *)(this + 0x2c);
  register0x00001208 = (float)((int)fVar27 * iVar15);
  register0x0000120c = 0;
  local_628 = CONCAT44(*(undefined4 *)(this + 0x30),(float)(((int)fVar28 + 1) * iVar15));
  uStack_620 = (ulong)(uint)(float)(iVar15 * ((int)fVar27 + 1));
  local_618[0] = fVar19;
  local_618[1] = fVar28;
  local_618[2] = fVar27;
  uVar13 = (**(code **)(*(long *)this + 0xb8))();
  if ((char)uVar13 == '\0') {
    local_738 = ZEXT816(0);
  }
  else {
    local_738._8_4_ = 0xffffffff;
    local_738._0_8_ = 0xffffffffffffffff;
    local_738._12_4_ = 0xffffffff;
  }
  auVar66._4_4_ = -(uint)((float)local_6a8._4_4_ < 0.0);
  auVar66._0_4_ = -(uint)((float)local_6a8._0_4_ < 0.0);
  auVar66._8_4_ = -(uint)(fStack_6a0 < 0.0);
  auVar66._12_4_ = -(uint)(fStack_69c < 0.0);
  uVar16 = movmskps(uVar13,auVar66);
  uVar16 = uVar16 & 5;
  if (uVar16 == 4) {
    local_728 = 1;
    iVar15 = 0x14;
    lVar24 = 0;
    local_74c = 0;
    iVar25 = 4;
    iVar26 = 0x10;
    local_740 = 0;
    local_73c = 1;
    local_724 = 3;
  }
  else if (uVar16 == 5) {
    local_728 = 1;
    iVar15 = 4;
    iVar25 = 0;
    local_74c = 1;
    lVar24 = 0x10;
    iVar26 = 0x14;
    local_740 = 0;
    local_73c = 0;
    local_724 = 2;
  }
  else {
    local_728 = 0;
    bVar29 = uVar16 == 1;
    local_74c = (uint)bVar29;
    local_73c = (uint)!bVar29;
    iVar25 = (uint)!bVar29 * 4 + 0x10;
    lVar24 = 4;
    if (bVar29) {
      lVar24 = 0x14;
    }
    local_740 = 1;
    iVar15 = 0x10;
    if (bVar29) {
      iVar15 = 0;
    }
    iVar26 = local_74c << 2;
    local_724 = local_74c;
  }
  auVar53 = *(undefined1 (*) [16])(&DAT_014e7270 + lVar24 * 4);
  iVar22 = 1;
  auVar66 = *(undefined1 (*) [16])(&DAT_014e7270 + (long)iVar26 * 4);
  local_750 = 0;
  auVar1 = *(undefined1 (*) [16])(&DAT_014e7270 + (long)iVar25 * 4);
  auVar2 = *(undefined1 (*) [16])(&DAT_014e7270 + (long)iVar15 * 4);
  while( true ) {
    lVar24 = (long)local_750;
    fVar36 = *(float *)*(undefined1 (*) [16])(local_638 + lVar24 * 0x30);
    fVar37 = *(float *)(local_638 + lVar24 * 0x30 + 4);
    fVar49 = afStack_630[lVar24 * 0xc];
    fVar58 = afStack_630[lVar24 * 0xc + 1];
    fVar97 = afStack_630[lVar24 * 0xc + 2];
    fVar73 = afStack_630[lVar24 * 0xc + 3];
    fVar98 = local_618[lVar24 * 0xc + -2];
    fVar99 = local_618[lVar24 * 0xc + -1];
    if (fVar19 == 0.0) {
      iVar22 = local_750;
      if (((int)fVar28 < *(int *)(this + 0x34) + -1) && ((int)fVar27 < *(int *)(this + 0x38) + -1))
      {
        uVar16 = (**(code **)(*(long *)this + 0xb0))(this,fVar28,fVar27);
        uVar14 = (**(code **)(*(long *)this + 0xb0))(this,(int)fVar28 + 1,fVar27);
        local_7d8._4_4_ = (**(code **)(*(long *)this + 0xb0))(this,(int)fVar28 + 1,(int)fVar27 + 1);
        local_7d8._0_4_ = local_7d8._4_4_;
        local_7d8._8_4_ = local_7d8._4_4_;
        local_7d8._12_4_ = local_7d8._4_4_;
        auVar30._0_4_ = (**(code **)(*(long *)this + 0xb0))(this,fVar28,(int)fVar27 + 1);
        auVar8._4_4_ = uVar16;
        auVar8._0_4_ = uVar16;
        auVar8._8_4_ = uVar16;
        auVar8._12_4_ = uVar16;
        auVar9._4_4_ = uVar14;
        auVar9._0_4_ = uVar14;
        auVar9._8_4_ = uVar14;
        auVar9._12_4_ = uVar14;
        auVar30._4_4_ = auVar30._0_4_;
        auVar30._8_4_ = auVar30._0_4_;
        auVar30._12_4_ = auVar30._0_4_;
        auVar91 = minps(local_7d8,auVar30);
        auVar54 = minps(auVar8,auVar9);
        auVar86 = maxps(local_7d8,auVar30);
        auVar39 = maxps(auVar8,auVar9);
        auVar54 = minps(auVar54,auVar91);
        auVar39 = maxps(auVar39,auVar86);
        uVar13 = *(undefined4 *)(param_4 + 8);
        fVar19 = auVar54._0_4_;
        auVar42._4_4_ = fVar19;
        auVar42._0_4_ = fVar36;
        auVar89._4_4_ = uVar13;
        auVar89._0_4_ = uVar13;
        auVar89._8_4_ = uVar13;
        auVar89._12_4_ = uVar13;
        auVar77._0_8_ =
             CONCAT44((fVar19 - fStack_6b4) * local_698._4_4_,
                      (fVar36 - local_6b8) * (float)local_698);
        auVar77._8_4_ = (fVar49 - fStack_6b0) * (float)uStack_690;
        auVar77._12_4_ = (fVar58 - fStack_6ac) * uStack_690._4_4_;
        auVar40._0_4_ = (fVar97 - local_6b8) * (float)local_698;
        auVar40._4_4_ = (auVar39._0_4_ - fStack_6b4) * local_698._4_4_;
        auVar40._8_4_ = (fVar98 - fStack_6b0) * (float)uStack_690;
        auVar40._12_4_ = (fVar99 - fStack_6ac) * uStack_690._4_4_;
        auVar55._8_4_ = auVar77._8_4_;
        auVar55._0_8_ = auVar77._0_8_;
        auVar55._12_4_ = auVar77._12_4_;
        auVar54 = minps(auVar55,auVar40);
        auVar39 = maxps(auVar40,auVar77);
        uVar13 = auVar54._0_4_;
        uVar46 = auVar54._4_4_;
        auVar56._8_4_ = auVar54._8_4_;
        auVar92._4_4_ = uVar13;
        auVar92._0_4_ = uVar13;
        auVar92._8_4_ = uVar13;
        auVar92._12_4_ = uVar13;
        auVar78._4_4_ = uVar46;
        auVar78._0_4_ = uVar46;
        auVar78._8_4_ = uVar46;
        auVar78._12_4_ = uVar46;
        auVar54 = maxps(auVar78,auVar92);
        auVar56._4_4_ = auVar56._8_4_;
        auVar56._0_4_ = auVar56._8_4_;
        auVar56._12_4_ = auVar56._8_4_;
        uVar13 = auVar39._0_4_;
        uVar46 = auVar39._4_4_;
        auVar41._8_4_ = auVar39._8_4_;
        auVar93._4_4_ = uVar13;
        auVar93._0_4_ = uVar13;
        auVar93._8_4_ = uVar13;
        auVar93._12_4_ = uVar13;
        auVar39 = maxps(auVar56,auVar54);
        auVar79._4_4_ = uVar46;
        auVar79._0_4_ = uVar46;
        auVar79._8_4_ = uVar46;
        auVar79._12_4_ = uVar46;
        auVar86 = minps(auVar79,auVar93);
        auVar41._4_4_ = auVar41._8_4_;
        auVar41._0_4_ = auVar41._8_4_;
        auVar41._12_4_ = auVar41._8_4_;
        auVar54 = maxps(auVar39,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar39 = minps(auVar41,auVar86);
        auVar39 = minps(auVar39,auVar89);
        if (auVar54._0_4_ <= auVar39._0_4_) {
          auVar42._8_4_ = fVar19;
          auVar42._12_4_ = uVar14;
          auVar7._4_8_ = auVar42._8_8_;
          auVar7._0_4_ = uVar14;
          auVar43._0_8_ = auVar7._0_8_ << 0x20;
          auVar43._8_4_ = fVar49;
          auVar43._12_4_ = fVar58;
          local_708._4_12_ = auVar43._4_12_;
          local_708._0_4_ = fVar97;
          local_6d8._0_4_ = (uint)fVar97 & local_738._0_4_;
          local_6d8._4_4_ = local_7d8._4_4_ & local_738._4_4_;
          local_6d8._8_4_ = (uint)fVar98 & local_738._8_4_;
          local_6d8._12_4_ = (uint)fVar99 & local_738._12_4_;
          auVar31._0_4_ = ~local_738._0_4_ & (uint)fVar97;
          auVar31._4_4_ = ~local_738._4_4_ & uVar14;
          auVar31._8_4_ = ~local_738._8_4_ & (uint)fVar49;
          auVar31._12_4_ = ~local_738._12_4_ & (uint)fVar58;
          local_6d8 = local_6d8 | auVar31;
          local_678 = 0x3f800000;
          local_674 = -1;
          local_648 = 0;
          local_668 = 0xffffffff;
          local_718 = fVar36;
          uStack_714 = uVar16;
          fStack_710 = fVar49;
          fStack_70c = fVar58;
          local_6f8 = fVar97;
          uStack_6f4 = local_7d8._4_4_;
          fStack_6f0 = fVar98;
          fStack_6ec = fVar99;
          local_6e8 = fVar36;
          uStack_6e4 = auVar30._0_4_;
          fStack_6e0 = fVar98;
          fStack_6dc = fVar58;
          _local_6c8 = auVar89;
          iVar15 = hkcdRayCastTriangle::safeUsingDynamicTolerance
                             (&local_6b8,&local_6e8,&local_718,local_6d8,0,local_6c8,local_688);
          if (iVar15 != 0) {
            fVar49 = (float)local_688._0_4_ * *(float *)(this + 0x60);
            fVar58 = (float)local_688._4_4_ * *(float *)(this + 100);
            fStack_680 = fStack_680 * *(float *)(this + 0x68);
            fVar19 = fVar49 * fVar49;
            fVar36 = fVar58 * fVar58;
            fVar37 = fStack_680 * fStack_680;
            auVar69._4_4_ = fVar19;
            auVar69._0_4_ = fVar19;
            auVar69._8_4_ = fVar19;
            auVar69._12_4_ = fVar19;
            auVar35._0_4_ = fVar37 + fVar36 + fVar19;
            auVar35._4_4_ = fVar37 + fVar36 + fVar19;
            auVar35._8_4_ = fVar37 + fVar36 + fVar19;
            auVar35._12_4_ = fVar37 + fVar36 + fVar19;
            auVar39 = rsqrtps(auVar69,auVar35);
            fVar19 = auVar39._0_4_;
            fVar36 = auVar39._4_4_;
            fVar37 = auVar39._8_4_;
            fVar97 = auVar39._12_4_;
            local_674 = (int)fVar27 * 0x10000 + (int)fVar28 * 2;
            local_678 = local_6c8;
            local_688._4_4_ =
                 fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar35._4_4_ * fVar36 * fVar36)
                 * fVar58;
            local_688._0_4_ =
                 fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar35._0_4_ * fVar19 * fVar19)
                 * fVar49;
            fStack_680 = fVar37 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar35._8_4_ * fVar37 * fVar37) * fStack_680;
            fStack_67c = fVar97 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar35._12_4_ * fVar97 * fVar97) *
                         fStack_67c * *(float *)(this + 0x6c);
            (*(code *)**(undefined8 **)param_4)(param_4,param_3,local_688);
          }
          auVar44._0_4_ = ~local_738._0_4_ & (uint)local_6e8;
          auVar44._4_4_ = ~local_738._4_4_ & uStack_6e4;
          auVar44._8_4_ = ~local_738._8_4_ & (uint)fStack_6e0;
          auVar44._12_4_ = ~local_738._12_4_ & (uint)fStack_6dc;
          auVar32._0_4_ = local_738._0_4_ & (uint)local_718;
          auVar32._4_4_ = local_738._4_4_ & uStack_714;
          auVar32._8_4_ = local_738._8_4_ & (uint)fStack_710;
          auVar32._12_4_ = local_738._12_4_ & (uint)fStack_70c;
          local_6d8 = auVar32 | auVar44;
          _local_6c8 = auVar89;
          iVar15 = hkcdRayCastTriangle::safeUsingDynamicTolerance
                             (&local_6b8,local_708,&local_6f8,local_6d8,0,local_6c8,local_688);
          if (iVar15 != 0) {
            fVar49 = (float)local_688._0_4_ * *(float *)(this + 0x60);
            fVar58 = (float)local_688._4_4_ * *(float *)(this + 100);
            fStack_680 = fStack_680 * *(float *)(this + 0x68);
            fVar19 = fVar49 * fVar49;
            fVar36 = fVar58 * fVar58;
            fVar37 = fStack_680 * fStack_680;
            auVar67._4_4_ = fVar19;
            auVar67._0_4_ = fVar19;
            auVar67._8_4_ = fVar19;
            auVar67._12_4_ = fVar19;
            auVar33._0_4_ = fVar37 + fVar36 + fVar19;
            auVar33._4_4_ = fVar37 + fVar36 + fVar19;
            auVar33._8_4_ = fVar37 + fVar36 + fVar19;
            auVar33._12_4_ = fVar37 + fVar36 + fVar19;
            auVar39 = rsqrtps(auVar67,auVar33);
            fVar19 = auVar39._0_4_;
            fVar36 = auVar39._4_4_;
            fVar37 = auVar39._8_4_;
            fVar97 = auVar39._12_4_;
            local_674 = (int)fVar27 * 0x10000 + 1 + (int)fVar28 * 2;
            local_678 = local_6c8;
            local_688._4_4_ =
                 fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar33._4_4_ * fVar36 * fVar36)
                 * fVar58;
            local_688._0_4_ =
                 fVar19 * (float)0x3f000000 * ((float)0x40400000 - auVar33._0_4_ * fVar19 * fVar19)
                 * fVar49;
            fStack_680 = fVar37 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar33._8_4_ * fVar37 * fVar37) * fStack_680;
            fStack_67c = fVar97 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar33._12_4_ * fVar97 * fVar97) *
                         fStack_67c * *(float *)(this + 0x6c);
            (*(code *)**(undefined8 **)param_4)(param_4,param_3,local_688);
          }
        }
      }
    }
    else {
      fVar19 = (float)((int)fVar19 + -1);
      local_688._4_4_ = fVar73;
      local_688._0_4_ = fVar73;
      fStack_680 = fVar73;
      fStack_67c = fVar73;
      auStack_6c4._0_4_ = fVar37;
      local_6c8 = (undefined1  [4])fVar37;
      auStack_6c4._4_4_ = fVar37;
      fStack_6bc = fVar37;
      fVar72 = fVar37;
      fVar100 = fVar37;
      fVar73 = fVar37;
      if (*(int *)(this + 0x28) <= (int)fVar19) {
        (**(code **)(*(long *)this + 0xa8))(this,fVar19,fVar28,fVar27,local_6c8,local_688);
        fVar38 = local_6c8;
        fVar73 = local_6c8._4_4_;
        fVar47 = local_6c8._8_4_;
        fVar48 = local_6c8._12_4_;
        uVar5 = local_6c8._8_8_;
        if (local_724 == 2) {
          auStack_6c4._4_4_ = fVar38;
          _local_6c8 = uVar5;
          fStack_6bc = fVar73;
          auVar39._8_4_ = local_688._0_4_;
          auVar39._0_8_ = local_688._8_8_;
          auVar39._12_4_ = local_688._4_4_;
          fVar37 = fVar47;
          fVar72 = fVar48;
          fVar100 = fVar38;
          _local_688 = auVar39;
        }
        else if (local_724 == 3) {
          auStack_6c4._0_4_ = fVar38;
          local_6c8 = (undefined1  [4])fVar48;
          auStack_6c4._4_4_ = fVar73;
          fStack_6bc = fVar47;
          auVar54._4_4_ = local_688._0_4_;
          auVar54._0_4_ = fStack_67c;
          auVar54._8_4_ = local_688._4_4_;
          auVar54._12_4_ = fStack_680;
          fVar37 = fVar48;
          fVar72 = fVar38;
          fVar100 = fVar73;
          fVar73 = fVar47;
          _local_688 = auVar54;
        }
        else if (local_724 == 1) {
          auVar86._12_4_ = fVar38;
          auVar86._0_12_ = _auStack_6c4;
          auVar91._12_4_ = local_688._0_4_;
          auVar91._0_12_ = local_688._4_12_;
          fVar37 = fVar73;
          fVar72 = fVar47;
          fVar100 = fVar48;
          fVar73 = fVar38;
          _local_6c8 = auVar86;
          _local_688 = auVar91;
        }
        else {
          fVar37 = fVar38;
          fVar72 = fVar73;
          fVar100 = fVar47;
          fVar73 = fVar48;
        }
      }
      local_798 = auVar66._0_4_;
      uStack_790 = auVar66._8_4_;
      uStack_78c = auVar66._12_4_;
      fVar74 = (fVar36 + fVar97) * (float)0x3f000000;
      fVar75 = (fVar49 + fVar98) * (float)0x3f000000;
      fVar76 = (fVar58 + fVar99) * (float)0x3f000000;
      fVar50 = (float)(local_798 & (uint)fVar74 | ~local_798 & (uint)fVar36);
      fVar59 = (float)(uStack_790 & (uint)fVar75 | ~uStack_790 & (uint)fVar49);
      fVar62 = (float)(uStack_78c & (uint)fVar76 | ~uStack_78c & (uint)fVar58);
      fVar38 = (float)(local_798 & (uint)fVar97 | ~local_798 & (uint)fVar74);
      fVar47 = (float)(uStack_790 & (uint)fVar98 | ~uStack_790 & (uint)fVar75);
      fVar48 = (float)(uStack_78c & (uint)fVar99 | ~uStack_78c & (uint)fVar76);
      local_788 = auVar53._0_4_;
      uStack_780 = auVar53._8_4_;
      uStack_77c = auVar53._12_4_;
      fVar65 = (float)(local_788 & (uint)fVar74 | ~local_788 & (uint)fVar36);
      fVar70 = (float)(uStack_780 & (uint)fVar75 | ~uStack_780 & (uint)fVar49);
      fVar71 = (float)(uStack_77c & (uint)fVar76 | ~uStack_77c & (uint)fVar58);
      fVar51 = (float)(local_788 & (uint)fVar97 | ~local_788 & (uint)fVar74);
      fVar60 = (float)(uStack_780 & (uint)fVar98 | ~uStack_780 & (uint)fVar75);
      fVar63 = (float)(uStack_77c & (uint)fVar99 | ~uStack_77c & (uint)fVar76);
      auVar45._4_4_ = fVar72;
      auVar45._0_4_ = fVar65;
      auVar45._8_4_ = fVar70;
      auVar45._12_4_ = fVar71;
      local_778 = auVar1._0_4_;
      uStack_770 = auVar1._8_4_;
      uStack_76c = auVar1._12_4_;
      fVar52 = (float)(local_778 & (uint)fVar74 | ~local_778 & (uint)fVar36);
      fVar61 = (float)(uStack_770 & (uint)fVar75 | ~uStack_770 & (uint)fVar49);
      fVar64 = (float)(uStack_76c & (uint)fVar76 | ~uStack_76c & (uint)fVar58);
      local_768 = auVar2._0_4_;
      uStack_760 = auVar2._8_4_;
      uStack_75c = auVar2._12_4_;
      fVar85 = (float)(local_778 & (uint)fVar97 | ~local_778 & (uint)fVar74);
      fVar87 = (float)(uStack_770 & (uint)fVar98 | ~uStack_770 & (uint)fVar75);
      fVar88 = (float)(uStack_76c & (uint)fVar99 | ~uStack_76c & (uint)fVar76);
      auVar68._4_4_ = fVar100;
      auVar68._0_4_ = fVar52;
      auVar68._8_4_ = fVar61;
      auVar68._12_4_ = fVar64;
      auVar57._4_4_ = local_688._8_4_;
      auVar57._0_4_ = fVar85;
      auVar57._8_4_ = fVar87;
      auVar57._12_4_ = fVar88;
      fVar81 = (float)(local_768 & (uint)fVar74 | ~local_768 & (uint)fVar36);
      fVar83 = (float)(uStack_760 & (uint)fVar75 | ~uStack_760 & (uint)fVar49);
      fVar84 = (float)(uStack_75c & (uint)fVar76 | ~uStack_75c & (uint)fVar58);
      fVar36 = (float)((uint)fVar97 & local_768 | ~local_768 & (uint)fVar74);
      fVar49 = (float)((uint)fVar98 & uStack_760 | ~uStack_760 & (uint)fVar75);
      fVar58 = (float)((uint)fVar99 & uStack_75c | ~uStack_75c & (uint)fVar76);
      uVar13 = *(undefined4 *)(param_4 + 8);
      auVar34._4_4_ = uVar13;
      auVar34._0_4_ = uVar13;
      auVar34._8_4_ = uVar13;
      auVar34._12_4_ = uVar13;
      auVar106._0_8_ =
           CONCAT44((fVar37 - fStack_6b4) * local_698._4_4_,(fVar50 - local_6b8) * (float)local_698)
      ;
      auVar106._8_4_ = (fVar59 - fStack_6b0) * (float)uStack_690;
      auVar106._12_4_ = (fVar62 - fStack_6ac) * uStack_690._4_4_;
      fVar97 = (fVar52 - local_6b8) * (float)local_698;
      fVar98 = (fVar100 - fStack_6b4) * local_698._4_4_;
      fVar99 = (fVar61 - fStack_6b0) * (float)uStack_690;
      fVar100 = (fVar64 - fStack_6ac) * uStack_690._4_4_;
      auVar90._0_4_ = (fVar38 - local_6b8) * (float)local_698;
      auVar90._4_4_ = (local_688._0_4_ - fStack_6b4) * local_698._4_4_;
      auVar90._8_4_ = (fVar47 - fStack_6b0) * (float)uStack_690;
      auVar90._12_4_ = (fVar48 - fStack_6ac) * uStack_690._4_4_;
      auVar101._0_8_ =
           CONCAT44((fVar72 - fStack_6b4) * local_698._4_4_,(fVar65 - local_6b8) * (float)local_698)
      ;
      auVar101._8_4_ = (fVar70 - fStack_6b0) * (float)uStack_690;
      auVar101._12_4_ = (fVar71 - fStack_6ac) * uStack_690._4_4_;
      auVar94._0_8_ =
           CONCAT44((fVar73 - fStack_6b4) * local_698._4_4_,(fVar81 - local_6b8) * (float)local_698)
      ;
      auVar94._8_4_ = (fVar83 - fStack_6b0) * (float)uStack_690;
      auVar94._12_4_ = (fVar84 - fStack_6ac) * uStack_690._4_4_;
      auVar113._8_4_ = auVar106._8_4_;
      auVar113._0_8_ = auVar106._0_8_;
      auVar113._12_4_ = auVar106._12_4_;
      auVar103._0_4_ = (fVar51 - local_6b8) * (float)local_698;
      auVar103._4_4_ = (local_688._4_4_ - fStack_6b4) * local_698._4_4_;
      auVar103._8_4_ = (fVar60 - fStack_6b0) * (float)uStack_690;
      auVar103._12_4_ = (fVar63 - fStack_6ac) * uStack_690._4_4_;
      auVar82._0_4_ = (fVar85 - local_6b8) * (float)local_698;
      auVar82._4_4_ = (local_688._8_4_ - fStack_6b4) * local_698._4_4_;
      auVar82._8_4_ = (fVar87 - fStack_6b0) * (float)uStack_690;
      auVar82._12_4_ = (fVar88 - fStack_6ac) * uStack_690._4_4_;
      auVar114 = minps(auVar113,auVar90);
      auVar80._0_4_ = (fVar36 - local_6b8) * (float)local_698;
      auVar80._4_4_ = (local_688._12_4_ - fStack_6b4) * local_698._4_4_;
      auVar80._8_4_ = (fVar49 - fStack_6b0) * (float)uStack_690;
      auVar80._12_4_ = (fVar58 - fStack_6ac) * uStack_690._4_4_;
      auVar91 = maxps(auVar90,auVar106);
      auVar111._8_4_ = auVar101._8_4_;
      auVar111._0_8_ = auVar101._0_8_;
      auVar111._12_4_ = auVar101._12_4_;
      auVar107._4_4_ = fVar98;
      auVar107._0_4_ = fVar97;
      auVar107._8_4_ = fVar99;
      auVar107._12_4_ = fVar100;
      auVar112 = minps(auVar111,auVar103);
      auVar108 = minps(auVar107,auVar82);
      auVar86 = maxps(auVar103,auVar101);
      auVar102._8_4_ = auVar94._8_4_;
      auVar102._0_8_ = auVar94._0_8_;
      auVar102._12_4_ = auVar94._12_4_;
      auVar103 = minps(auVar102,auVar80);
      auVar6._4_4_ = fVar98;
      auVar6._0_4_ = fVar97;
      auVar6._8_4_ = fVar99;
      auVar6._12_4_ = fVar100;
      auVar54 = maxps(auVar82,auVar6);
      auVar39 = maxps(auVar80,auVar94);
      auVar95._0_8_ = auVar114._0_8_;
      auVar115._4_4_ = auVar112._8_4_;
      auVar115._0_4_ = auVar114._8_4_;
      auVar95._8_4_ = auVar114._4_4_;
      auVar95._12_4_ = auVar112._4_4_;
      auVar104._4_4_ = auVar112._0_4_;
      auVar104._0_4_ = auVar114._0_4_;
      auVar115._12_4_ = auVar103._8_4_;
      auVar115._8_4_ = auVar108._8_4_;
      auVar109._0_8_ = auVar54._0_8_;
      auVar104._12_4_ = auVar103._0_4_;
      auVar104._8_4_ = auVar108._0_4_;
      auVar96._0_8_ = auVar91._0_8_;
      auVar109._8_4_ = auVar54._4_4_;
      auVar109._12_4_ = auVar39._4_4_;
      auVar110._8_8_ = auVar109._8_8_;
      auVar112._12_4_ = auVar39._0_4_;
      auVar112._8_4_ = auVar54._0_4_;
      auVar96._8_4_ = auVar91._4_4_;
      auVar96._12_4_ = auVar86._4_4_;
      auVar112._4_4_ = auVar86._0_4_;
      auVar112._0_4_ = auVar91._0_4_;
      auVar114._12_4_ = auVar39._8_4_;
      auVar114._8_4_ = auVar54._8_4_;
      auVar114._4_4_ = auVar86._8_4_;
      auVar114._0_4_ = auVar91._8_4_;
      auVar108._8_4_ = auVar108._4_4_;
      auVar108._0_8_ = auVar95._8_8_;
      auVar108._12_4_ = auVar103._4_4_;
      auVar86 = maxps(auVar104,auVar108);
      auVar110._0_8_ = auVar96._8_8_;
      auVar91 = maxps(auVar115,(undefined1  [16])g_vectorfConstants._32_16_);
      auVar39 = minps(auVar112,auVar110);
      auVar54 = minps(auVar114,auVar34);
      auVar86 = maxps(auVar86,auVar91);
      auVar39 = minps(auVar39,auVar54);
      auVar105._4_4_ = -(uint)(auVar86._4_4_ <= auVar39._4_4_);
      auVar105._0_4_ = -(uint)(auVar86._0_4_ <= auVar39._0_4_);
      auVar105._8_4_ = -(uint)(auVar86._8_4_ <= auVar39._8_4_);
      auVar105._12_4_ = -(uint)(auVar86._12_4_ <= auVar39._12_4_);
      uVar16 = movmskps((int)param_4,auVar105);
      if ((uVar16 & 4) != 0) {
        local_618[lVar24 * 0xc] = fVar19;
        local_618[lVar24 * 0xc + 1] = (float)(local_73c + (int)fVar28 * 2);
        local_618[lVar24 * 0xc + 2] = (float)(local_740 + (int)fVar27 * 2);
        *(undefined1 (*) [16])(local_638 + lVar24 * 0x30) = auVar68;
        *(undefined1 (*) [16])(afStack_630 + lVar24 * 0xc + 2) = auVar57;
        local_750 = iVar22;
      }
      if ((uVar16 & 2) == 0) {
        if ((uVar16 & 8) != 0) {
          lVar24 = (long)local_750;
          local_750 = local_750 + 1;
          local_618[lVar24 * 0xc] = fVar19;
          local_618[lVar24 * 0xc + 1] = (float)(local_728 + (int)fVar28 * 2);
          local_618[lVar24 * 0xc + 2] = (float)(local_73c + (int)fVar27 * 2);
          *(float *)(local_638 + lVar24 * 0x30) = fVar81;
          *(float *)(local_638 + lVar24 * 0x30 + 4) = fVar73;
          afStack_630[lVar24 * 0xc] = fVar83;
          afStack_630[lVar24 * 0xc + 1] = fVar84;
          afStack_630[lVar24 * 0xc + 2] = fVar36;
          afStack_630[lVar24 * 0xc + 3] = local_688._12_4_;
          local_618[lVar24 * 0xc + -2] = fVar49;
          local_618[lVar24 * 0xc + -1] = fVar58;
        }
      }
      else {
        lVar24 = (long)local_750;
        auVar12._4_4_ = local_688._4_4_;
        auVar12._0_4_ = fVar51;
        auVar12._8_4_ = fVar60;
        auVar12._12_4_ = fVar63;
        local_750 = local_750 + 1;
        local_618[lVar24 * 0xc + 1] = (float)(local_740 + (int)fVar28 * 2);
        local_618[lVar24 * 0xc] = fVar19;
        local_618[lVar24 * 0xc + 2] = (float)(local_74c + (int)fVar27 * 2);
        *(undefined1 (*) [16])(local_638 + lVar24 * 0x30) = auVar45;
        *(undefined1 (*) [16])(afStack_630 + lVar24 * 0xc + 2) = auVar12;
      }
      iVar22 = local_750;
      if ((uVar16 & 1) != 0) {
        lVar24 = (long)local_750;
        auVar10._4_4_ = fVar37;
        auVar10._0_4_ = fVar50;
        auVar10._8_4_ = fVar59;
        auVar10._12_4_ = fVar62;
        auVar11._4_4_ = local_688._0_4_;
        auVar11._0_4_ = fVar38;
        auVar11._8_4_ = fVar47;
        auVar11._12_4_ = fVar48;
        local_618[lVar24 * 0xc] = fVar19;
        local_618[lVar24 * 0xc + 1] = (float)(local_74c + (int)fVar28 * 2);
        local_618[lVar24 * 0xc + 2] = (float)(local_728 + (int)fVar27 * 2);
        *(undefined1 (*) [16])(local_638 + lVar24 * 0x30) = auVar10;
        *(undefined1 (*) [16])(afStack_630 + lVar24 * 0xc + 2) = auVar11;
        iVar22 = local_750 + 1;
      }
    }
    if (iVar22 == 0) break;
    local_750 = iVar22 + -1;
    lVar24 = (long)local_750;
    fVar19 = local_618[lVar24 * 0xc];
    fVar28 = local_618[lVar24 * 0xc + 1];
    fVar27 = local_618[lVar24 * 0xc + 2];
  }
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar5;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
  }
  return;
}

