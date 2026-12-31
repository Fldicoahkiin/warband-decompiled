// _INIT_533  Linux 0xdc7d40

void _INIT_533(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_hardpointChassisSpace_01968b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleSuspensionSuspensionWheelParametersTypeInfo =
       "hkpVehicleSuspensionSuspensionWheelParameters";
  DAT_0488c748 = "!hkpVehicleSuspension::SuspensionWheelParameters";
  DAT_0488c758 = FUN_01334f30;
  DAT_0488c750 = 0;
  DAT_0488c760 = 0;
  DAT_0488c768 = 0x30;
  hkClass::hkClass((hkClass *)hkpVehicleSuspensionClass,"hkpVehicleSuspension",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelParams_019d3300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  return;
}

