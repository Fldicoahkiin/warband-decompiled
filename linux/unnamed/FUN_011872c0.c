// FUN_011872c0  Linux 0x11872c0

void FUN_011872c0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  undefined8 uVar5;
  short sVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined1 *puVar11;
  long lVar12;
  hkClass *phVar13;
  hkClassMember *phVar14;
  hkClassEnum *phVar15;
  undefined1 auVar16 [16];
  short local_10c [2];
  hkClassMemberAccessor local_108 [16];
  hkClassAccessor local_f8 [16];
  hkClassMemberAccessor local_e8 [16];
  undefined1 local_d8 [16];
  hkClassMemberAccessor local_c8 [16];
  hkVariant local_b8 [16];
  hkVariant local_a8 [16];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_108,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(local_f8,param_1);
  if (DAT_019de852 == -1) {
    _local_58 = hkClassMemberAccessor::object(local_108);
    phVar13 = local_58._8_8_;
    iVar7 = hkClass::getNumMembers(phVar13);
    phVar14 = (hkClassMember *)hkClass::getMember(phVar13,iVar7 + -1);
    auVar16 = hkClassMemberAccessor::member(local_108,*(char **)phVar14);
    _local_58 = auVar16;
    lVar12 = hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_58);
    sVar4 = *(short *)(lVar12 + 0x1e);
    phVar13 = (hkClass *)hkClassMember::getStructClass(phVar14);
    sVar6 = hkClass::getObjectSize(phVar13);
    DAT_019de852 = sVar4 + sVar6;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_58,(hkVariant *)local_f8,"basisA");
  local_a8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)local_58);
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_58,local_a8,"axle");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_58,0);
  local_98 = *puVar8;
  local_90 = puVar8[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_58,local_a8,"perpToAxle1");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_58,0);
  local_88 = *puVar8;
  local_80 = puVar8[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_58,local_a8,"perpToAxle2");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_58,0);
  local_78 = *puVar8;
  local_70 = puVar8[1];
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_58,local_a8,"pivot");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_58,0);
  local_68 = *puVar8;
  local_60 = puVar8[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_58,(hkVariant *)local_f8,"basisB");
  local_b8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)local_58);
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_58,local_b8,"axle");
  local_a8 = (hkVariant  [16])_local_58;
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_a8,0);
  local_58 = (undefined1  [8])*puVar8;
  local_50 = puVar8[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,local_b8,"perp2FreeAxis");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_a8,0);
  uVar5 = *puVar8;
  local_30 = puVar8[1];
  local_3c = 0;
  local_38._4_4_ = (float)((ulong)uVar5 >> 0x20);
  local_48 = (float)local_50 * local_38._4_4_ - (float)local_58._4_4_ * (float)local_30;
  local_38._0_4_ = (float)uVar5;
  local_40 = (float)local_58._4_4_ * (float)local_38 - local_38._4_4_ * (float)local_58._0_4_;
  local_44 = (float)local_30 * (float)local_58._0_4_ - (float)local_50 * (float)local_38;
  local_38 = uVar5;
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_a8,local_b8,"pivot");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_a8,0);
  local_28 = *puVar8;
  local_20 = puVar8[1];
  auVar16 = hkClassMemberAccessor::member(local_108,"transforms");
  local_b8 = (hkVariant  [16])auVar16;
  auVar16 = hkClassMemberAccessor::object((hkClassMemberAccessor *)local_b8);
  local_a8 = (hkVariant  [16])auVar16;
  FUN_011823d0(local_a8,&local_98,local_58);
  auVar16 = hkClassMemberAccessor::member(local_108,"angMotor");
  local_b8 = (hkVariant  [16])auVar16;
  auVar16 = hkClassMemberAccessor::object((hkClassMemberAccessor *)local_b8);
  local_a8 = (hkVariant  [16])auVar16;
  FUN_01183b90(0,local_a8,0,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,(hkVariant *)local_f8,"maxFrictionTorque");
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_a8,0);
  uVar1 = *puVar9;
  local_c8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(local_108,"angFriction");
  auVar16 = hkClassMemberAccessor::object(local_c8);
  local_b8 = (hkVariant  [16])auVar16;
  FUN_01181d40(uVar1,local_b8,1,1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,(hkVariant *)local_f8,"angularLimitsTauFactor");
  local_b8 = local_a8;
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_b8,0);
  uVar1 = *puVar9;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,(hkVariant *)local_f8,"maxAngle");
  local_c8 = (hkClassMemberAccessor  [16])local_a8;
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal(local_c8,0);
  uVar2 = *puVar9;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,(hkVariant *)local_f8,"minAngle");
  puVar9 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_a8,0);
  uVar3 = *puVar9;
  local_e8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(local_108,"angLimit");
  local_d8 = hkClassMemberAccessor::object(local_e8);
  FUN_01182240(uVar3,uVar2,uVar1,local_d8);
  auVar16 = hkClassMemberAccessor::member(local_108,"2dAng");
  local_c8 = (hkClassMemberAccessor  [16])auVar16;
  auVar16 = hkClassMemberAccessor::object(local_c8);
  local_b8 = (hkVariant  [16])auVar16;
  if (DAT_019de7d2 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_a8,local_b8,"type");
    phVar14 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_a8);
    phVar15 = (hkClassEnum *)hkClassMember::getEnumClass(phVar14);
    hkClassEnum::getValueOfName(phVar15,"TYPE_2D_ANG",(int *)local_10c);
    DAT_019de7d2 = local_10c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_a8,local_b8,"type");
  psVar10 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)local_a8,0);
  *psVar10 = DAT_019de7d2;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_a8,local_b8,"freeRotationAxis");
  puVar11 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)local_a8,0);
  *puVar11 = 0;
  auVar16 = hkClassMemberAccessor::member(local_108,"ballSocket");
  local_c8 = (hkClassMemberAccessor  [16])auVar16;
  auVar16 = hkClassMemberAccessor::object(local_c8);
  local_b8 = (hkVariant  [16])auVar16;
  if (DAT_019de832 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_a8,local_b8,"type");
    phVar14 = (hkClassMember *)
              hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_a8);
    phVar15 = (hkClassEnum *)hkClassMember::getEnumClass(phVar14);
    hkClassEnum::getValueOfName(phVar15,"TYPE_BALL_SOCKET",(int *)local_10c);
    DAT_019de832 = local_10c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor((hkClassMemberAccessor *)local_a8,local_b8,"type");
  psVar10 = (short *)hkClassMemberAccessor::asInt16((hkClassMemberAccessor *)local_a8,0);
  *psVar10 = DAT_019de832;
  return;
}

