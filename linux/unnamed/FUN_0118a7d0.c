// FUN_0118a7d0  Linux 0x118a7d0

void FUN_0118a7d0(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"multithreadLock");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"multithreadLock");
  uStack_48 = hkClassMemberAccessor::object(ahStack_68);
  hkClassMemberAccessor::object(ahStack_68);
  uStack_40 = extraout_RDX;
  uStack_38 = hkClassMemberAccessor::object(ahStack_58);
  hkClassMemberAccessor::object(ahStack_58);
  uStack_30 = extraout_RDX_00;
  FUN_0118a720(&uStack_48,&uStack_38,param_3);
  return;
}

