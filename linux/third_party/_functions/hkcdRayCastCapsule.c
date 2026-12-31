// hkcdRayCastCapsule(hkcdRay const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkSimdFloat32*, hkVector4f*, hkcdRayCastCapsuleHitType*, hkFlags<hkcdRayQueryFlags::Enum, unsigned int>)  Linux 0x130e230

/* hkcdRayCastCapsule(hkcdRay const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&,
   hkSimdFloat32*, hkVector4f*, hkcdRayCastCapsuleHitType*, hkFlags<hkcdRayQueryFlags::Enum,
   unsigned int>) */

undefined8
hkcdRayCastCapsule(float *param_1,float *param_2,float *param_3,float *param_4,uint *param_5,
                  float *param_6,int *param_7,uint param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar23;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar22;
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar21 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar33;
  float fVar36;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar34;
  float fVar35;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar42;
  float fVar43;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar49;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar50 [16];
  float fVar51;
  float fVar55;
  undefined1 auVar52 [12];
  float fVar56;
  float fVar58;
  float fVar59;
  undefined1 auVar53 [16];
  float fVar57;
  float fVar60;
  undefined1 auVar54 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar79;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_a8;
  float fStack_a0;
  float fStack_9c;
  undefined1 local_78 [16];
  undefined8 local_68;
  float fStack_60;
  float fStack_5c;
  hkVector4f local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_78 = ZEXT816(0);
  uVar10 = *(undefined8 *)param_1;
  uVar15 = *(undefined8 *)(param_1 + 2);
  local_38 = *(undefined8 *)*(undefined1 (*) [16])(param_1 + 4);
  uStack_30 = *(undefined8 *)(param_1 + 6);
  auVar41 = *(undefined1 (*) [16])(param_1 + 4);
  local_28 = *(undefined8 *)(param_1 + 8);
  fVar46 = (float)((ulong)local_38 >> 0x20);
  local_20 = *(undefined8 *)(param_1 + 10);
  auVar76._4_4_ = -(uint)(fVar46 == 0.0);
  auVar76._0_4_ = -(uint)((float)local_38 == 0.0);
  auVar76._8_4_ = -(uint)((float)uStack_30 == 0.0);
  auVar76._12_4_ = -(uint)((float)((ulong)uStack_30 >> 0x20) == 0.0);
  uVar8 = movmskps((int)local_20,auVar76);
  if ((uVar8 & 7) == 7) {
    return 0;
  }
  fVar14 = *param_2;
  fVar22 = param_2[1];
  fVar24 = param_2[2];
  fVar27 = param_2[3];
  fVar79 = *param_3;
  fVar42 = param_3[1];
  fVar43 = param_3[2];
  local_48._0_4_ = (float)uVar10;
  local_48._4_4_ = (float)((ulong)uVar10 >> 0x20);
  uStack_40._0_4_ = (float)uVar15;
  uStack_40._4_4_ = (float)((ulong)uVar15 >> 0x20);
  auVar52._0_4_ = fVar14 - (float)local_48;
  auVar52._4_4_ = fVar22 - local_48._4_4_;
  auVar52._8_4_ = fVar24 - (float)uStack_40;
  fVar49 = *param_4;
  fVar39 = param_4[1];
  fVar65 = param_4[2];
  fVar3 = param_4[3];
  local_e8 = (float)local_48;
  fStack_e4 = local_48._4_4_;
  fStack_e0 = (float)uStack_40;
  fStack_dc = uStack_40._4_4_;
  auVar44._0_4_ = fVar79 - fVar14;
  auVar44._4_4_ = fVar42 - fVar22;
  auVar44._8_4_ = fVar43 - fVar24;
  auVar44._12_4_ = param_3[3] - fVar27;
  fVar25 = fVar14 - fVar79;
  fVar33 = fVar22 - fVar42;
  fVar36 = fVar24 - fVar43;
  fVar80 = fVar49 * fVar49;
  local_a8 = *(undefined8 *)param_5;
  uVar4 = *(undefined8 *)(param_5 + 2);
  fVar61 = fVar25 * fVar25;
  fVar63 = fVar33 * fVar33;
  fVar66 = fVar36 * fVar36;
  fVar62 = fVar66 + fVar63 + fVar61;
  fVar64 = fVar66 + fVar63 + fVar61;
  fVar67 = fVar66 + fVar63 + fVar61;
  fVar66 = fVar66 + fVar63 + fVar61;
  fVar61 = fVar25 * auVar52._0_4_;
  fVar63 = fVar33 * auVar52._4_4_;
  fVar23 = fVar36 * auVar52._8_4_;
  auVar75._4_4_ = fVar61;
  auVar75._0_4_ = fVar61;
  auVar75._8_4_ = fVar61;
  auVar75._12_4_ = fVar61;
  auVar45._4_4_ = fVar64;
  auVar45._0_4_ = fVar62;
  auVar45._8_4_ = fVar67;
  auVar45._12_4_ = fVar66;
  auVar76 = rcpps(auVar75,auVar45);
  fVar68 = ((float)0x40000000 - fVar62 * auVar76._0_4_) * auVar76._0_4_;
  fVar70 = ((float)0x40000000 - fVar64 * auVar76._4_4_) * auVar76._4_4_;
  fVar67 = ((float)0x40000000 - fVar67 * auVar76._8_4_) * auVar76._8_4_;
  fVar74 = ((float)0x40000000 - fVar66 * auVar76._12_4_) * auVar76._12_4_;
  fVar62 = (fVar23 + fVar63 + fVar61) * fVar68;
  fVar64 = (fVar23 + fVar63 + fVar61) * fVar70;
  fVar66 = (fVar23 + fVar63 + fVar61) * fVar67;
  fVar61 = (fVar23 + fVar63 + fVar61) * fVar74;
  uVar8 = -(uint)(fVar62 < (float)0x3f800000);
  uVar11 = -(uint)(fVar64 < (float)0x3f800000);
  uVar12 = -(uint)(fVar66 < (float)0x3f800000);
  uVar13 = -(uint)(fVar61 < (float)0x3f800000);
  auVar16._0_4_ = (uint)fVar62 & uVar8;
  auVar16._4_4_ = (uint)fVar64 & uVar11;
  auVar16._8_4_ = (uint)fVar66 & uVar12;
  auVar16._12_4_ = (uint)fVar61 & uVar13;
  auVar84._0_8_ = CONCAT44(~uVar11,~uVar8) & 0x3f8000003f800000;
  auVar84._8_4_ = ~uVar12 & 0x3f800000;
  auVar84._12_4_ = ~uVar13 & 0x3f800000;
  auVar76 = maxps(auVar16 | auVar84,local_78);
  fVar61 = auVar52._0_4_ - auVar76._0_4_ * fVar25;
  fVar62 = auVar52._4_4_ - auVar76._4_4_ * fVar33;
  fVar63 = auVar52._8_4_ - auVar76._8_4_ * fVar36;
  fVar61 = fVar61 * fVar61;
  fVar62 = fVar62 * fVar62;
  fVar63 = fVar63 * fVar63;
  auVar17._4_4_ = -(uint)(fVar63 + fVar62 + fVar61 < fVar39 * fVar39);
  auVar17._0_4_ = -(uint)(fVar63 + fVar62 + fVar61 < fVar80);
  auVar17._8_4_ = -(uint)(fVar63 + fVar62 + fVar61 < fVar65 * fVar65);
  auVar17._12_4_ = -(uint)(fVar63 + fVar62 + fVar61 < fVar3 * fVar3);
  iVar9 = movmskps(0x1445b90,auVar17);
  if (iVar9 == 0xf) {
    iVar9 = movmskps(0xf,*(undefined1 (*) [16])
                          (&DAT_014ee530 + (long)(int)((-(param_8 & 4) >> 0x1c) << 2) * 4));
    if (iVar9 != 0xf) {
      return 0;
    }
    local_a8._4_4_ = (float)((ulong)local_a8 >> 0x20);
    fStack_a0 = (float)uVar4;
    fVar64 = fVar14 - ((float)local_38 * (float)local_a8 + (float)local_48);
    fVar23 = fVar22 - (fVar46 * local_a8._4_4_ + local_48._4_4_);
    fVar66 = fVar24 - ((float)uStack_30 * fStack_a0 + (float)uStack_40);
    fVar46 = fVar25 * fVar64;
    fVar61 = fVar33 * fVar23;
    fVar62 = fVar36 * fVar66;
    fVar68 = (fVar62 + fVar61 + fVar46) * fVar68;
    fVar70 = (fVar62 + fVar61 + fVar46) * fVar70;
    fVar67 = (fVar62 + fVar61 + fVar46) * fVar67;
    fVar74 = (fVar62 + fVar61 + fVar46) * fVar74;
    uVar8 = -(uint)(fVar68 < (float)0x3f800000);
    uVar11 = -(uint)(fVar70 < (float)0x3f800000);
    uVar12 = -(uint)(fVar67 < (float)0x3f800000);
    uVar13 = -(uint)(fVar74 < (float)0x3f800000);
    auVar40._0_4_ = (uint)fVar68 & uVar8;
    auVar40._4_4_ = (uint)fVar70 & uVar11;
    auVar40._8_4_ = (uint)fVar67 & uVar12;
    auVar40._12_4_ = (uint)fVar74 & uVar13;
    auVar2._8_4_ = ~uVar12 & 0x3f800000;
    auVar2._0_8_ = CONCAT44(~uVar11,~uVar8) & 0x3f8000003f800000;
    auVar2._12_4_ = ~uVar13 & 0x3f800000;
    auVar41 = maxps(auVar40 | auVar2,local_78);
    fVar64 = fVar64 - auVar41._0_4_ * fVar25;
    fVar23 = fVar23 - auVar41._4_4_ * fVar33;
    fVar66 = fVar66 - auVar41._8_4_ * fVar36;
    local_78._8_4_ = 0xffffffff;
    local_78._0_8_ = 0xffffffffffffffff;
    local_78._12_4_ = 0xffffffff;
    local_58 = (hkVector4f  [16])auVar44;
    local_48 = uVar10;
    uStack_40 = uVar15;
    uVar10 = hkVector4f::length<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                       ((hkVector4f *)&local_38);
    uVar15 = hkVector4f::length<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>(local_58);
    auVar5._8_8_ = extraout_XMM0_Qb;
    auVar5._0_8_ = uVar10;
    fVar46 = (float)uVar10;
    fVar61 = (float)((ulong)uVar10 >> 0x20);
    fVar62 = (float)extraout_XMM0_Qb;
    fVar63 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
    auVar48._4_4_ = -(uint)(fVar61 == 0.0);
    auVar48._0_4_ = -(uint)(fVar46 == 0.0);
    auVar48._8_4_ = -(uint)(fVar62 == 0.0);
    auVar48._12_4_ = -(uint)(fVar63 == 0.0);
    auVar32._0_4_ = fVar49 * (float)0x40800000 + (float)uVar15;
    auVar32._4_4_ = fVar39 * (float)0x40800000 + (float)((ulong)uVar15 >> 0x20);
    auVar32._8_4_ = fVar65 * (float)0x40800000 + (float)extraout_XMM0_Qb_00;
    auVar32._12_4_ = fVar3 * (float)0x40800000 + (float)((ulong)extraout_XMM0_Qb_00 >> 0x20);
    fStack_9c = (float)((ulong)uVar4 >> 0x20);
    auVar21._0_4_ = (float)local_a8 * fVar46;
    auVar21._4_4_ = local_a8._4_4_ * fVar61;
    auVar21._8_4_ = fStack_a0 * fVar62;
    auVar21._12_4_ = fStack_9c * fVar63;
    auVar76 = rcpps(auVar48,auVar5);
    auVar41 = minps(auVar32,auVar21);
    local_68._0_4_ =
         (float)(~-(uint)(fVar46 == 0.0) &
                (uint)(auVar41._0_4_ * ((float)0x40000000 - fVar46 * auVar76._0_4_) * auVar76._0_4_)
                );
    local_68._4_4_ =
         (float)(~-(uint)(fVar61 == 0.0) &
                (uint)(auVar41._4_4_ * ((float)0x40000000 - fVar61 * auVar76._4_4_) * auVar76._4_4_)
                );
    fStack_60 = (float)(~-(uint)(fVar62 == 0.0) &
                       (uint)(auVar41._8_4_ *
                             ((float)0x40000000 - fVar62 * auVar76._8_4_) * auVar76._8_4_));
    fStack_5c = (float)(~-(uint)(fVar63 == 0.0) &
                       (uint)(auVar41._12_4_ *
                             ((float)0x40000000 - fVar63 * auVar76._12_4_) * auVar76._12_4_));
    fVar46 = param_1[4] * (float)local_68;
    auVar41._12_4_ = param_1[7] * fStack_5c;
    auVar41._0_8_ = CONCAT44(param_1[5] * local_68._4_4_,fVar46) ^ 0x8000000080000000;
    auVar41._8_4_ = -(param_1[6] * fStack_60);
    local_e8 = *param_1 - -fVar46;
    fStack_e4 = param_1[1] - (float)(auVar41._0_8_ >> 0x20);
    fStack_e0 = param_1[2] - auVar41._8_4_;
    fStack_dc = param_1[3] - auVar41._12_4_;
    if (fVar66 * fVar66 + fVar23 * fVar23 + fVar64 * fVar64 < fVar80) {
      return 0;
    }
    local_a8 = 0x3f800000;
    uVar10 = 5;
    auVar52._0_4_ = fVar14 - local_e8;
    auVar52._4_4_ = fVar22 - fStack_e4;
    auVar52._8_4_ = fVar24 - fStack_e0;
  }
  else {
    fStack_60 = (float)0x3f800000;
    local_68 = 0x3f8000003f800000;
    fStack_5c = (float)0x3f800000;
    uVar10 = 2;
  }
  fVar23 = auVar41._0_4_;
  fVar66 = auVar41._4_4_;
  fVar25 = auVar41._8_4_;
  fVar46 = fVar23 * auVar44._0_4_;
  fVar49 = fVar66 * auVar44._4_4_;
  fVar68 = fVar25 * auVar44._8_4_;
  fVar33 = fVar68 + fVar49 + fVar46;
  fVar36 = fVar68 + fVar49 + fVar46;
  fVar70 = fVar68 + fVar49 + fVar46;
  fVar68 = fVar68 + fVar49 + fVar46;
  fVar46 = fVar23 * auVar52._0_4_;
  fVar49 = fVar66 * auVar52._4_4_;
  fVar61 = fVar25 * auVar52._8_4_;
  fVar67 = auVar52._0_4_ * auVar44._0_4_;
  fVar55 = auVar52._4_4_ * auVar44._4_4_;
  fVar58 = auVar52._8_4_ * auVar44._8_4_;
  fVar62 = fVar23 * fVar23;
  fVar63 = fVar66 * fVar66;
  fVar72 = fVar25 * fVar25;
  fVar74 = fVar58 + fVar55 + fVar67;
  fVar56 = fVar58 + fVar55 + fVar67;
  fVar59 = fVar58 + fVar55 + fVar67;
  fVar69 = fVar72 + fVar63 + fVar62;
  fVar71 = fVar72 + fVar63 + fVar62;
  fVar73 = fVar72 + fVar63 + fVar62;
  fVar72 = fVar72 + fVar63 + fVar62;
  fVar62 = auVar44._0_4_ * auVar44._0_4_;
  fVar63 = auVar44._4_4_ * auVar44._4_4_;
  fVar64 = auVar44._8_4_ * auVar44._8_4_;
  auVar28._0_4_ = fVar64 + fVar63 + fVar62;
  auVar28._4_4_ = fVar64 + fVar63 + fVar62;
  auVar28._8_4_ = fVar64 + fVar63 + fVar62;
  auVar28._12_4_ = fVar64 + fVar63 + fVar62;
  auVar85._0_4_ = fVar69 * auVar28._0_4_;
  auVar85._4_4_ = fVar71 * auVar28._4_4_;
  auVar85._8_4_ = fVar73 * auVar28._8_4_;
  auVar85._12_4_ = fVar72 * auVar28._12_4_;
  auVar77._0_4_ = auVar85._0_4_ - fVar33 * fVar33;
  auVar77._4_4_ = auVar85._4_4_ - fVar36 * fVar36;
  auVar77._8_4_ = auVar85._8_4_ - fVar70 * fVar70;
  auVar77._12_4_ = auVar85._12_4_ - fVar68 * fVar68;
  auVar76 = rcpps(auVar85,auVar77);
  uVar8 = -(uint)((fVar33 * fVar33 + auVar85._0_4_) * 9.536743e-07 < auVar77._0_4_);
  uVar11 = -(uint)((fVar36 * fVar36 + auVar85._4_4_) * 9.536743e-07 < auVar77._4_4_);
  uVar12 = -(uint)((fVar70 * fVar70 + auVar85._8_4_) * 9.536743e-07 < auVar77._8_4_);
  uVar13 = -(uint)((fVar68 * fVar68 + auVar85._12_4_) * 9.536743e-07 < auVar77._12_4_);
  auVar78._0_8_ = CONCAT44(~uVar11,~uVar8) & 0x3f8000003f800000;
  auVar78._8_4_ = ~uVar12 & 0x3f800000;
  auVar78._12_4_ = ~uVar13 & 0x3f800000;
  auVar18._0_4_ =
       (uint)(((fVar61 + fVar49 + fVar46) * auVar28._0_4_ - fVar74 * fVar33) *
             ((float)0x40000000 - auVar77._0_4_ * auVar76._0_4_) * auVar76._0_4_) & uVar8;
  auVar18._4_4_ =
       (uint)(((fVar61 + fVar49 + fVar46) * auVar28._4_4_ - fVar56 * fVar36) *
             ((float)0x40000000 - auVar77._4_4_ * auVar76._4_4_) * auVar76._4_4_) & uVar11;
  auVar18._8_4_ =
       (uint)(((fVar61 + fVar49 + fVar46) * auVar28._8_4_ - fVar59 * fVar70) *
             ((float)0x40000000 - auVar77._8_4_ * auVar76._8_4_) * auVar76._8_4_) & uVar12;
  auVar18._12_4_ =
       (uint)(((fVar61 + fVar49 + fVar46) * auVar28._12_4_ - (fVar58 + fVar55 + fVar67) * fVar68) *
             ((float)0x40000000 - auVar77._12_4_ * auVar76._12_4_) * auVar76._12_4_) & uVar13;
  auVar18 = auVar18 | auVar78;
  fVar46 = auVar18._0_4_;
  fVar49 = auVar18._4_4_;
  fVar61 = auVar18._8_4_;
  auVar76 = rcpps(auVar78,auVar28);
  auVar81._0_4_ = (float)0x40000000 - auVar28._0_4_ * auVar76._0_4_;
  auVar81._4_4_ = (float)0x40000000 - auVar28._4_4_ * auVar76._4_4_;
  auVar81._8_4_ = (float)0x40000000 - auVar28._8_4_ * auVar76._8_4_;
  auVar81._12_4_ = (float)0x40000000 - auVar28._12_4_ * auVar76._12_4_;
  fVar62 = (fVar46 * fVar23 + local_e8) -
           ((fVar33 * fVar46 - fVar74) * auVar81._0_4_ * auVar76._0_4_ * auVar44._0_4_ + fVar14);
  fVar63 = (fVar49 * fVar66 + fStack_e4) -
           ((fVar36 * fVar49 - fVar56) * auVar81._4_4_ * auVar76._4_4_ * auVar44._4_4_ + fVar22);
  fVar64 = (fVar61 * fVar25 + fStack_e0) -
           ((fVar70 * fVar61 - fVar59) * auVar81._8_4_ * auVar76._8_4_ * auVar44._8_4_ + fVar24);
  fVar62 = fVar62 * fVar62;
  fVar63 = fVar63 * fVar63;
  fVar64 = fVar64 * fVar64;
  auVar53._0_4_ = fVar64 + fVar63 + fVar62;
  auVar53._4_4_ = fVar64 + fVar63 + fVar62;
  auVar53._8_4_ = fVar64 + fVar63 + fVar62;
  auVar53._12_4_ = fVar64 + fVar63 + fVar62;
  if (fVar80 < auVar53._0_4_) {
    return 0;
  }
  auVar76 = rsqrtps(auVar81,auVar28);
  uVar8 = -(uint)((float)0x34000000 < auVar28._0_4_);
  uVar11 = -(uint)((float)0x34000000 < auVar28._4_4_);
  uVar12 = -(uint)((float)0x34000000 < auVar28._8_4_);
  auVar86._4_4_ = uVar11;
  auVar86._0_4_ = uVar8;
  auVar86._8_4_ = uVar12;
  auVar86._12_4_ = -(uint)((float)0x34000000 < auVar28._12_4_);
  fVar62 = auVar76._0_4_;
  fVar64 = auVar76._4_4_;
  fVar33 = auVar76._8_4_;
  fVar68 = auVar76._12_4_;
  fVar63 = fVar62 * (float)0x3f000000 * ((float)0x40400000 - auVar28._0_4_ * fVar62 * fVar62);
  fVar64 = fVar64 * (float)0x3f000000 * ((float)0x40400000 - auVar28._4_4_ * fVar64 * fVar64);
  fVar36 = fVar33 * (float)0x3f000000 * ((float)0x40400000 - auVar28._8_4_ * fVar33 * fVar33);
  fVar62 = (float)((uint)(auVar28._0_4_ * fVar63) & uVar8);
  fVar33 = (float)((uint)(auVar28._4_4_ * fVar64) & uVar11);
  fVar70 = (float)((uint)(auVar28._8_4_ * fVar36) & uVar12);
  fVar74 = (float)((uint)(auVar28._12_4_ *
                         fVar68 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar28._12_4_ * fVar68 * fVar68)) &
                  -(uint)((float)0x34000000 < auVar28._12_4_));
  fVar55 = (float)((uint)(fVar63 * auVar44._0_4_) & uVar8);
  fVar56 = (float)((uint)(fVar64 * auVar44._4_4_) & uVar11);
  fVar58 = (float)((uint)(fVar36 * auVar44._8_4_) & uVar12);
  fVar63 = fVar23 * fVar55;
  fVar36 = fVar66 * fVar56;
  fVar67 = fVar25 * fVar58;
  fVar64 = (0.0 - (fVar67 + fVar36 + fVar63)) * fVar55 + fVar23;
  fVar68 = (0.0 - (fVar67 + fVar36 + fVar63)) * fVar56 + fVar66;
  fVar63 = (0.0 - (fVar67 + fVar36 + fVar63)) * fVar58 + fVar25;
  fVar64 = fVar64 * fVar64;
  fVar68 = fVar68 * fVar68;
  fVar63 = fVar63 * fVar63;
  auVar82._0_4_ = fVar63 + fVar68 + fVar64;
  auVar82._4_4_ = fVar63 + fVar68 + fVar64;
  auVar82._8_4_ = fVar63 + fVar68 + fVar64;
  auVar82._12_4_ = fVar63 + fVar68 + fVar64;
  auVar76 = rcpps(auVar53,auVar82);
  auVar29._0_4_ =
       (fVar80 - auVar53._0_4_) *
       ((float)0x40000000 - auVar82._0_4_ * auVar76._0_4_) * auVar76._0_4_;
  auVar29._4_4_ =
       (fVar39 * fVar39 - auVar53._4_4_) *
       ((float)0x40000000 - auVar82._4_4_ * auVar76._4_4_) * auVar76._4_4_;
  auVar29._8_4_ =
       (fVar65 * fVar65 - auVar53._8_4_) *
       ((float)0x40000000 - auVar82._8_4_ * auVar76._8_4_) * auVar76._8_4_;
  auVar29._12_4_ =
       (fVar3 * fVar3 - auVar53._12_4_) *
       ((float)0x40000000 - auVar82._12_4_ * auVar76._12_4_) * auVar76._12_4_;
  auVar76 = rsqrtps(auVar86,auVar29);
  fVar39 = auVar76._0_4_;
  fVar65 = auVar76._4_4_;
  fVar63 = auVar76._8_4_;
  fVar64 = auVar76._12_4_;
  fVar46 = (float)(-(uint)(auVar82._0_4_ == 0.0) & 0xbf800000 |
                  ~-(uint)(auVar82._0_4_ == 0.0) &
                  (uint)(fVar46 - (float)(~-(uint)(auVar29._0_4_ <= 0.0) &
                                         (uint)(fVar39 * (float)0x3f000000 *
                                                ((float)0x40400000 - auVar29._0_4_ * fVar39 * fVar39
                                                ) * auVar29._0_4_))));
  fVar49 = (float)(-(uint)(auVar82._4_4_ == 0.0) & 0xbf800000 |
                  ~-(uint)(auVar82._4_4_ == 0.0) &
                  (uint)(fVar49 - (float)(~-(uint)(auVar29._4_4_ <= 0.0) &
                                         (uint)(fVar65 * (float)0x3f000000 *
                                                ((float)0x40400000 - auVar29._4_4_ * fVar65 * fVar65
                                                ) * auVar29._4_4_))));
  fVar39 = (float)(-(uint)(auVar82._8_4_ == 0.0) & 0xbf800000 |
                  ~-(uint)(auVar82._8_4_ == 0.0) &
                  (uint)(fVar61 - (float)(~-(uint)(auVar29._8_4_ <= 0.0) &
                                         (uint)(fVar63 * (float)0x3f000000 *
                                                ((float)0x40400000 - auVar29._8_4_ * fVar63 * fVar63
                                                ) * auVar29._8_4_))));
  fVar65 = (float)(-(uint)(auVar82._12_4_ == 0.0) & 0xbf800000 |
                  ~-(uint)(auVar82._12_4_ == 0.0) &
                  (uint)(auVar18._12_4_ -
                        (float)(~-(uint)(auVar29._12_4_ <= 0.0) &
                               (uint)(fVar64 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar29._12_4_ * fVar64 * fVar64) *
                                     auVar29._12_4_))));
  if (fVar46 < (float)local_a8) {
    fVar59 = fVar14 * fVar55;
    fVar34 = fVar22 * fVar56;
    fVar37 = fVar24 * fVar58;
    fVar26 = fVar37 + fVar34 + fVar59;
    fVar35 = fVar37 + fVar34 + fVar59;
    fVar38 = fVar37 + fVar34 + fVar59;
    fVar51 = fVar46 * fVar23 + local_e8;
    fVar57 = fVar49 * fVar66 + fStack_e4;
    fVar60 = fVar39 * fVar25 + fStack_e0;
    fVar61 = fVar51 * fVar55;
    fVar64 = fVar57 * fVar56;
    fVar68 = fVar60 * fVar58;
    fVar63 = (fVar68 + fVar64 + fVar61) - fVar26;
    fVar36 = (fVar68 + fVar64 + fVar61) - fVar35;
    fVar67 = (fVar68 + fVar64 + fVar61) - fVar38;
    fVar61 = (fVar68 + fVar64 + fVar61) - (fVar37 + fVar34 + fVar59);
    if (((0.0 <= fVar46) && (0.0 < fVar63)) && (fVar63 < fVar62)) {
      auVar6._4_4_ = fVar33;
      auVar6._0_4_ = fVar62;
      auVar6._8_4_ = fVar70;
      auVar6._12_4_ = fVar74;
      auVar76 = rcpps(auVar41,auVar6);
      *param_7 = 3;
      fVar51 = fVar51 - (((float)0x40000000 - fVar62 * auVar76._0_4_) * auVar76._0_4_ * fVar63 *
                         auVar44._0_4_ + fVar14);
      fVar57 = fVar57 - (((float)0x40000000 - fVar33 * auVar76._4_4_) * auVar76._4_4_ * fVar36 *
                         auVar44._4_4_ + fVar22);
      fVar60 = fVar60 - (((float)0x40000000 - fVar70 * auVar76._8_4_) * auVar76._8_4_ * fVar67 *
                         auVar44._8_4_ + fVar24);
      fVar14 = fVar51 * fVar51;
      fVar22 = fVar57 * fVar57;
      fVar24 = fVar60 * fVar60;
      auVar19._0_4_ = fVar24 + fVar22 + fVar14;
      auVar19._4_4_ = fVar24 + fVar22 + fVar14;
      auVar19._8_4_ = fVar24 + fVar22 + fVar14;
      auVar19._12_4_ = fVar24 + fVar22 + fVar14;
      auVar45 = rsqrtps(auVar44,auVar19);
      fVar14 = auVar45._0_4_;
      fVar22 = auVar45._4_4_;
      fVar24 = auVar45._8_4_;
      fVar79 = auVar45._12_4_;
      *param_5 = (uint)(((float)0x3f800000 - fVar46) * (float)local_68) & local_78._0_4_ |
                 ~local_78._0_4_ & (uint)fVar46;
      param_5[1] = (uint)(((float)0x3f800000 - fVar49) * local_68._4_4_) & local_78._4_4_ |
                   ~local_78._4_4_ & (uint)fVar49;
      param_5[2] = (uint)(((float)0x3f800000 - fVar39) * fStack_60) & local_78._8_4_ |
                   ~local_78._8_4_ & (uint)fVar39;
      param_5[3] = (uint)(((float)0x3f800000 - fVar65) * fStack_5c) & local_78._12_4_ |
                   ~local_78._12_4_ & (uint)fVar65;
      *param_6 = (float)(~-(uint)(auVar19._0_4_ <= 0.0) &
                        (uint)(fVar14 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar19._0_4_ * fVar14 * fVar14))) * fVar51;
      param_6[1] = (float)(~-(uint)(auVar19._4_4_ <= 0.0) &
                          (uint)(fVar22 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar19._4_4_ * fVar22 * fVar22))) * fVar57;
      param_6[2] = (float)(~-(uint)(auVar19._8_4_ <= 0.0) &
                          (uint)(fVar24 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar19._8_4_ * fVar24 * fVar24))) * fVar60;
      param_6[3] = (float)(~-(uint)(auVar19._12_4_ <= 0.0) &
                          (uint)(fVar79 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar19._12_4_ * fVar79 * fVar79))) *
                   ((fVar65 * auVar41._12_4_ + fStack_dc) -
                   (((float)0x40000000 - fVar74 * auVar76._12_4_) * auVar76._12_4_ * fVar61 *
                    auVar44._12_4_ + fVar27));
      return uVar10;
    }
    fVar55 = fVar55 * local_e8;
    fVar56 = fVar56 * fStack_e4;
    fVar58 = fVar58 * fStack_e0;
    auVar54._0_4_ = fVar56 + fVar55;
    auVar54._4_4_ = fVar56 + fVar55;
    auVar54._8_4_ = fVar56 + fVar55;
    auVar54._12_4_ = fVar56 + fVar55;
    auVar7._4_4_ = fVar33;
    auVar7._0_4_ = fVar62;
    auVar7._8_4_ = fVar70;
    auVar7._12_4_ = fVar74;
    auVar76 = rcpps(auVar54,auVar7);
    fVar27 = local_e8 -
             (((fVar58 + auVar54._0_4_) - fVar26) *
              ((float)0x40000000 - fVar62 * auVar76._0_4_) * auVar76._0_4_ * auVar44._0_4_ + fVar14)
    ;
    fVar49 = fStack_e4 -
             (((fVar58 + auVar54._4_4_) - fVar35) *
              ((float)0x40000000 - fVar33 * auVar76._4_4_) * auVar76._4_4_ * auVar44._4_4_ + fVar22)
    ;
    fVar39 = fStack_e0 -
             (((fVar58 + auVar54._8_4_) - fVar38) *
              ((float)0x40000000 - fVar70 * auVar76._8_4_) * auVar76._8_4_ * auVar44._8_4_ + fVar24)
    ;
    if ((fVar46 < 0.0) && (fVar80 < fVar39 * fVar39 + fVar49 * fVar49 + fVar27 * fVar27)) {
      return 0;
    }
    uVar8 = -(uint)(fVar63 <= 0.0);
    uVar11 = -(uint)(fVar36 <= 0.0);
    uVar12 = -(uint)(fVar67 <= 0.0);
    auVar20._4_4_ = uVar11;
    auVar20._0_4_ = uVar8;
    auVar20._8_4_ = uVar12;
    auVar20._12_4_ = -(uint)(fVar61 <= 0.0);
    fVar49 = (float)((uint)fVar14 & uVar8 | ~uVar8 & (uint)fVar79);
    fVar42 = (float)((uint)fVar22 & uVar11 | ~uVar11 & (uint)fVar42);
    fVar43 = (float)((uint)fVar24 & uVar12 | ~uVar12 & (uint)fVar43);
    fVar14 = local_e8 - fVar49;
    fVar24 = fStack_e4 - fVar42;
    fVar79 = fStack_e0 - fVar43;
    fVar46 = fVar23 * fVar14;
    fVar22 = fVar66 * fVar24;
    fVar27 = fVar25 * fVar79;
    auVar30._0_4_ = fVar27 + fVar22 + fVar46;
    auVar30._4_4_ = fVar27 + fVar22 + fVar46;
    auVar30._8_4_ = fVar27 + fVar22 + fVar46;
    auVar30._12_4_ = fVar27 + fVar22 + fVar46;
    fVar46 = 0.0 - auVar30._0_4_;
    fVar22 = 0.0 - auVar30._4_4_;
    fVar27 = 0.0 - auVar30._8_4_;
    auVar1._4_4_ = fVar71;
    auVar1._0_4_ = fVar69;
    auVar1._8_4_ = fVar73;
    auVar1._12_4_ = fVar72;
    auVar76 = rcpps(auVar30,auVar1);
    fVar39 = ((float)0x40000000 - fVar69 * auVar76._0_4_) * auVar76._0_4_;
    fVar65 = ((float)0x40000000 - fVar71 * auVar76._4_4_) * auVar76._4_4_;
    fVar61 = ((float)0x40000000 - fVar73 * auVar76._8_4_) * auVar76._8_4_;
    fVar62 = ((float)0x40000000 - fVar72 * auVar76._12_4_) * auVar76._12_4_;
    auVar83._0_4_ = fVar46 * fVar39;
    auVar83._4_4_ = fVar22 * fVar65;
    auVar83._8_4_ = fVar27 * fVar61;
    auVar83._12_4_ = (0.0 - auVar30._12_4_) * fVar62;
    fVar14 = (float)(((uint)fVar46 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar69 == 0.0) |
                    ~-(uint)(fVar69 == 0.0) & (uint)auVar83._0_4_) * fVar23 + fVar14;
    fVar24 = (float)(((uint)fVar22 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar71 == 0.0) |
                    ~-(uint)(fVar71 == 0.0) & (uint)auVar83._4_4_) * fVar66 + fVar24;
    fVar79 = (float)(((uint)fVar27 & 0x80000000 ^ 0x7f7fffee) & -(uint)(fVar73 == 0.0) |
                    ~-(uint)(fVar73 == 0.0) & (uint)auVar83._8_4_) * fVar25 + fVar79;
    fVar14 = fVar14 * fVar14;
    fVar24 = fVar24 * fVar24;
    fVar79 = fVar79 * fVar79;
    auVar47._0_4_ = (0.0 - fVar69) * ((fVar79 + fVar24 + fVar14) - fVar3 * fVar3);
    auVar47._4_4_ = (0.0 - fVar71) * ((fVar79 + fVar24 + fVar14) - fVar3 * fVar3);
    auVar47._8_4_ = (0.0 - fVar73) * ((fVar79 + fVar24 + fVar14) - fVar3 * fVar3);
    auVar47._12_4_ = (0.0 - fVar72) * ((fVar79 + fVar24 + fVar14) - fVar3 * fVar3);
    if (0.0 <= auVar47._0_4_) {
      auVar76 = rsqrtps(auVar83,auVar47);
      fVar14 = auVar76._0_4_;
      fVar24 = auVar76._4_4_;
      fVar79 = auVar76._8_4_;
      fVar63 = auVar76._12_4_;
      fVar46 = fVar46 - (float)(~-(uint)(auVar47._0_4_ <= 0.0) &
                               (uint)(fVar14 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar47._0_4_ * fVar14 * fVar14) *
                                     auVar47._0_4_));
      if (fVar46 < fVar69 * (float)local_a8 && fVar46 >= 0.0) {
        fVar39 = fVar39 * fVar46;
        fVar65 = fVar65 * (fVar22 - (float)(~-(uint)(auVar47._4_4_ <= 0.0) &
                                           (uint)(fVar24 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar47._4_4_ * fVar24 * fVar24) * auVar47._4_4_))
                          );
        fVar61 = fVar61 * (fVar27 - (float)(~-(uint)(auVar47._8_4_ <= 0.0) &
                                           (uint)(fVar79 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar47._8_4_ * fVar79 * fVar79) * auVar47._8_4_))
                          );
        fVar62 = fVar62 * ((0.0 - auVar30._12_4_) -
                          (float)(~-(uint)(auVar47._12_4_ <= 0.0) &
                                 (uint)(fVar63 * (float)0x3f000000 *
                                        ((float)0x40400000 - auVar47._12_4_ * fVar63 * fVar63) *
                                       auVar47._12_4_)));
        iVar9 = movmskps((uint)(fVar46 < 0.0),auVar20);
        *param_7 = ~-(uint)(iVar9 == 0) + 2;
        fVar49 = (fVar23 * fVar39 + local_e8) - fVar49;
        fVar42 = (fVar66 * fVar65 + fStack_e4) - fVar42;
        fVar43 = (fVar25 * fVar61 + fStack_e0) - fVar43;
        fVar46 = fVar49 * fVar49;
        fVar14 = fVar42 * fVar42;
        fVar22 = fVar43 * fVar43;
        auVar50._4_4_ = fVar46;
        auVar50._0_4_ = fVar46;
        auVar50._8_4_ = fVar46;
        auVar50._12_4_ = fVar46;
        auVar31._0_4_ = fVar22 + fVar14 + fVar46;
        auVar31._4_4_ = fVar22 + fVar14 + fVar46;
        auVar31._8_4_ = fVar22 + fVar14 + fVar46;
        auVar31._12_4_ = fVar22 + fVar14 + fVar46;
        auVar76 = rsqrtps(auVar50,auVar31);
        fVar46 = auVar76._0_4_;
        fVar14 = auVar76._4_4_;
        fVar22 = auVar76._8_4_;
        fVar24 = auVar76._12_4_;
        *param_5 = (uint)(((float)0x3f800000 - fVar39) * (float)local_68) & local_78._0_4_ |
                   ~local_78._0_4_ & (uint)fVar39;
        param_5[1] = (uint)(((float)0x3f800000 - fVar65) * local_68._4_4_) & local_78._4_4_ |
                     ~local_78._4_4_ & (uint)fVar65;
        param_5[2] = (uint)(((float)0x3f800000 - fVar61) * fStack_60) & local_78._8_4_ |
                     ~local_78._8_4_ & (uint)fVar61;
        param_5[3] = (uint)(((float)0x3f800000 - fVar62) * fStack_5c) & local_78._12_4_ |
                     ~local_78._12_4_ & (uint)fVar62;
        *param_6 = (float)(~-(uint)(auVar31._0_4_ <= 0.0) &
                          (uint)(fVar46 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar31._0_4_ * fVar46 * fVar46))) * fVar49;
        param_6[1] = (float)(~-(uint)(auVar31._4_4_ <= 0.0) &
                            (uint)(fVar14 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar31._4_4_ * fVar14 * fVar14))) * fVar42;
        param_6[2] = (float)(~-(uint)(auVar31._8_4_ <= 0.0) &
                            (uint)(fVar22 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar31._8_4_ * fVar22 * fVar22))) * fVar43;
        param_6[3] = (float)(~-(uint)(auVar31._12_4_ <= 0.0) &
                            (uint)(fVar24 * (float)0x3f000000 *
                                  ((float)0x40400000 - auVar31._12_4_ * fVar24 * fVar24))) *
                     ((auVar41._12_4_ * fVar62 + fStack_dc) - fVar3);
        return uVar10;
      }
    }
    return 0;
  }
  return 0;
}

