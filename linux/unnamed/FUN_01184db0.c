// FUN_01184db0  Linux 0x1184db0

void FUN_01184db0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  char cVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  hkClassEnum *phVar5;
  char *pcVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined1 auVar11 [16];
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  hkClassMemberAccessor ahStack_108 [16];
  hkClassAccessor ahStack_f8 [8];
  hkClass *phStack_f0;
  hkClassAccessor ahStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 auStack_78 [4];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  FUN_01184010();
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_108,param_2,"atoms");
  hkClassAccessor::hkClassAccessor(ahStack_f8,param_2);
  hkClassAccessor::hkClassAccessor(ahStack_e8,param_1);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_58,(hkVariant *)ahStack_e8,"targetFrameAinB");
  auStack_78[0] = uStack_58;
  auStack_78[1] = uStack_50;
  puVar4 = (undefined8 *)hkClassMemberAccessor::asMatrix3((hkClassMemberAccessor *)auStack_78,0);
  uStack_58 = *puVar4;
  uStack_50 = puVar4[1];
  uStack_48 = puVar4[2];
  uStack_40 = puVar4[3];
  uStack_38 = puVar4[4];
  uStack_30 = puVar4[5];
  phVar5 = (hkClassEnum *)hkClass::getEnumByName(phStack_f0,"MotorIndex");
  auStack_98._0_4_ = hkClassEnum::getValueOfName(phVar5,"MOTOR_TWIST",&iStack_114);
  phVar5 = (hkClassEnum *)hkClass::getEnumByName(phStack_f0,"MotorIndex");
  uVar3 = hkClassEnum::getValueOfName(phVar5,"MOTOR_PLANE",&iStack_110);
  auStack_98._4_4_ = uVar3;
  phVar5 = (hkClassEnum *)hkClass::getEnumByName(phStack_f0,"MotorIndex");
  auStack_98._8_4_ = hkClassEnum::getValueOfName(phVar5,"MOTOR_CONE",&iStack_10c);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_78,(hkVariant *)ahStack_e8,"twistMotor");
  auStack_88._0_8_ = auStack_78[0];
  auStack_88._8_8_ = auStack_78[1];
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,0);
  auStack_78[iStack_114] = *puVar4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"planeMotor");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,0);
  auStack_78[iStack_110] = *puVar4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"coneMotor");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,0);
  auStack_78[iStack_10c] = *puVar4;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"motorsActive");
  pcVar6 = (char *)hkClassMemberAccessor::asBool((hkClassMemberAccessor *)auStack_88,0);
  cVar1 = *pcVar6;
  auStack_98 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
  auStack_88 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_98);
  FUN_01182770(auStack_88,cVar1,&uStack_58,auStack_78);
  ahStack_a8 = (hkClassMemberAccessor  [16])
               hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
  auVar11 = hkClassMemberAccessor::object(ahStack_a8);
  auStack_98 = auVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_98,"motors");
  plVar7 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,0);
  if (*plVar7 != 0) {
    pcVar2 = *(code **)(*param_3 + 0x38);
    auStack_b8 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auVar11 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_b8);
    ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_a8,"motors");
    auStack_98 = auStack_88;
    uVar8 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)auStack_98);
    auStack_d8 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auStack_c8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_d8);
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_c8,"motors");
    puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,0);
    (*pcVar2)(param_3,*puVar4,uVar8);
  }
  auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
  ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
  auVar11 = hkClassMemberAccessor::object(ahStack_a8);
  auStack_98 = auVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_98,"motors");
  plVar7 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,1);
  if (*plVar7 != 0) {
    pcVar2 = *(code **)(*param_3 + 0x38);
    auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auStack_b8 = auVar11;
    auVar11 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_b8);
    ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_a8,"motors");
    auStack_98 = auStack_88;
    lVar9 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)auStack_98);
    auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auStack_d8 = auVar11;
    auVar11 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_d8);
    auStack_c8 = auVar11;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_c8,"motors");
    puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,1);
    (*pcVar2)(param_3,*puVar4,lVar9 + 8);
  }
  auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
  ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
  auVar11 = hkClassMemberAccessor::object(ahStack_a8);
  auStack_98 = auVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_98,"motors");
  plVar7 = (long *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,2);
  if (*plVar7 != 0) {
    pcVar2 = *(code **)(*param_3 + 0x38);
    auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auStack_b8 = auVar11;
    auVar11 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_b8);
    ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_a8,"motors");
    auStack_98 = auStack_88;
    lVar9 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)auStack_98);
    auVar11 = hkClassMemberAccessor::member(ahStack_108,"ragdollMotors");
    auStack_d8 = auVar11;
    auVar11 = hkClassMemberAccessor::object((hkClassMemberAccessor *)auStack_d8);
    auStack_c8 = auVar11;
    hkClassMemberAccessor::hkClassMemberAccessor
              ((hkClassMemberAccessor *)auStack_88,(hkVariant *)auStack_c8,"motors");
    puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)auStack_88,2);
    (*pcVar2)(param_3,*puVar4,lVar9 + 0x10);
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)auStack_88,(hkVariant *)ahStack_e8,"maxFrictionTorque");
  puVar10 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)auStack_88,0);
  uVar3 = *puVar10;
  auVar11 = hkClassMemberAccessor::member(ahStack_108,"angFriction");
  ahStack_a8 = (hkClassMemberAccessor  [16])auVar11;
  auVar11 = hkClassMemberAccessor::object(ahStack_a8);
  auStack_98 = auVar11;
  FUN_01181d40(uVar3,auStack_98,cVar1 == '\0',3);
  return;
}

