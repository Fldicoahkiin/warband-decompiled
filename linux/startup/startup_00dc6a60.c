// _INIT_513  Linux 0xdc6a60

void _INIT_513(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",(hkClass *)hkpVehicleDriverInputClass,0x20,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_slopeChangePointX_019684a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDefaultAnalogDriverInputTypeInfo = "hkpVehicleDefaultAnalogDriverInput";
  DAT_0488b7e8 = "!hkpVehicleDefaultAnalogDriverInput";
  DAT_0488b7f0 = FUN_01334510;
  DAT_0488b7f8 = FUN_01334520;
  DAT_0488b808 = 0x20;
  DAT_0488b800 = &PTR__hkpVehicleDefaultAnalogDriverInput_019d3670;
  hkClass::hkClass((hkClass *)hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",(hkClass *)hkpVehicleDriverInputStatusClass,
                   0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionX_01968540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleDriverInputAnalogStatusTypeInfo = "hkpVehicleDriverInputAnalogStatus";
  DAT_0488b748 = "!hkpVehicleDriverInputAnalogStatus";
  DAT_0488b750 = FUN_01334530;
  DAT_0488b758 = FUN_01334540;
  DAT_0488b768 = 0x18;
  DAT_0488b760 = &PTR__hkpVehicleDriverInputAnalogStatus_019d3630;
  return;
}

