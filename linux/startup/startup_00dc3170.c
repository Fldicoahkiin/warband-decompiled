// _INIT_462  Linux 0xdc3170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_462(void)

{
  hkClass::hkClass((hkClass *)hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo",(hkClass *)0x0,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01966c60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMoppCodeCodeInfoTypeInfo = "hkpMoppCodeCodeInfo";
  DAT_0487d4c8 = "!hkpMoppCode::CodeInfo";
  DAT_0487d4d8 = FUN_012c7e40;
  DAT_0487d4d0 = 0;
  DAT_0487d4e0 = 0;
  DAT_0487d4e8 = 0x10;
  _DAT_020adc00 = hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkpMoppCodeClass,"hkpMoppCode",(hkClass *)hkReferencedObjectClass,0x40
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BuildType_01966c20,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_020adba0,3,&DAT_014ec3a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMoppCodeTypeInfo = "hkpMoppCode";
  DAT_0487d428 = "!hkpMoppCode";
  DAT_0487d430 = FUN_012c7e50;
  DAT_0487d438 = FUN_012c7e60;
  DAT_0487d448 = 0x40;
  DAT_0487d440 = &PTR__hkpMoppCode_019ce370;
  hkClass::hkClass((hkClass *)hkpMoppCodeReindexedTerminalClass,"hkpMoppCodeReindexedTerminal",
                   (hkClass *)0x0,8,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_origShapeKey_01966ca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMoppCodeReindexedTerminalTypeInfo = "hkpMoppCodeReindexedTerminal";
  DAT_0487d388 = "!hkpMoppCodeReindexedTerminal";
  DAT_0487d390 = 0;
  DAT_0487d398 = FUN_012c7e70;
  DAT_0487d3a0 = 0;
  DAT_0487d3a8 = 8;
  return;
}

