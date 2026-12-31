// FUN_01185620  Linux 0x1185620

/* WARNING: Removing unreachable block (ram,0x0118642c) */
/* WARNING: Removing unreachable block (ram,0x01185fa5) */
/* WARNING: Removing unreachable block (ram,0x011858fc) */

void FUN_01185620(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  short sVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *puVar11;
  short *psVar12;
  undefined1 *puVar13;
  float *pfVar14;
  hkClassMember *phVar15;
  hkClassEnum *phVar16;
  long lVar17;
  hkClass *this;
  uint uVar18;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [12];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  short asStack_15c [2];
  hkClassMemberAccessor ahStack_158 [16];
  hkClassAccessor ahStack_148 [16];
  hkClassAccessor ahStack_138 [16];
  hkClassMemberAccessor ahStack_128 [16];
  hkClassMemberAccessor ahStack_118 [16];
  undefined1 auStack_108 [16];
  hkVariant ahStack_f8 [16];
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [8];
  float fStack_a0;
  float fStack_9c;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_158,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_148,param_2);
  hkClassAccessor::hkClassAccessor(ahStack_138,param_1);
  if (DAT_019de7a0 == -1) {
    auVar33 = hkClassMemberAccessor::object(ahStack_158);
    uStack_50 = auVar33._8_4_;
    fStack_4c = auVar33._12_4_;
    uStack_58 = auVar33._0_4_;
    uStack_54 = auVar33._4_4_;
    iVar8 = hkClass::getNumMembers(auVar33._8_8_);
    phVar15 = (hkClassMember *)hkClass::getMember(auVar33._8_8_,iVar8 + -1);
    auVar33 = hkClassMemberAccessor::member(ahStack_158,*(char **)phVar15);
    uStack_50 = auVar33._8_4_;
    fStack_4c = auVar33._12_4_;
    uStack_58 = auVar33._0_4_;
    uStack_54 = auVar33._4_4_;
    lVar17 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)&uStack_58);
    sVar3 = *(short *)(lVar17 + 0x1e);
    this = (hkClass *)hkClassMember::getStructClass(phVar15);
    sVar7 = hkClass::getObjectSize(this);
    DAT_019de7a0 = sVar3 + sVar7;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_138,"basisA");
  auStack_c8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)auStack_c8,"pivot");
  uStack_98 = CONCAT44(uStack_54,uStack_58);
  uStack_90 = CONCAT44(fStack_4c,uStack_50);
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)&uStack_98,0);
  uStack_58 = *(undefined4 *)puVar9;
  uStack_54 = *(undefined4 *)((long)puVar9 + 4);
  uStack_68 = *puVar9;
  uStack_50 = *(undefined4 *)(puVar9 + 1);
  fStack_4c = *(float *)((long)puVar9 + 0xc);
  uStack_60 = puVar9[1];
  uStack_98 = 0x3f800000;
  uStack_90 = 0;
  uStack_88 = 0x3f80000000000000;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0x3f800000;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_138,"basisB");
  ahStack_f8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,ahStack_f8,"pivot");
  auStack_c8._0_8_ = CONCAT44(uStack_54,uStack_58);
  auStack_c8._8_8_ = CONCAT44(fStack_4c,uStack_50);
  pauVar10 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_c8,0);
  uStack_58 = *(undefined4 *)*pauVar10;
  uStack_54 = *(undefined4 *)(*pauVar10 + 4);
  uStack_50 = *(undefined4 *)(*pauVar10 + 8);
  fStack_4c = *(float *)(*pauVar10 + 0xc);
  auVar33 = *pauVar10;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,ahStack_f8,"suspensionAxis");
  auStack_c8._4_4_ = uStack_54;
  auStack_c8._0_4_ = uStack_58;
  auStack_c8._12_4_ = fStack_4c;
  auStack_c8._8_4_ = uStack_50;
  pauVar10 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_c8,0);
  uStack_1d8 = auVar33._0_8_;
  uStack_1d0 = auVar33._8_8_;
  uStack_58 = *(undefined4 *)*pauVar10;
  uStack_54 = *(undefined4 *)(*pauVar10 + 4);
  uStack_50 = *(undefined4 *)(*pauVar10 + 8);
  auVar20 = *(undefined1 (*) [12])*pauVar10;
  fStack_4c = *(float *)(*pauVar10 + 0xc);
  uStack_28 = uStack_1d8;
  uStack_20 = uStack_1d0;
  fVar4 = auVar20._0_4_;
  fVar5 = auVar20._4_4_;
  fVar23 = fVar4 * fVar4;
  fVar25 = fVar5 * fVar5;
  fVar24 = SUB164(*pauVar10,8);
  fVar28 = fVar4 * fVar4 + fVar24 * fVar24;
  fVar30 = fVar24 * fVar24 + fVar4 * fVar4;
  auVar31._0_4_ = fVar28 + 0.0;
  auVar31._4_4_ = fVar28 + 0.0;
  auVar31._8_4_ = fVar30 + 0.0;
  auVar31._12_4_ = fVar30 + 0.0;
  uVar18 = -(uint)(fVar25 + fVar23 < auVar31._0_4_);
  fStack_40 = (float)((uint)fVar4 & -(uint)(fVar25 + fVar23 < auVar31._8_4_));
  fStack_44 = (float)(~-(uint)(fVar25 + fVar23 < auVar31._4_4_) & (uint)fVar4);
  fStack_48 = (float)((uint)-fVar24 & uVar18 | ~uVar18 & (uint)-fVar5);
  fVar24 = fStack_48 * fStack_48;
  fVar23 = fStack_44 * fStack_44;
  fVar25 = fStack_40 * fStack_40;
  auVar33._0_4_ = fVar25 + fVar23 + fVar24;
  auVar33._4_4_ = fVar25 + fVar23 + fVar24;
  auVar33._8_4_ = fVar25 + fVar23 + fVar24;
  auVar33._12_4_ = fVar25 + fVar23 + fVar24;
  auVar31 = rsqrtps(auVar31,auVar33);
  fVar24 = auVar31._0_4_;
  fVar23 = auVar31._4_4_;
  fVar25 = auVar31._8_4_;
  fVar28 = auVar31._12_4_;
  fStack_48 = (float)(~-(uint)(auVar33._0_4_ <= 0.0) &
                     (uint)(fVar24 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar33._0_4_ * fVar24 * fVar24))) * fStack_48;
  fStack_44 = (float)(~-(uint)(auVar33._4_4_ <= 0.0) &
                     (uint)(fVar23 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar33._4_4_ * fVar23 * fVar23))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar33._8_4_ <= 0.0) &
                     (uint)(fVar25 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar33._8_4_ * fVar25 * fVar25))) * fStack_40;
  fStack_3c = (float)(~-(uint)(auVar33._12_4_ <= 0.0) &
                     (uint)(fVar28 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar33._12_4_ * fVar28 * fVar28))) * 0.0;
  auVar19._0_4_ = fStack_44 * fVar4 - fVar5 * fStack_48;
  auVar19._4_4_ = fStack_40 * fVar5 - auVar20._8_4_ * fStack_44;
  auVar19._8_4_ = fStack_48 * auVar20._8_4_ - fVar4 * fStack_40;
  auStack_38._12_4_ = fStack_3c * fStack_4c - fStack_4c * fStack_3c;
  auStack_38._0_8_ = auVar19._4_8_;
  auStack_38._8_4_ = auVar19._0_4_;
  auVar33 = hkClassMemberAccessor::member(ahStack_158,"suspensionBase");
  ahStack_f8 = (hkVariant  [16])auVar33;
  auStack_c8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_f8);
  FUN_011823d0(auStack_c8,&uStack_98,&uStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"suspensionMaxLimit");
  ahStack_f8 = (hkVariant  [16])auStack_c8;
  hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_f8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"suspensionMinLimit");
  hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_c8,0);
  ahStack_118 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_158,"lin0Limit");
  auStack_108 = hkClassMemberAccessor::object(ahStack_118);
  FUN_01182530(auStack_108);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"suspensionDamping");
  ahStack_f8 = (hkVariant  [16])auStack_c8;
  puVar11 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_f8,0);
  uVar1 = *puVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"suspensionStrength");
  auStack_108 = auStack_c8;
  puVar11 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_108,0);
  uVar2 = *puVar11;
  ahStack_128 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_158,"lin0Soft");
  auVar33 = hkClassMemberAccessor::object(ahStack_128);
  ahStack_118 = (hkClassMemberAccessor  [16])auVar33;
  if (DAT_019de7c2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"type");
    phVar15 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_c8);
    phVar16 = (hkClassEnum *)hkClassMember::getEnumClass(phVar15);
    hkClassEnum::getValueOfName(phVar16,"TYPE_LIN_SOFT",(int *)asStack_15c);
    DAT_019de7c2 = asStack_15c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"type");
  psVar12 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_c8,0);
  *psVar12 = DAT_019de7c2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"axisIndex");
  puVar13 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_c8,0);
  *puVar13 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"tau");
  puVar11 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_c8,0);
  *puVar11 = uVar2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"damping");
  puVar11 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_c8,0);
  *puVar11 = uVar1;
  auVar33 = hkClassMemberAccessor::member(ahStack_158,"lin1");
  auStack_108 = auVar33;
  auVar33 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_108);
  ahStack_f8 = (hkVariant  [16])auVar33;
  if (DAT_019de7c4 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"type");
    phVar15 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_c8);
    phVar16 = (hkClassEnum *)hkClassMember::getEnumClass(phVar15);
    hkClassEnum::getValueOfName(phVar16,"TYPE_LIN",(int *)asStack_15c);
    DAT_019de7c4 = asStack_15c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"type");
  psVar12 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_c8,0);
  *psVar12 = DAT_019de7c4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"axisIndex");
  puVar13 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_c8,0);
  *puVar13 = 1;
  auVar33 = hkClassMemberAccessor::member(ahStack_158,"lin2");
  auStack_108 = auVar33;
  auVar33 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_108);
  ahStack_f8 = (hkVariant  [16])auVar33;
  if (DAT_019de7c4 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"type");
    phVar15 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_c8);
    phVar16 = (hkClassEnum *)hkClassMember::getEnumClass(phVar15);
    hkClassEnum::getValueOfName(phVar16,"TYPE_LIN",(int *)asStack_15c);
    DAT_019de7c4 = asStack_15c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"type");
  psVar12 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_c8,0);
  *psVar12 = DAT_019de7c4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,ahStack_f8,"axisIndex");
  puVar13 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_c8,0);
  *puVar13 = 2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"basisA");
  auVar33 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_c8);
  auStack_108 = auVar33;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)auStack_108,"axle");
  ahStack_f8 = (hkVariant  [16])auStack_c8;
  pauVar10 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)ahStack_f8,0);
  ahStack_f8 = *(hkVariant (*) [16])pauVar10;
  fVar4 = ahStack_f8._0_4_;
  fVar5 = ahStack_f8._4_4_;
  fVar24 = ahStack_f8._8_4_;
  fVar23 = fVar4 * fVar4;
  fVar25 = fVar5 * fVar5;
  fVar28 = fVar4 * fVar4 + fVar24 * fVar24;
  fVar30 = fVar24 * fVar24 + fVar4 * fVar4;
  auVar32._0_4_ = fVar28 + 0.0;
  auVar32._4_4_ = fVar28 + 0.0;
  auVar32._8_4_ = fVar30 + 0.0;
  auVar32._12_4_ = fVar30 + 0.0;
  uVar18 = -(uint)(fVar25 + fVar23 < auVar32._0_4_);
  fStack_e0 = (float)((uint)fVar4 & -(uint)(fVar25 + fVar23 < auVar32._8_4_));
  fStack_e4 = (float)(~-(uint)(fVar25 + fVar23 < auVar32._4_4_) & (uint)fVar4);
  fStack_e8 = (float)((uint)-fVar24 & uVar18 | ~uVar18 & (uint)-fVar5);
  fVar23 = fStack_e8 * fStack_e8;
  fVar25 = fStack_e4 * fStack_e4;
  fVar28 = fStack_e0 * fStack_e0;
  auVar29._0_4_ = fVar28 + fVar25 + fVar23;
  auVar29._4_4_ = fVar28 + fVar25 + fVar23;
  auVar29._8_4_ = fVar28 + fVar25 + fVar23;
  auVar29._12_4_ = fVar28 + fVar25 + fVar23;
  auVar33 = rsqrtps(auVar32,auVar29);
  fVar23 = auVar33._0_4_;
  fVar25 = auVar33._4_4_;
  fVar28 = auVar33._8_4_;
  fVar30 = auVar33._12_4_;
  fStack_e8 = (float)(~-(uint)(auVar29._0_4_ <= 0.0) &
                     (uint)(fVar23 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar29._0_4_ * fVar23 * fVar23))) * fStack_e8;
  fStack_e4 = (float)(~-(uint)(auVar29._4_4_ <= 0.0) &
                     (uint)(fVar25 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar29._4_4_ * fVar25 * fVar25))) * fStack_e4;
  fStack_e0 = (float)(~-(uint)(auVar29._8_4_ <= 0.0) &
                     (uint)(fVar28 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar29._8_4_ * fVar28 * fVar28))) * fStack_e0;
  fStack_dc = (float)(~-(uint)(auVar29._12_4_ <= 0.0) &
                     (uint)(fVar30 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar29._12_4_ * fVar30 * fVar30))) * 0.0;
  auVar20._0_4_ = fStack_e4 * fVar4 - fVar5 * fStack_e8;
  auVar20._4_4_ = fStack_e0 * fVar5 - fVar24 * fStack_e4;
  auVar20._8_4_ = fStack_e8 * fVar24 - fVar4 * fStack_e0;
  auStack_d8._12_4_ = fStack_dc * ahStack_f8._12_4_ - ahStack_f8._12_4_ * fStack_dc;
  auStack_d8._0_8_ = auVar20._4_8_;
  auStack_d8._8_4_ = auVar20._0_4_;
  auStack_c8 = (undefined1  [16])ahStack_f8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_138,"basisB");
  auVar33 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_c8);
  ahStack_118 = (hkClassMemberAccessor  [16])auVar33;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"referenceAxle");
  auStack_108._0_8_ = auStack_c8._0_8_;
  auStack_108._8_8_ = auStack_c8._8_8_;
  pauVar10 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_108,0);
  auVar33 = *pauVar10;
  auStack_c8._8_8_ = auVar33._8_8_;
  uVar6 = auStack_c8._8_8_;
  fStack_1c8 = auVar33._0_4_;
  fStack_1c4 = auVar33._4_4_;
  auStack_c8 = auVar33;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_118,"steeringAxis");
  auStack_108._0_8_ = auStack_c8._0_8_;
  auStack_108._8_8_ = auStack_c8._8_8_;
  pauVar10 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_108,0);
  auVar31 = *pauVar10;
  auStack_c8 = auVar31;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_148,"initialAxleInB");
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_c8,0);
  *puVar9 = auVar33._0_8_;
  puVar9[1] = uVar6;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_c8,(hkVariant *)ahStack_148,"initialSteeringAxisInB");
  pfVar14 = (float *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_c8,0);
  fStack_1b8 = auVar31._0_4_;
  fStack_1b4 = auVar31._4_4_;
  fStack_1b0 = auVar31._8_4_;
  fStack_1ac = auVar31._12_4_;
  *pfVar14 = fStack_1b8;
  pfVar14[1] = fStack_1b4;
  pfVar14[2] = fStack_1b0;
  pfVar14[3] = fStack_1ac;
  fVar4 = auVar33._8_4_;
  fVar5 = auVar33._12_4_;
  fStack_a0 = fStack_1b4 * fStack_1c8 - fStack_1b8 * fStack_1c4;
  auStack_a8._0_4_ = fStack_1b0 * fStack_1c4 - fStack_1b4 * fVar4;
  auStack_a8._4_4_ = fStack_1b8 * fVar4 - fStack_1b0 * fStack_1c8;
  fVar24 = (float)auStack_a8._0_4_ * (float)auStack_a8._0_4_;
  fVar23 = (float)auStack_a8._4_4_ * (float)auStack_a8._4_4_;
  fVar25 = fStack_a0 * fStack_a0;
  auVar27._0_4_ = fVar25 + fVar23 + fVar24;
  auVar27._4_4_ = fVar25 + fVar23 + fVar24;
  auVar27._8_4_ = fVar25 + fVar23 + fVar24;
  auVar27._12_4_ = fVar25 + fVar23 + fVar24;
  if (auVar27._0_4_ < (float)0x28800000) {
    fVar24 = fStack_1c8 * fStack_1c8;
    fVar23 = fStack_1c4 * fStack_1c4;
    fVar25 = fStack_1c8 * fStack_1c8 + fVar4 * fVar4;
    uVar18 = -(uint)(fVar23 + fVar24 < fVar25 + 0.0);
    fStack_b0 = (float)((uint)fStack_1c8 &
                       -(uint)(fVar23 + fVar24 < fVar4 * fVar4 + fStack_1c8 * fStack_1c8 + 0.0));
    auStack_b8._4_4_ = ~-(uint)(fVar23 + fVar24 < fVar25 + 0.0) & (uint)fStack_1c8;
    auStack_b8._0_4_ = (uint)-fVar4 & uVar18 | ~uVar18 & (uint)-fStack_1c4;
    fVar24 = (float)auStack_b8._0_4_ * (float)auStack_b8._0_4_;
    fVar23 = (float)auStack_b8._4_4_ * (float)auStack_b8._4_4_;
    fVar25 = fStack_b0 * fStack_b0;
    auVar22._0_4_ = fVar25 + fVar23 + fVar24;
    auVar22._4_4_ = fVar25 + fVar23 + fVar24;
    auVar22._8_4_ = fVar25 + fVar23 + fVar24;
    auVar22._12_4_ = fVar25 + fVar23 + fVar24;
    auVar31 = rsqrtps(ZEXT816(0),auVar22);
    fVar24 = auVar31._0_4_;
    fVar23 = auVar31._4_4_;
    fVar25 = auVar31._8_4_;
    fVar28 = auVar31._12_4_;
    auStack_b8._0_4_ =
         (float)(~-(uint)(auVar22._0_4_ <= 0.0) &
                (uint)(fVar24 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar22._0_4_ * fVar24 * fVar24))) *
         (float)auStack_b8._0_4_;
    auStack_b8._4_4_ =
         (float)(~-(uint)(auVar22._4_4_ <= 0.0) &
                (uint)(fVar23 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar22._4_4_ * fVar23 * fVar23))) *
         (float)auStack_b8._4_4_;
    fStack_b0 = (float)(~-(uint)(auVar22._8_4_ <= 0.0) &
                       (uint)(fVar25 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar22._8_4_ * fVar25 * fVar25))) * fStack_b0;
    fStack_ac = (float)(~-(uint)(auVar22._12_4_ <= 0.0) &
                       (uint)(fVar28 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar22._12_4_ * fVar28 * fVar28))) * 0.0;
    auVar26._0_4_ = (float)auStack_b8._4_4_ * fStack_1c8 - fStack_1c4 * (float)auStack_b8._0_4_;
    auVar26._4_4_ = fStack_b0 * fStack_1c4 - fVar4 * (float)auStack_b8._4_4_;
    auVar26._8_4_ = (float)auStack_b8._0_4_ * fVar4 - fStack_1c8 * fStack_b0;
    fStack_9c = fStack_ac * fVar5 - fVar5 * fStack_ac;
    auStack_a8 = auVar26._4_8_;
    fStack_a0 = auVar26._0_4_;
  }
  else {
    auVar31 = rsqrtps(ZEXT816(0),auVar27);
    fVar24 = auVar31._0_4_;
    fVar23 = auVar31._4_4_;
    fVar25 = auVar31._8_4_;
    fVar28 = auVar31._12_4_;
    auStack_a8._0_4_ =
         (float)(~-(uint)(auVar27._0_4_ <= 0.0) &
                (uint)(fVar24 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar27._0_4_ * fVar24 * fVar24))) *
         (float)auStack_a8._0_4_;
    auStack_a8._4_4_ =
         (float)(~-(uint)(auVar27._4_4_ <= 0.0) &
                (uint)(fVar23 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar27._4_4_ * fVar23 * fVar23))) *
         (float)auStack_a8._4_4_;
    fStack_a0 = (float)(~-(uint)(auVar27._8_4_ <= 0.0) &
                       (uint)(fVar25 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar27._8_4_ * fVar25 * fVar25))) * fStack_a0;
    fStack_9c = (float)(~-(uint)(auVar27._12_4_ <= 0.0) &
                       (uint)(fVar28 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar27._12_4_ * fVar28 * fVar28))) *
                (fStack_1ac * fVar5 - fStack_1ac * fVar5);
    auVar21._0_4_ = (float)auStack_a8._0_4_ * fStack_1c4 - (float)auStack_a8._4_4_ * fStack_1c8;
    auVar21._4_4_ = (float)auStack_a8._4_4_ * fVar4 - fStack_a0 * fStack_1c4;
    auVar21._8_4_ = fStack_a0 * fStack_1c8 - (float)auStack_a8._0_4_ * fVar4;
    fStack_ac = fStack_9c * fVar5 - fStack_9c * fVar5;
    auStack_b8 = auVar21._4_8_;
    fStack_b0 = auVar21._0_4_;
  }
  auStack_c8 = auVar33;
  auVar33 = hkClassMemberAccessor::member(ahStack_158,"steeringBase");
  ahStack_118 = (hkClassMemberAccessor  [16])auVar33;
  auStack_108 = hkClassMemberAccessor::object(ahStack_118);
  FUN_01183d50(auStack_108,ahStack_f8,auStack_c8);
  auVar33 = hkClassMemberAccessor::member(ahStack_158,"2dAng");
  ahStack_128 = (hkClassMemberAccessor  [16])auVar33;
  auVar33 = hkClassMemberAccessor::object(ahStack_128);
  ahStack_118 = (hkClassMemberAccessor  [16])auVar33;
  if (DAT_019de7d2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_108,(hkVariant *)ahStack_118,"type");
    phVar15 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_108);
    phVar16 = (hkClassEnum *)hkClassMember::getEnumClass(phVar15);
    hkClassEnum::getValueOfName(phVar16,"TYPE_2D_ANG",(int *)asStack_15c);
    DAT_019de7d2 = asStack_15c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_108,(hkVariant *)ahStack_118,"type");
  psVar12 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_108,0);
  *psVar12 = DAT_019de7d2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_108,(hkVariant *)ahStack_118,"freeRotationAxis");
  puVar13 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_108,0);
  *puVar13 = 0;
  return;
}

