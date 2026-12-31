// FUN_01188780  Linux 0x1188780

void FUN_01188780(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  short sVar11;
  int iVar12;
  undefined8 *puVar13;
  hkClassEnum *phVar14;
  undefined4 *puVar15;
  hkClassMember *this;
  long lVar16;
  hkClass *phVar17;
  undefined1 auVar18 [16];
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  hkClassMemberAccessor ahStack_f8 [16];
  hkClassAccessor ahStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  hkClassMemberAccessor ahStack_c8 [16];
  hkClassMemberAccessor ahStack_b8 [16];
  hkVariant ahStack_a8 [16];
  hkVariant ahStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_f8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_e8,param_1);
  if (DAT_019de7f2 == -1) {
    _auStack_48 = hkClassMemberAccessor::object(ahStack_f8);
    phVar17 = auStack_48._8_8_;
    iVar12 = hkClass::getNumMembers(phVar17);
    this = (hkClassMember *)hkClass::getMember(phVar17,iVar12 + -1);
    auVar18 = hkClassMemberAccessor::member(ahStack_f8,*(char **)this);
    _auStack_48 = auVar18;
    lVar16 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)auStack_48);
    sVar4 = *(short *)(lVar16 + 0x1e);
    phVar17 = (hkClass *)hkClassMember::getStructClass(this);
    sVar11 = hkClass::getObjectSize(phVar17);
    DAT_019de7f2 = sVar4 + sVar11;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_e8,"basisA");
  auStack_88 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)auStack_88,"twistAxis");
  auStack_78 = _auStack_48;
  puVar13 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_78,0);
  uVar5 = *puVar13;
  uVar6 = puVar13[1];
  auStack_48 = (undefined1  [8])uVar5;
  uStack_40 = uVar6;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)auStack_88,"planeAxis");
  auStack_78._0_8_ = auStack_48;
  auStack_78._8_8_ = uStack_40;
  puVar13 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_78,0);
  fStack_148 = (float)uVar5;
  fStack_144 = (float)((ulong)uVar5 >> 0x20);
  fStack_140 = (float)uVar6;
  fStack_13c = (float)((ulong)uVar6 >> 0x20);
  uVar7 = *puVar13;
  uVar8 = puVar13[1];
  auStack_48._0_4_ = SUB84(uVar7,0);
  auStack_48._4_4_ = SUB84((ulong)uVar7 >> 0x20,0);
  uStack_40._0_4_ = (float)uVar8;
  uStack_40._4_4_ = (float)((ulong)uVar8 >> 0x20);
  fStack_68 = (float)auStack_48._0_4_;
  fStack_64 = (float)auStack_48._4_4_;
  fStack_60 = (float)uStack_40;
  fStack_5c = uStack_40._4_4_;
  fStack_50 = (float)auStack_48._4_4_ * fStack_148 - fStack_144 * (float)auStack_48._0_4_;
  fStack_58 = (float)uStack_40 * fStack_144 - fStack_140 * (float)auStack_48._4_4_;
  fStack_54 = (float)auStack_48._0_4_ * fStack_140 - fStack_148 * (float)uStack_40;
  fStack_4c = uStack_40._4_4_ * fStack_13c - fStack_13c * uStack_40._4_4_;
  auStack_78._0_8_ = uVar5;
  auStack_78._8_8_ = uVar6;
  auStack_48 = (undefined1  [8])uVar7;
  uStack_40 = uVar8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,(hkVariant *)ahStack_e8,"basisB");
  ahStack_98 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,ahStack_98,"twistAxis");
  auStack_88._0_8_ = auStack_48;
  auStack_88._8_8_ = uStack_40;
  puVar13 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_88,0);
  uVar5 = *puVar13;
  uVar6 = puVar13[1];
  auStack_48 = (undefined1  [8])uVar5;
  uStack_40 = uVar6;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_48,ahStack_98,"planeAxis");
  auStack_88._0_8_ = auStack_48;
  auStack_88._8_8_ = uStack_40;
  puVar13 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)auStack_88,0);
  fStack_148 = (float)uVar5;
  fStack_144 = (float)((ulong)uVar5 >> 0x20);
  fStack_140 = (float)uVar6;
  fStack_13c = (float)((ulong)uVar6 >> 0x20);
  auStack_48._0_4_ = SUB84(*puVar13,0);
  auStack_48._4_4_ = SUB84((ulong)*puVar13 >> 0x20,0);
  uStack_40._0_4_ = (float)puVar13[1];
  uStack_40._4_4_ = (float)((ulong)puVar13[1] >> 0x20);
  fStack_38 = (float)auStack_48._0_4_;
  fStack_34 = (float)auStack_48._4_4_;
  fStack_30 = (float)uStack_40;
  fStack_2c = uStack_40._4_4_;
  fStack_20 = (float)auStack_48._4_4_ * fStack_148 - fStack_144 * (float)auStack_48._0_4_;
  fStack_28 = (float)uStack_40 * fStack_144 - fStack_140 * (float)auStack_48._4_4_;
  fStack_24 = (float)auStack_48._0_4_ * fStack_140 - fStack_148 * (float)uStack_40;
  fStack_1c = uStack_40._4_4_ * fStack_13c - fStack_13c * uStack_40._4_4_;
  auStack_48 = (undefined1  [8])uVar5;
  uStack_40 = uVar6;
  auVar18 = hkClassMemberAccessor::member(ahStack_f8,"rotations");
  ahStack_98 = (hkVariant  [16])auVar18;
  auStack_88 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_98);
  FUN_01183d50(auStack_88,auStack_78,auStack_48);
  auVar18 = hkClassMemberAccessor::object(ahStack_f8);
  auStack_88 = auVar18;
  phVar14 = (hkClassEnum *)hkClass::getEnumByName(auVar18._8_8_,"Axis");
  uStack_d8 = hkClassEnum::getValueOfName(phVar14,"AXIS_TWIST",(int *)auStack_108);
  auVar18 = hkClassMemberAccessor::object(ahStack_f8);
  auStack_88 = auVar18;
  phVar14 = (hkClassEnum *)hkClass::getEnumByName(auVar18._8_8_,"Axis");
  uStack_d4 = hkClassEnum::getValueOfName(phVar14,"AXIS_PLANES",(int *)auStack_104);
  ahStack_a8 = (hkVariant  [16])hkClassMemberAccessor::object(ahStack_f8);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,ahStack_a8,"coneLimit");
  ahStack_98 = (hkVariant  [16])auStack_88;
  auVar18 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_98);
  auStack_88 = auVar18;
  phVar14 = (hkClassEnum *)hkClass::getEnumByName(auVar18._8_8_,"MeasurementMode");
  uStack_d0 = hkClassEnum::getValueOfName(phVar14,"ZERO_WHEN_VECTORS_ALIGNED",(int *)auStack_100);
  auVar18 = hkClassMemberAccessor::object(ahStack_f8);
  ahStack_a8 = (hkVariant  [16])auVar18;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,ahStack_a8,"coneLimit");
  ahStack_98 = (hkVariant  [16])auStack_88;
  auVar18 = hkClassMemberAccessor::object((hkClassMemberAccessor *)ahStack_98);
  auStack_88 = auVar18;
  phVar14 = (hkClassEnum *)hkClass::getEnumByName(auVar18._8_8_,"MeasurementMode");
  uStack_cc = hkClassEnum::getValueOfName
                        (phVar14,"ZERO_WHEN_VECTORS_PERPENDICULAR",(int *)auStack_fc);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"angularLimitsTauFactor");
  ahStack_98 = (hkVariant  [16])auStack_88;
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_98,0);
  uVar1 = *puVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"twistMaxAngle");
  ahStack_a8 = (hkVariant  [16])auStack_88;
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_a8,0);
  uVar2 = *puVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"twistMinAngle");
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_88,0);
  uVar10 = auStack_104[0];
  uVar9 = auStack_108[0];
  uVar3 = *puVar15;
  ahStack_c8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_f8,"twistLimit");
  ahStack_b8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_c8);
  FUN_01182080(uVar3,uVar2,uVar1,ahStack_b8,uVar9,uVar10);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"angularLimitsTauFactor");
  ahStack_98 = (hkVariant  [16])auStack_88;
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_98,0);
  uVar1 = *puVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"coneMinAngle");
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_88,0);
  uVar9 = auStack_108[0];
  uVar2 = *puVar15;
  auVar18 = hkClassMemberAccessor::member(ahStack_f8,"coneLimit");
  ahStack_b8 = (hkClassMemberAccessor  [16])auVar18;
  auVar18 = hkClassMemberAccessor::object(ahStack_b8);
  ahStack_a8 = (hkVariant  [16])auVar18;
  FUN_01181e90(0xc2c80000,uVar2,uVar1,ahStack_a8,uVar9,uVar9,auStack_100[0]);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"angularLimitsTauFactor");
  ahStack_98 = (hkVariant  [16])auStack_88;
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_98,0);
  uVar1 = *puVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"planeMaxAngle");
  ahStack_a8 = (hkVariant  [16])auStack_88;
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)ahStack_a8,0);
  uVar2 = *puVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"planeMinAngle");
  puVar15 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_88,0);
  uVar3 = *puVar15;
  auVar18 = hkClassMemberAccessor::member(ahStack_f8,"planesLimit");
  ahStack_c8 = (hkClassMemberAccessor  [16])auVar18;
  auVar18 = hkClassMemberAccessor::object(ahStack_c8);
  ahStack_b8 = (hkClassMemberAccessor  [16])auVar18;
  FUN_01181e90(uVar3,uVar2,uVar1,ahStack_b8,auStack_108[0],auStack_104[0],auStack_fc[0]);
  return;
}

