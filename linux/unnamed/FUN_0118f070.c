// FUN_0118f070  Linux 0x118f070

void FUN_0118f070(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_1,"motion");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_2,"motion");
  hkClassMemberAccessor::object(ahStack_a8);
  uStack_80 = extraout_RDX;
  uStack_88 = hkClassMemberAccessor::object(ahStack_a8);
  hkClassMemberAccessor::object(ahStack_98);
  uStack_70 = extraout_RDX_00;
  uStack_78 = hkClassMemberAccessor::object(ahStack_98);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,(hkVariant *)&uStack_88,"motionState");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,(hkVariant *)&uStack_78,"motionState");
  hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = extraout_RDX_01;
  uStack_48 = hkClassMemberAccessor::object(ahStack_68);
  hkClassMemberAccessor::object(ahStack_58);
  uStack_30 = extraout_RDX_02;
  uStack_38 = hkClassMemberAccessor::object(ahStack_58);
  FUN_0118eb50(&uStack_48,&uStack_38,param_3);
  return;
}

