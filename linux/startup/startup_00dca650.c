// _INIT_572  Linux 0xdca650

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_572(void)

{
  _DAT_020af418 = hkxVertexDescriptionDataTypeEnum;
  _DAT_020af440 = hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkxVertexDescriptionElementDeclClass,"hkxVertexDescriptionElementDecl"
                   ,(hkClass *)0x0,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_byteOffset_020af3e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkxVertexDescriptionElementDeclTypeInfo = "hkxVertexDescriptionElementDecl";
  DAT_0488e5c8 = "!hkxVertexDescription::ElementDecl";
  DAT_0488e5d0 = FUN_013450b0;
  DAT_0488e5d8 = FUN_013450d0;
  DAT_0488e5e0 = 0;
  DAT_0488e5e8 = 0x18;
  hkClass::hkClass((hkClass *)hkxVertexDescriptionClass,"hkxVertexDescription",(hkClass *)0x0,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DataType_01969da0,2,
                   (hkClassMember *)&PTR_s_decls_019d5480,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   1);
  hkxVertexDescriptionTypeInfo = "hkxVertexDescription";
  DAT_0488e528 = "!hkxVertexDescription";
  DAT_0488e530 = FUN_013450a0;
  DAT_0488e538 = FUN_013450e0;
  DAT_0488e540 = 0;
  DAT_0488e548 = 0x10;
  return;
}

