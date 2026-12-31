// _INIT_531  Linux 0xdc7c00

void _INIT_531(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleSteeringAckermanClass,"hkpVehicleSteeringAckerman",
                   (hkClass *)hkpVehicleSteeringClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01968aa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleSteeringAckermanTypeInfo = "hkpVehicleSteeringAckerman";
  DAT_0488c5e8 = "!hkpVehicleSteeringAckerman";
  DAT_0488c5f0 = FUN_01334ef0;
  DAT_0488c5f8 = FUN_01334f00;
  DAT_0488c608 = 0x30;
  DAT_0488c600 = &PTR__hkpVehicleSteeringAckerman_019d3f30;
  return;
}

