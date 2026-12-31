// _INIT_507  Linux 0xdc6490

void _INIT_507(void)

{
  hkClass::hkClass((hkClass *)hkpTyremarkPointClass,"hkpTyremarkPoint",(hkClass *)0x0,0x20,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pointLeft_01968180
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpTyremarkPointTypeInfo = "hkpTyremarkPoint";
  DAT_0488b3a8 = "!hkpTyremarkPoint";
  DAT_0488b3b0 = FUN_01334280;
  DAT_0488b3b8 = FUN_01334290;
  DAT_0488b3c0 = 0;
  DAT_0488b3c8 = 0x20;
  hkClass::hkClass((hkClass *)hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkReferencedObjectClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minTyremarkEnergy_019d1e00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTyremarksInfoTypeInfo = "hkpTyremarksInfo";
  DAT_0488b308 = "!hkpTyremarksInfo";
  DAT_0488b310 = FUN_013342a0;
  DAT_0488b318 = FUN_013342b0;
  DAT_0488b328 = 0x28;
  DAT_0488b320 = &PTR__hkpTyremarksInfo_019d34b0;
  hkClass::hkClass((hkClass *)hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkReferencedObjectClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_currentPosition_019d1e80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTyremarksWheelTypeInfo = "hkpTyremarksWheel";
  DAT_0488b268 = "!hkpTyremarksWheel";
  DAT_0488b270 = FUN_013342c0;
  DAT_0488b278 = FUN_013342d0;
  DAT_0488b288 = 0x28;
  DAT_0488b280 = &PTR__hkpTyremarksWheel_019d1db0;
  return;
}

