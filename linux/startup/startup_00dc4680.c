// _INIT_486  Linux 0xdc4680

void _INIT_486(void)

{
  hkClass::hkClass((hkClass *)hkpDisplayBindingDataRigidBodyClass,"hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkReferencedObjectClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBody_019d0220,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpDisplayBindingDataRigidBodyTypeInfo = "hkpDisplayBindingDataRigidBody";
  DAT_0488a0c8 = "!hkpDisplayBindingData::RigidBody";
  DAT_0488a0d0 = FUN_0131fd20;
  DAT_0488a0d8 = FUN_0131fd30;
  DAT_0488a0e8 = 0x60;
  DAT_0488a0e0 = &PTR__RigidBody_019d01d0;
  hkClass::hkClass((hkClass *)hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",(hkClass *)hkReferencedObjectClass,0x28,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_019d02a0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkpDisplayBindingDataPhysicsSystemTypeInfo = "hkpDisplayBindingDataPhysicsSystem";
  DAT_0488a028 = "!hkpDisplayBindingData::PhysicsSystem";
  DAT_0488a030 = FUN_0131fd40;
  DAT_0488a038 = FUN_0131fd50;
  DAT_0488a048 = 0x28;
  DAT_0488a040 = &PTR__PhysicsSystem_019d0170;
  hkClass::hkClass((hkClass *)hkpDisplayBindingDataClass,"hkpDisplayBindingData",
                   (hkClass *)hkReferencedObjectClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_019d0300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpDisplayBindingDataTypeInfo = "hkpDisplayBindingData";
  DAT_04889f88 = "!hkpDisplayBindingData";
  DAT_04889f90 = FUN_0131fd60;
  DAT_04889f98 = FUN_0131fd70;
  DAT_04889fa8 = 0x30;
  DAT_04889fa0 = &PTR__hkpDisplayBindingData_019d0110;
  return;
}

