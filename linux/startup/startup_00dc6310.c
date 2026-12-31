// _INIT_505  Linux 0xdc6310

void _INIT_505(void)

{
  hkClass::hkClass((hkClass *)hkpMultithreadedVehicleManagerClass,"hkpMultithreadedVehicleManager",
                   (hkClass *)hkpVehicleManagerClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpMultithreadedVehicleManagerTypeInfo = "hkpMultithreadedVehicleManager";
  DAT_0488b128 = "!hkpMultithreadedVehicleManager";
  DAT_0488b130 = FUN_01334210;
  DAT_0488b138 = FUN_01334220;
  DAT_0488b148 = 0x20;
  DAT_0488b140 = &PTR__hkpMultithreadedVehicleManager_019d3370;
  return;
}

