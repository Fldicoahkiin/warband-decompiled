// _INIT_511  Linux 0xdc6830

void _INIT_511(void)

{
  hkClass::hkClass((hkClass *)hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0x28,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01968220,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpVehicleDataWheelComponentParamsTypeInfo = "hkpVehicleDataWheelComponentParams";
  DAT_0488b608 = "!hkpVehicleData::WheelComponentParams";
  DAT_0488b618 = FUN_01334430;
  DAT_0488b610 = 0;
  DAT_0488b620 = 0;
  DAT_0488b628 = 0x28;
  hkClass::hkClass((hkClass *)hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkReferencedObjectClass,0xd0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gravity_019d1f00,0x12,&DAT_014f1aa0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpVehicleDataTypeInfo = "hkpVehicleData";
  DAT_0488b568 = "!hkpVehicleData";
  DAT_0488b570 = FUN_01334440;
  DAT_0488b578 = FUN_01334450;
  DAT_0488b588 = 0xd0;
  DAT_0488b580 = &PTR__hkpVehicleData_019d3530;
  return;
}

