// _INIT_575  Linux 0xdca970

void _INIT_575(void)

{
  hkClass::hkClass((hkClass *)hkxVertexSelectionChannelClass,"hkxVertexSelectionChannel",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_selectedVertices_01969fc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkxVertexSelectionChannelTypeInfo = "hkxVertexSelectionChannel";
  DAT_0488e7a8 = "!hkxVertexSelectionChannel";
  DAT_0488e7b0 = FUN_013453e0;
  DAT_0488e7b8 = FUN_013453f0;
  DAT_0488e7c8 = 0x20;
  DAT_0488e7c0 = &PTR__hkxVertexSelectionChannel_019d5590;
  return;
}

