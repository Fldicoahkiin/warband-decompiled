// FUN_01189d20  Linux 0x1189d20

/* WARNING: Removing unreachable block (ram,0x0118a0f4) */

void FUN_01189d20(hkVariant *param_1,hkVariant *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  short *psVar5;
  undefined1 *puVar6;
  long lVar7;
  hkClass *phVar8;
  hkClassMember *phVar9;
  hkClassEnum *phVar10;
  uint uVar11;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  undefined1 auVar17 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  short asStack_ec [2];
  hkClassMemberAccessor ahStack_e8 [16];
  hkClassAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  hkVariant ahStack_b8 [16];
  undefined1 auStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_e8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_d8,param_1);
  if (DAT_019de862 == -1) {
    auStack_58 = hkClassMemberAccessor::object(ahStack_e8);
    phVar8 = auStack_58._8_8_;
    iVar3 = hkClass::getNumMembers(phVar8);
    phVar9 = (hkClassMember *)hkClass::getMember(phVar8,iVar3 + -1);
    auStack_58 = hkClassMemberAccessor::member(ahStack_e8,*(char **)phVar9);
    lVar7 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_58);
    sVar1 = *(short *)(lVar7 + 0x1e);
    phVar8 = (hkClass *)hkClassMember::getStructClass(phVar9);
    sVar2 = hkClass::getObjectSize(phVar8);
    DAT_019de862 = sVar1 + sVar2;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)ahStack_d8,"basisA");
  auStack_a8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)auStack_a8,"perpToAxle1");
  ahStack_98[0] = (hkClassMemberAccessor)auStack_58[0];
  ahStack_98[1] = (hkClassMemberAccessor)auStack_58[1];
  ahStack_98[2] = (hkClassMemberAccessor)auStack_58[2];
  ahStack_98[3] = (hkClassMemberAccessor)auStack_58[3];
  ahStack_98[4] = (hkClassMemberAccessor)auStack_58[4];
  ahStack_98[5] = (hkClassMemberAccessor)auStack_58[5];
  ahStack_98[6] = (hkClassMemberAccessor)auStack_58[6];
  ahStack_98[7] = (hkClassMemberAccessor)auStack_58[7];
  ahStack_98[8] = (hkClassMemberAccessor)auStack_58[8];
  ahStack_98[9] = (hkClassMemberAccessor)auStack_58[9];
  ahStack_98[10] = (hkClassMemberAccessor)auStack_58[10];
  ahStack_98[0xb] = (hkClassMemberAccessor)auStack_58[0xb];
  ahStack_98[0xc] = (hkClassMemberAccessor)auStack_58[0xc];
  ahStack_98[0xd] = (hkClassMemberAccessor)auStack_58[0xd];
  ahStack_98[0xe] = (hkClassMemberAccessor)auStack_58[0xe];
  ahStack_98[0xf] = (hkClassMemberAccessor)auStack_58[0xf];
  pauVar4 = (undefined1 (*) [16])hkClassMemberAccessor::asVector4(ahStack_98,0);
  auStack_58 = *pauVar4;
  fStack_128 = auStack_58._0_4_;
  fStack_124 = auStack_58._4_4_;
  fStack_120 = auStack_58._8_4_;
  fStack_11c = auStack_58._12_4_;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)auStack_a8,"perpToAxle2");
  ahStack_98[0] = (hkClassMemberAccessor)auStack_58[0];
  ahStack_98[1] = (hkClassMemberAccessor)auStack_58[1];
  ahStack_98[2] = (hkClassMemberAccessor)auStack_58[2];
  ahStack_98[3] = (hkClassMemberAccessor)auStack_58[3];
  ahStack_98[4] = (hkClassMemberAccessor)auStack_58[4];
  ahStack_98[5] = (hkClassMemberAccessor)auStack_58[5];
  ahStack_98[6] = (hkClassMemberAccessor)auStack_58[6];
  ahStack_98[7] = (hkClassMemberAccessor)auStack_58[7];
  ahStack_98[8] = (hkClassMemberAccessor)auStack_58[8];
  ahStack_98[9] = (hkClassMemberAccessor)auStack_58[9];
  ahStack_98[10] = (hkClassMemberAccessor)auStack_58[10];
  ahStack_98[0xb] = (hkClassMemberAccessor)auStack_58[0xb];
  ahStack_98[0xc] = (hkClassMemberAccessor)auStack_58[0xc];
  ahStack_98[0xd] = (hkClassMemberAccessor)auStack_58[0xd];
  ahStack_98[0xe] = (hkClassMemberAccessor)auStack_58[0xe];
  ahStack_98[0xf] = (hkClassMemberAccessor)auStack_58[0xf];
  pauVar4 = (undefined1 (*) [16])hkClassMemberAccessor::asVector4(ahStack_98,0);
  auVar20 = *pauVar4;
  auStack_58 = auVar20;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)auStack_a8,"pivot");
  ahStack_98[0] = (hkClassMemberAccessor)auStack_58[0];
  ahStack_98[1] = (hkClassMemberAccessor)auStack_58[1];
  ahStack_98[2] = (hkClassMemberAccessor)auStack_58[2];
  ahStack_98[3] = (hkClassMemberAccessor)auStack_58[3];
  ahStack_98[4] = (hkClassMemberAccessor)auStack_58[4];
  ahStack_98[5] = (hkClassMemberAccessor)auStack_58[5];
  ahStack_98[6] = (hkClassMemberAccessor)auStack_58[6];
  ahStack_98[7] = (hkClassMemberAccessor)auStack_58[7];
  ahStack_98[8] = (hkClassMemberAccessor)auStack_58[8];
  ahStack_98[9] = (hkClassMemberAccessor)auStack_58[9];
  ahStack_98[10] = (hkClassMemberAccessor)auStack_58[10];
  ahStack_98[0xb] = (hkClassMemberAccessor)auStack_58[0xb];
  ahStack_98[0xc] = (hkClassMemberAccessor)auStack_58[0xc];
  ahStack_98[0xd] = (hkClassMemberAccessor)auStack_58[0xd];
  ahStack_98[0xe] = (hkClassMemberAccessor)auStack_58[0xe];
  ahStack_98[0xf] = (hkClassMemberAccessor)auStack_58[0xf];
  pauVar4 = (undefined1 (*) [16])hkClassMemberAccessor::asVector4(ahStack_98,0);
  fStack_118 = auVar20._0_4_;
  fStack_114 = auVar20._4_4_;
  fStack_110 = auVar20._8_4_;
  fStack_10c = auVar20._12_4_;
  auStack_58 = *pauVar4;
  fStack_78 = fStack_118;
  fStack_74 = fStack_114;
  fStack_70 = fStack_110;
  fStack_6c = fStack_10c;
  fStack_88 = fStack_128;
  fStack_84 = fStack_124;
  fStack_80 = fStack_120;
  fStack_7c = fStack_11c;
  auVar12._0_4_ = fStack_114 * fStack_128 - fStack_124 * fStack_118;
  auVar12._4_4_ = fStack_110 * fStack_124 - fStack_120 * fStack_114;
  auVar12._8_4_ = fStack_118 * fStack_120 - fStack_128 * fStack_110;
  ahStack_98._12_4_ = fStack_10c * fStack_11c - fStack_11c * fStack_10c;
  ahStack_98._0_8_ = auVar12._4_8_;
  ahStack_98._8_4_ = auVar12._0_4_;
  uStack_68 = auStack_58._0_8_;
  uStack_60 = auStack_58._8_8_;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,(hkVariant *)ahStack_d8,"basisB");
  ahStack_b8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_58);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,ahStack_b8,"axle");
  auStack_a8._0_8_ = auStack_58._0_8_;
  auStack_a8._8_8_ = auStack_58._8_8_;
  pauVar4 = (undefined1 (*) [16])
            hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_a8,0);
  auVar20 = *pauVar4;
  fStack_128 = auVar20._0_4_;
  fStack_124 = auVar20._4_4_;
  fStack_120 = auVar20._8_4_;
  fStack_11c = auVar20._12_4_;
  auStack_58 = auVar20;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_58,ahStack_b8,"pivot");
  auStack_a8._0_8_ = auStack_58._0_8_;
  auStack_a8._8_8_ = auStack_58._8_8_;
  pauVar4 = (undefined1 (*) [16])
            hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_a8,0);
  fVar14 = fStack_128 * fStack_128;
  fVar15 = fStack_124 * fStack_124;
  auStack_58._0_8_ = SUB168(*pauVar4,0);
  auStack_58._8_8_ = SUB168(*pauVar4,8);
  uStack_28 = auStack_58._0_8_;
  uStack_20 = auStack_58._8_8_;
  fVar16 = fStack_128 * fStack_128 + fStack_120 * fStack_120;
  fVar18 = fStack_120 * fStack_120 + fStack_128 * fStack_128;
  auVar19._0_4_ = fVar16 + 0.0;
  auVar19._4_4_ = fVar16 + 0.0;
  auVar19._8_4_ = fVar18 + 0.0;
  auVar19._12_4_ = fVar18 + 0.0;
  uVar11 = -(uint)(fVar15 + fVar14 < auVar19._0_4_);
  fStack_40 = (float)((uint)fStack_128 & -(uint)(fVar15 + fVar14 < auVar19._8_4_));
  fStack_44 = (float)(~-(uint)(fVar15 + fVar14 < auVar19._4_4_) & (uint)fStack_128);
  fStack_48 = (float)((uint)-fStack_120 & uVar11 | ~uVar11 & (uint)-fStack_124);
  fVar14 = fStack_48 * fStack_48;
  fVar15 = fStack_44 * fStack_44;
  fVar16 = fStack_40 * fStack_40;
  auVar17._0_4_ = fVar16 + fVar15 + fVar14;
  auVar17._4_4_ = fVar16 + fVar15 + fVar14;
  auVar17._8_4_ = fVar16 + fVar15 + fVar14;
  auVar17._12_4_ = fVar16 + fVar15 + fVar14;
  auVar19 = rsqrtps(auVar19,auVar17);
  fVar14 = auVar19._0_4_;
  fVar15 = auVar19._4_4_;
  fVar16 = auVar19._8_4_;
  fVar18 = auVar19._12_4_;
  fStack_48 = (float)(~-(uint)(auVar17._0_4_ <= 0.0) &
                     (uint)(fVar14 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._0_4_ * fVar14 * fVar14))) * fStack_48;
  fStack_44 = (float)(~-(uint)(auVar17._4_4_ <= 0.0) &
                     (uint)(fVar15 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._4_4_ * fVar15 * fVar15))) * fStack_44;
  fStack_40 = (float)(~-(uint)(auVar17._8_4_ <= 0.0) &
                     (uint)(fVar16 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._8_4_ * fVar16 * fVar16))) * fStack_40;
  fStack_3c = (float)(~-(uint)(auVar17._12_4_ <= 0.0) &
                     (uint)(fVar18 * (float)0x3f000000 *
                           ((float)0x40400000 - auVar17._12_4_ * fVar18 * fVar18))) * 0.0;
  auVar13._0_4_ = fStack_44 * fStack_128 - fStack_124 * fStack_48;
  auVar13._4_4_ = fStack_40 * fStack_124 - fStack_120 * fStack_44;
  auVar13._8_4_ = fStack_48 * fStack_120 - fStack_128 * fStack_40;
  auStack_38._12_4_ = fStack_3c * fStack_11c - fStack_11c * fStack_3c;
  auStack_38._0_8_ = auVar13._4_8_;
  auStack_38._8_4_ = auVar13._0_4_;
  auStack_58 = auVar20;
  auVar20 = hkClassMemberAccessor::member(ahStack_e8,"transforms");
  ahStack_b8 = (hkVariant  [16])auVar20;
  auStack_a8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_b8);
  FUN_011823d0(auStack_a8,ahStack_98,auStack_58);
  ahStack_c8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_e8,"2dAng");
  auVar20 = hkClassMemberAccessor::object(ahStack_c8);
  ahStack_b8 = (hkVariant  [16])auVar20;
  if (DAT_019de7d2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_a8,ahStack_b8,"type");
    phVar9 = (hkClassMember *)
             hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_a8);
    phVar10 = (hkClassEnum *)hkClassMember::getEnumClass(phVar9);
    hkClassEnum::getValueOfName(phVar10,"TYPE_2D_ANG",(int *)asStack_ec);
    DAT_019de7d2 = asStack_ec[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_a8,ahStack_b8,"type");
  psVar5 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_a8,0);
  *psVar5 = DAT_019de7d2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_a8,ahStack_b8,"freeRotationAxis");
  puVar6 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)auStack_a8,0);
  *puVar6 = 0;
  auVar20 = hkClassMemberAccessor::member(ahStack_e8,"ballSocket");
  ahStack_c8 = (hkClassMemberAccessor  [16])auVar20;
  auVar20 = hkClassMemberAccessor::object(ahStack_c8);
  ahStack_b8 = (hkVariant  [16])auVar20;
  if (DAT_019de832 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_a8,ahStack_b8,"type");
    phVar9 = (hkClassMember *)
             hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_a8);
    phVar10 = (hkClassEnum *)hkClassMember::getEnumClass(phVar9);
    hkClassEnum::getValueOfName(phVar10,"TYPE_BALL_SOCKET",(int *)asStack_ec);
    DAT_019de832 = asStack_ec[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_a8,ahStack_b8,"type");
  psVar5 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)auStack_a8,0);
  *psVar5 = DAT_019de832;
  return;
}

