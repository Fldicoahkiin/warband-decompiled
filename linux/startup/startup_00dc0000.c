// _INIT_411  Linux 0xdc0000

void _INIT_411(void)

{
  hkClass::hkClass((hkClass *)hkpCachingShapePhantomClass,"hkpCachingShapePhantom",
                   (hkClass *)hkpShapePhantomClass,0x1c0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpCachingShapePhantom::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  DAT_0487ad60 = FUN_00dbffb0();
  hkpCachingShapePhantomTypeInfo = "hkpCachingShapePhantom";
  DAT_0487ad48 = "!hkpCachingShapePhantom";
  DAT_0487ad50 = FUN_0124ae80;
  DAT_0487ad58 = FUN_0124ae70;
  DAT_0487ad68 = 0x1c0;
  return;
}

