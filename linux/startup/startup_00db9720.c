// _INIT_338  Linux 0xdb9720

void _INIT_338(void)

{
  long in_FS_OFFSET;
  hkpBvTreeShape local_88 [120];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkMoppBvTreeShapeBaseClass,"hkMoppBvTreeShapeBase",
                   (hkClass *)hkpBvTreeShapeClass,0x50,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_019c0ee0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkMoppBvTreeShapeBaseClass,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&hkpMoppBvTreeShape::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBvTreeShape::hkpBvTreeShape(local_88,0);
  hkpMoppBvTreeShapeTypeInfo = "hkpMoppBvTreeShape";
  DAT_04874c48 = "!hkpMoppBvTreeShape";
  DAT_04874c50 = FUN_0120c630;
  DAT_04874c58 = FUN_0120c620;
  DAT_04874c68 = 0x70;
  DAT_04874c60 = &PTR__hkpMoppBvTreeShape_019c0db0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

