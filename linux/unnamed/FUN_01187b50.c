// FUN_01187b50  Linux 0x1187b50

void FUN_01187b50(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  hkClassAccessor ahStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  bVar10 = false;
  FUN_011872c0();
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_c8,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_b8,param_1);
  bVar9 = true;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"motorActive");
  auStack_58._0_8_ = uStack_48;
  auStack_58._8_8_ = uStack_40;
  pcVar4 = (char *)hkClassMemberAccessor::asBool((hkClassMemberAccessor *)auStack_58,0);
  if (*pcVar4 != '\0') {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"motor");
    plVar7 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_48,0);
    bVar10 = *plVar7 != 0;
    bVar9 = !bVar10;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"motor");
  auStack_58._0_8_ = uStack_48;
  auStack_58._8_8_ = uStack_40;
  puVar5 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_58,0);
  uVar8 = *puVar5;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"targetAngle");
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_48,0);
  uVar11 = *puVar6;
  auStack_78 = hkClassMemberAccessor::member(ahStack_c8,"angMotor");
  auStack_68 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_78);
  FUN_01183b90(uVar11,auStack_68,bVar10,uVar8);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"motor");
  plVar7 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_48,0);
  if (*plVar7 != 0) {
    pcVar3 = *(code **)(*param_3 + 0x38);
    auVar12 = hkClassMemberAccessor::member(ahStack_c8,"angMotor");
    auStack_78 = auVar12;
    auVar12 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_78);
    auStack_68 = auVar12;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)auStack_68,"motor");
    auStack_58._0_8_ = uStack_48;
    auStack_58._8_8_ = uStack_40;
    uVar8 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)auStack_58);
    auStack_98 = hkClassMemberAccessor::member(ahStack_c8,"angMotor");
    auStack_88 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_98);
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)auStack_88,"motor");
    puVar5 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_48,0);
    (*pcVar3)(param_3,*puVar5,uVar8);
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"maxFrictionTorque");
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_48,0);
  uVar11 = *puVar6;
  auVar12 = hkClassMemberAccessor::member(ahStack_c8,"angFriction");
  auStack_68 = auVar12;
  auStack_58 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_68);
  FUN_01181d40(uVar11,auStack_58,bVar9,1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"angularLimitsTauFactor");
  auStack_58._0_8_ = uStack_48;
  auStack_58._8_8_ = uStack_40;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_58,0);
  uVar2 = *puVar6;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"ignoreLimits");
  auStack_78._0_8_ = uStack_48;
  auStack_78._8_8_ = uStack_40;
  pcVar4 = (char *)hkClassMemberAccessor::asBool((hkClassMemberAccessor *)auStack_78,0);
  uVar11 = 0x56b5e621;
  if (*pcVar4 == '\0') {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"maxAngle");
    auStack_68._0_8_ = uStack_48;
    auStack_68._8_8_ = uStack_40;
    puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_68,0);
    uVar11 = *puVar6;
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"ignoreLimits");
  auStack_88._0_8_ = uStack_48;
  auStack_88._8_8_ = uStack_40;
  pcVar4 = (char *)hkClassMemberAccessor::asBool((hkClassMemberAccessor *)auStack_88,0);
  if (*pcVar4 == '\0') {
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"minAngle");
    puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)&uStack_48,0);
    uVar1 = *puVar6;
    ahStack_a8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_c8,"angLimit");
    auVar12 = hkClassMemberAccessor::object(ahStack_a8);
    auStack_98 = auVar12;
    FUN_01182240(uVar1,uVar11,uVar2,auStack_98);
  }
  else {
    ahStack_a8 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(ahStack_c8,"angLimit");
    auVar12 = hkClassMemberAccessor::object(ahStack_a8);
    auStack_98 = auVar12;
    FUN_01182240(0xd6b5e621,uVar11,uVar2,auStack_98);
  }
  return;
}

