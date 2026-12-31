// FUN_0118f6e0  Linux 0x118f6e0

void FUN_0118f6e0(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,param_1,"userData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"userData");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asUlong(ahStack_38,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer((hkClassMemberAccessor *)&uStack_48,0);
  *puVar1 = *puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"motionState");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"motionState");
  ahStack_38._0_16_ = hkClassMemberAccessor::object(ahStack_78);
  uStack_50 = ahStack_38._8_8_;
  auVar3 = hkClassMemberAccessor::object(ahStack_78);
  uStack_58 = auVar3._0_8_;
  ahStack_38._0_16_ = auVar3;
  auVar3 = hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = auVar3._8_8_;
  ahStack_38._0_16_ = auVar3;
  auVar3 = hkClassMemberAccessor::object(ahStack_68);
  uStack_48 = auVar3._0_8_;
  ahStack_38._0_16_ = auVar3;
  FUN_0118eb50(&uStack_58,&uStack_48,param_3);
  return;
}

