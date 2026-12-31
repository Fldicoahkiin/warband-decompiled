// FUN_01182960  Linux 0x1182960

/* WARNING: Removing unreachable block (ram,0x0118376c) */

void FUN_01182960(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  short sVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  long *plVar13;
  undefined4 *puVar14;
  short *psVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  undefined2 *puVar18;
  undefined8 uVar19;
  hkClassMember *phVar20;
  hkClassEnum *phVar21;
  long lVar22;
  hkClass *phVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  float fVar29;
  undefined1 auVar27 [12];
  float fVar30;
  float fVar31;
  float fVar35;
  undefined1 in_XMM7 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar36;
  undefined1 auVar37 [16];
  float fStack_198;
  float fStack_194;
  short asStack_14c [2];
  hkClassMemberAccessor ahStack_148 [16];
  hkClassAccessor ahStack_138 [16];
  undefined1 auStack_128 [16];
  hkClassMemberAccessor ahStack_118 [16];
  hkVariant ahStack_108 [16];
  hkClassMemberAccessor ahStack_f8 [16];
  hkVariant ahStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined1 auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_148,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_138,param_1);
  if (DAT_019de838 == -1) {
    _auStack_68 = hkClassMemberAccessor::object(ahStack_148);
    phVar23 = auStack_68._8_8_;
    iVar10 = hkClass::getNumMembers(phVar23);
    phVar20 = (hkClassMember *)hkClass::getMember(phVar23,iVar10 + -1);
    auVar37 = hkClassMemberAccessor::member(ahStack_148,*(char **)phVar20);
    _auStack_68 = auVar37;
    lVar22 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_68);
    sVar3 = *(short *)(lVar22 + 0x1e);
    phVar23 = (hkClass *)hkClassMember::getStructClass(phVar20);
    sVar9 = hkClass::getObjectSize(phVar23);
    DAT_019de838 = sVar3 + sVar9;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,(hkVariant *)ahStack_138,"basisB");
  auStack_d8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_68);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,(hkVariant *)auStack_d8,"pivot");
  auStack_a8 = _auStack_68;
  puVar11 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_a8,0);
  uVar19 = *puVar11;
  uVar16 = puVar11[1];
  auStack_68 = (undefined1  [8])uVar19;
  uStack_60 = uVar16;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,(hkVariant *)auStack_d8,"shaft");
  auStack_a8._0_8_ = auStack_68;
  auStack_a8._8_8_ = uStack_60;
  pauVar12 = (undefined1 (*) [16])
             hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_a8,0);
  auStack_68 = *(undefined1 (*) [8])*pauVar12;
  uVar7 = *(undefined8 *)(*pauVar12 + 8);
  auVar37 = *pauVar12;
  fStack_198 = SUB84(auStack_68,0);
  fStack_194 = (float)((ulong)auStack_68 >> 0x20);
  uStack_60 = uVar7;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,(hkVariant *)auStack_d8,"perpToShaft");
  auStack_a8._8_8_ = uStack_60;
  auStack_a8._0_8_ = auStack_68;
  puVar11 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_a8,0);
  fVar5 = (float)uVar7;
  fVar6 = (float)((ulong)uVar7 >> 0x20);
  uVar7 = *puVar11;
  uVar8 = puVar11[1];
  auStack_68._0_4_ = SUB84(uVar7,0);
  auStack_68._4_4_ = SUB84((ulong)uVar7 >> 0x20,0);
  uStack_60._0_4_ = (float)uVar8;
  uStack_60._4_4_ = (float)((ulong)uVar8 >> 0x20);
  fStack_80 = (float)auStack_68._4_4_ * fStack_198 - (float)auStack_68._0_4_ * fStack_194;
  auStack_88._0_4_ = (float)uStack_60 * fStack_194 - (float)auStack_68._4_4_ * fVar5;
  auStack_88._4_4_ = (float)auStack_68._0_4_ * fVar5 - (float)uStack_60 * fStack_198;
  fVar26 = (float)auStack_88._0_4_ * (float)auStack_88._0_4_;
  fVar28 = (float)auStack_88._4_4_ * (float)auStack_88._4_4_;
  fVar29 = fStack_80 * fStack_80;
  auVar34._0_4_ = fVar29 + fVar28 + fVar26;
  auVar34._4_4_ = fVar29 + fVar28 + fVar26;
  auVar34._8_4_ = fVar29 + fVar28 + fVar26;
  auVar34._12_4_ = fVar29 + fVar28 + fVar26;
  if (auVar34._0_4_ < (float)0x28800000) {
    fVar26 = fStack_198 * fStack_198;
    fVar28 = fStack_194 * fStack_194;
    fStack_94 = auVar37._0_4_;
    fVar29 = auVar37._8_4_;
    fVar30 = fStack_94 * fStack_94 + fVar29 * fVar29;
    fVar31 = fVar29 * fVar29 + fStack_94 * fStack_94;
    auVar33._0_4_ = fVar30 + 0.0;
    auVar33._4_4_ = fVar30 + 0.0;
    auVar33._8_4_ = fVar31 + 0.0;
    auVar33._12_4_ = fVar31 + 0.0;
    uVar24 = -(uint)(fVar28 + fVar26 < auVar33._0_4_);
    fStack_90 = (float)((uint)fStack_94 & -(uint)(fVar28 + fVar26 < auVar33._8_4_));
    fStack_94 = (float)(~-(uint)(fVar28 + fVar26 < auVar33._4_4_) & (uint)fStack_94);
    fStack_98 = (float)((uint)-fVar29 & uVar24 | ~uVar24 & (auVar37._4_4_ ^ 0x80000000));
    fVar26 = fStack_98 * fStack_98;
    fVar29 = fStack_94 * fStack_94;
    fVar31 = fStack_90 * fStack_90;
    fVar28 = fVar31 + fVar29 + fVar26;
    fVar30 = fVar31 + fVar29 + fVar26;
    fVar25 = fVar31 + fVar29 + fVar26;
    fVar31 = fVar31 + fVar29 + fVar26;
    auVar32._4_4_ = fVar30;
    auVar32._0_4_ = fVar28;
    auVar32._8_4_ = fVar25;
    auVar32._12_4_ = fVar31;
    auVar34 = rsqrtps(auVar33,auVar32);
    fVar26 = auVar34._0_4_;
    fVar29 = auVar34._4_4_;
    fVar35 = auVar34._8_4_;
    fVar36 = auVar34._12_4_;
    fStack_98 = (float)(~-(uint)(fVar28 <= 0.0) &
                       (uint)(fVar26 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar28 * fVar26 * fVar26))) * fStack_98;
    fStack_94 = (float)(~-(uint)(fVar30 <= 0.0) &
                       (uint)(fVar29 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar30 * fVar29 * fVar29))) * fStack_94;
    fStack_90 = (float)(~-(uint)(fVar25 <= 0.0) &
                       (uint)(fVar35 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar25 * fVar35 * fVar35))) * fStack_90;
    fStack_8c = (float)(~-(uint)(fVar31 <= 0.0) &
                       (uint)(fVar36 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar31 * fVar36 * fVar36))) * 0.0;
    auVar27._0_4_ = fStack_94 * fStack_198 - fStack_194 * fStack_98;
    auVar27._4_4_ = fStack_90 * fStack_194 - fVar5 * fStack_94;
    auVar27._8_4_ = fStack_98 * fVar5 - fStack_198 * fStack_90;
    fStack_7c = fStack_8c * fVar6 - fVar6 * fStack_8c;
    auStack_88 = auVar27._4_8_;
    fStack_80 = auVar27._0_4_;
  }
  else {
    auVar32 = rsqrtps(in_XMM7,auVar34);
    fVar26 = auVar32._0_4_;
    fVar28 = auVar32._4_4_;
    fVar29 = auVar32._8_4_;
    fVar30 = auVar32._12_4_;
    auStack_88._0_4_ =
         (float)(~-(uint)(auVar34._0_4_ <= 0.0) &
                (uint)(fVar26 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar34._0_4_ * fVar26 * fVar26))) *
         (float)auStack_88._0_4_;
    auStack_88._4_4_ =
         (float)(~-(uint)(auVar34._4_4_ <= 0.0) &
                (uint)(fVar28 * (float)0x3f000000 *
                      ((float)0x40400000 - auVar34._4_4_ * fVar28 * fVar28))) *
         (float)auStack_88._4_4_;
    fStack_80 = (float)(~-(uint)(auVar34._8_4_ <= 0.0) &
                       (uint)(fVar29 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar34._8_4_ * fVar29 * fVar29))) * fStack_80;
    fStack_7c = (float)(~-(uint)(auVar34._12_4_ <= 0.0) &
                       (uint)(fVar30 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar34._12_4_ * fVar30 * fVar30))) *
                (uStack_60._4_4_ * fVar6 - uStack_60._4_4_ * fVar6);
    fStack_90 = (float)auStack_88._0_4_ * fStack_194 - (float)auStack_88._4_4_ * fStack_198;
    fStack_98 = (float)auStack_88._4_4_ * fVar5 - fStack_80 * fStack_194;
    fStack_94 = fStack_80 * fStack_198 - (float)auStack_88._0_4_ * fVar5;
    fStack_8c = fStack_7c * fVar6 - fStack_7c * fVar6;
  }
  auStack_a8 = auVar37;
  uStack_78 = uVar19;
  uStack_70 = uVar16;
  auStack_68 = (undefined1  [8])uVar7;
  uStack_60 = uVar8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,(hkVariant *)ahStack_138,"basisA");
  ahStack_e8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_68);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,ahStack_e8,"pivot");
  auStack_d8._0_8_ = auStack_68;
  auStack_d8._8_8_ = uStack_60;
  puVar11 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_d8,0);
  uVar19 = *puVar11;
  uVar16 = puVar11[1];
  auStack_68 = (undefined1  [8])uVar19;
  uStack_60 = uVar16;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,ahStack_e8,"shaft");
  hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_68,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_68,ahStack_e8,"BtoAoffsetRotation");
  puVar11 = (undefined8 *)hkClassMemberAccessor::asRotation((hkClassMemberAccessor *)auStack_68,0);
  auStack_d8._0_8_ = *puVar11;
  auStack_d8._8_8_ = puVar11[1];
  uStack_c8 = puVar11[2];
  uStack_c0 = puVar11[3];
  uStack_b8 = puVar11[4];
  uStack_b0 = puVar11[5];
  hkMatrix3f::setMul((hkMatrix3f *)auStack_68,(hkMatrix3f *)auStack_d8,(hkMatrix3f *)auStack_a8);
  uStack_38 = uVar19;
  uStack_30 = uVar16;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"transforms");
  ahStack_e8 = (hkVariant  [16])auVar37;
  auStack_d8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_e8);
  FUN_011823d0(auStack_d8,auStack_68,auStack_a8);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"motor");
  plVar13 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_d8,0);
  lVar22 = *plVar13;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"motor");
  ahStack_e8 = (hkVariant  [16])auStack_d8;
  puVar11 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)ahStack_e8,0);
  uVar19 = *puVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"motorTargetPosition");
  ahStack_f8 = (hkClassMemberAccessor  [16])auStack_d8;
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_f8,0);
  uVar1 = *puVar14;
  ahStack_118 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_148,"motor");
  ahStack_108 = (hkVariant  [16])hkClassMemberAccessor::object(ahStack_118);
  if (DAT_019de83a == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"type");
    phVar20 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_d8);
    phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar20);
    hkClassEnum::getValueOfName(phVar21,"TYPE_LIN_MOTOR",(int *)asStack_14c);
    DAT_019de83a = asStack_14c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"type");
  psVar15 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *psVar15 = DAT_019de83a;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"isEnabled");
  uVar16 = hkClassMemberAccessor::asBool((hkClassMemberAccessor *)auStack_d8,0);
  *(bool *)uVar16 = lVar22 != 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"motorAxis");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"initializedOffset");
  puVar18 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *puVar18 = 0x40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"previousTargetPositionOffset");
  puVar18 = (undefined2 *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *puVar18 = 0x44;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"targetPosition");
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_d8,0);
  *puVar14 = uVar1;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_108,"motor");
  puVar11 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_d8,0);
  *puVar11 = uVar19;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"motor");
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object(ahStack_f8);
  ahStack_e8 = (hkVariant  [16])auVar37;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"motor");
  plVar13 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_d8,0);
  if (*plVar13 != 0) {
    pcVar4 = *(code **)(*param_3 + 0x38);
    auVar37 = hkClassMemberAccessor::member(ahStack_148,"motor");
    ahStack_108 = (hkVariant  [16])auVar37;
    auVar37 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_108);
    ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"motor");
    ahStack_e8 = (hkVariant  [16])auStack_d8;
    uVar19 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)ahStack_e8);
    auStack_128 = hkClassMemberAccessor::member(ahStack_148,"motor");
    auVar37 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_128);
    ahStack_118 = (hkClassMemberAccessor  [16])auVar37;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_118,"motor");
    puVar11 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_d8,0);
    (*pcVar4)(param_3,*puVar11,uVar19);
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"maxFrictionForce");
  ahStack_e8 = (hkVariant  [16])auStack_d8;
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_e8,0);
  uVar1 = *puVar14;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"friction");
  ahStack_108 = (hkVariant  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_108);
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  if (DAT_019de83c == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"type");
    phVar20 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_d8);
    phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar20);
    hkClassEnum::getValueOfName(phVar21,"TYPE_LIN_FRICTION",(int *)asStack_14c);
    DAT_019de83c = asStack_14c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"type");
  psVar15 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *psVar15 = DAT_019de83c;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"isEnabled");
  uVar19 = hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *(bool *)uVar19 = lVar22 == 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"frictionAxis");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_f8,"maxFrictionForce");
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_d8,0);
  *puVar14 = uVar1;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"ang");
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object(ahStack_f8);
  ahStack_e8 = (hkVariant  [16])auVar37;
  if (DAT_019de83e == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
    phVar20 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_d8);
    phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar20);
    hkClassEnum::getValueOfName(phVar21,"TYPE_ANG",(int *)asStack_14c);
    DAT_019de83e = asStack_14c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
  psVar15 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *psVar15 = DAT_019de83e;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"firstConstrainedAxis");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"numConstrainedAxes");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 3;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"lin0");
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object(ahStack_f8);
  ahStack_e8 = (hkVariant  [16])auVar37;
  if (DAT_019de7c4 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
    phVar20 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_d8);
    phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar20);
    hkClassEnum::getValueOfName(phVar21,"TYPE_LIN",(int *)asStack_14c);
    DAT_019de7c4 = asStack_14c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
  psVar15 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *psVar15 = DAT_019de7c4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"axisIndex");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 1;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"lin1");
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object(ahStack_f8);
  ahStack_e8 = (hkVariant  [16])auVar37;
  if (DAT_019de7c4 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
    phVar20 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_d8);
    phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar20);
    hkClassEnum::getValueOfName(phVar21,"TYPE_LIN",(int *)asStack_14c);
    DAT_019de7c4 = asStack_14c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"type");
  psVar15 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_d8,0);
  *psVar15 = DAT_019de7c4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,ahStack_e8,"axisIndex");
  puVar17 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_d8,0);
  *puVar17 = 2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"maxLimit");
  ahStack_e8 = (hkVariant  [16])auStack_d8;
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_e8,0);
  uVar1 = *puVar14;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_d8,(hkVariant *)ahStack_138,"minLimit");
  puVar14 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_d8,0);
  uVar2 = *puVar14;
  auVar37 = hkClassMemberAccessor::member(ahStack_148,"linLimit");
  ahStack_108 = (hkVariant  [16])auVar37;
  auVar37 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_108);
  ahStack_f8 = (hkClassMemberAccessor  [16])auVar37;
  FUN_01182530(uVar2,uVar1,ahStack_f8);
  return;
}

