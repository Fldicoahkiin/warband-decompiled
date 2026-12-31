// _INIT_399  Linux 0xdbf220

void _INIT_399(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,100,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_019651e0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleFrictionDescriptionAxisDescriptionTypeInfo =
       "hkpVehicleFrictionDescriptionAxisDescription";
  DAT_0487a4c8 = "!hkpVehicleFrictionDescription::AxisDescription";
  DAT_0487a4d8 = FUN_0124a8a0;
  DAT_0487a4d0 = 0;
  DAT_0487a4e0 = 0;
  DAT_0487a4e8 = 100;
  hkClass::hkClass((hkClass *)hkpVehicleFrictionDescriptionClass,"hkpVehicleFrictionDescription",
                   (hkClass *)hkReferencedObjectClass,0xe0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelDistance_019c8040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpVehicleFrictionDescriptionTypeInfo = "hkpVehicleFrictionDescription";
  DAT_0487a428 = "!hkpVehicleFrictionDescription";
  DAT_0487a430 = FUN_0124a8b0;
  DAT_0487a438 = FUN_0124a8c0;
  DAT_0487a448 = 0xe0;
  DAT_0487a440 = &PTR__hkpVehicleFrictionDescription_019c7ff0;
  hkClass::hkClass((hkClass *)hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0x24,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01965380,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleFrictionStatusAxisStatusTypeInfo = "hkpVehicleFrictionStatusAxisStatus";
  DAT_0487a388 = "!hkpVehicleFrictionStatus::AxisStatus";
  DAT_0487a390 = FUN_0124a8d0;
  DAT_0487a398 = FUN_0124a8e0;
  DAT_0487a3a0 = 0;
  DAT_0487a3a8 = 0x24;
  hkClass::hkClass((hkClass *)hkpVehicleFrictionStatusClass,"hkpVehicleFrictionStatus",
                   (hkClass *)0x0,0x48,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axis_01425aeb_0x12_019c80c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpVehicleFrictionStatusTypeInfo = "hkpVehicleFrictionStatus";
  DAT_0487a2e8 = "!hkpVehicleFrictionStatus";
  DAT_0487a2f0 = FUN_0124a8f0;
  DAT_0487a2f8 = FUN_0124a900;
  DAT_0487a300 = 0;
  DAT_0487a308 = 0x48;
  return;
}

