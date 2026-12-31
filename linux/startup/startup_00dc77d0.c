// _INIT_526  Linux 0xdc77d0

void _INIT_526(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredVehicles_019d3000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleManagerTypeInfo = "hkpVehicleManager";
  DAT_0488c268 = "!hkpVehicleManager";
  DAT_0488c270 = FUN_01334d60;
  DAT_0488c278 = FUN_01334d70;
  DAT_0488c288 = 0x20;
  DAT_0488c280 = &PTR__hkpVehicleManager_019d3c50;
  return;
}

