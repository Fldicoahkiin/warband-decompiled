// _INIT_523  Linux 0xdc73e0

void _INIT_523(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_e0 [208];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpVehicleInstanceWheelInfoClass,"hkpVehicleInstanceWheelInfo",
                   (hkClass *)0x0,0xe0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_contactPoint_019d26c0,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpVehicleInstanceWheelInfoTypeInfo = "hkpVehicleInstanceWheelInfo";
  DAT_0488bfe8 = "!hkpVehicleInstance::WheelInfo";
  DAT_0488bff8 = FUN_01334b40;
  DAT_0488bff0 = 0;
  DAT_0488c000 = 0;
  DAT_0488c008 = 0xe0;
  hkClass::hkClass((hkClass *)hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkpUnaryActionClass,0xf0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019d29a0,0x1a,&DAT_014f1e00,
                   (hkCustomAttributes *)0x0,0,2);
  hkStringPtr::hkStringPtr(local_e0,0);
  hkpVehicleInstanceTypeInfo = "hkpVehicleInstance";
  DAT_0488bf48 = "!hkpVehicleInstance";
  DAT_0488bf50 = FUN_01334b60;
  DAT_0488bf58 = FUN_01334b50;
  DAT_0488bf68 = 0xf0;
  DAT_0488bf60 = &PTR__hkpVehicleInstance_019d3a10;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

