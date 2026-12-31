// _INIT_550  Linux 0xdc8b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_550(void)

{
  _DAT_020aea70 = hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkReferencedObjectClass,0x38,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01969180,1,
                   (hkClassMember *)&PTR_s_indexType_020aea60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkxIndexBufferTypeInfo = "hkxIndexBuffer";
  DAT_0488d1c8 = "!hkxIndexBuffer";
  DAT_0488d1d0 = FUN_013415d0;
  DAT_0488d1d8 = FUN_013415e0;
  DAT_0488d1e8 = 0x38;
  DAT_0488d1e0 = &PTR__hkxIndexBuffer_019d44d0;
  return;
}

