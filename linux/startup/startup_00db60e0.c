// _INIT_291  Linux 0xdb60e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_291(void)

{
  hkClass::hkClass((hkClass *)hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkReferencedObjectClass,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01960b80,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_020ab250 = hkVertexFormatComponentTypeEnum;
  _DAT_020ab2a0 = hkVertexFormatComponentUsageEnum;
  _DAT_020ab2f0 = hkVertexFormatHintFlagsEnum;
  hkClass::hkClass((hkClass *)hkVertexFormatElementClass,"hkVertexFormatElement",(hkClass *)0x0,8,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_dataType_020ab240,
                   6,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkVertexFormatElementTypeInfo = "hkVertexFormatElement";
  DAT_04872468 = "!hkVertexFormat::Element";
  DAT_04872478 = FUN_011cc560;
  DAT_04872470 = 0;
  DAT_04872480 = 0;
  DAT_04872488 = 8;
  hkClass::hkClass((hkClass *)hkVertexFormatClass,"hkVertexFormat",(hkClass *)0x0,0x104,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComponentType_01960be0,4,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_019bc4a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkVertexFormatTypeInfo = "hkVertexFormat";
  DAT_048723c8 = "!hkVertexFormat";
  DAT_048723d0 = FUN_011cc570;
  DAT_048723d8 = FUN_011cc580;
  DAT_048723e0 = 0;
  DAT_048723e8 = 0x104;
  return;
}

