// FUN_0118d550  Linux 0x118d550

void FUN_0118d550(hkVariant *param_1,hkVariant *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 auVar1 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"animationBoneInfo");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"animationBoneInfo");
  uStack_48 = hkClassMemberAccessor::object(ahStack_68);
  hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = extraout_RDX;
  uStack_38 = hkClassMemberAccessor::object(ahStack_58);
  auVar1 = hkClassMemberAccessor::object(ahStack_58);
  uStack_30 = auVar1._8_8_;
  FUN_0118d120(&uStack_48,&uStack_38,"clavicleIndex",param_3,param_5,param_6,auVar1);
  FUN_0118d120(&uStack_48,&uStack_38,"shoulderIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"elbowIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"wristIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"hipIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"kneeIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"ankleIndex",param_3);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"ragdollBoneInfo");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"ragdollBoneInfo");
  uStack_48 = hkClassMemberAccessor::object(ahStack_68);
  hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = extraout_RDX_00;
  uStack_38 = hkClassMemberAccessor::object(ahStack_58);
  auVar1 = hkClassMemberAccessor::object(ahStack_58);
  uStack_30 = auVar1._8_8_;
  FUN_0118d120(&uStack_48,&uStack_38,"clavicleIndex",param_3,param_5,param_6,auVar1);
  FUN_0118d120(&uStack_48,&uStack_38,"shoulderIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"elbowIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"wristIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"hipIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"kneeIndex",param_3);
  FUN_0118d120(&uStack_48,&uStack_38,"ankleIndex",param_3);
  return;
}

