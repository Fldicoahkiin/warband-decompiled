// _INIT_441  Linux 0xdc21e0

void _INIT_441(void)

{
  hkClass::hkClass((hkClass *)hkpSimpleShapePhantomCollisionDetailClass,
                   "hkpSimpleShapePhantomCollisionDetail",(hkClass *)0x0,8,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_019ca520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,1,0);
  hkpSimpleShapePhantomCollisionDetailTypeInfo = "hkpSimpleShapePhantomCollisionDetail";
  DAT_0487c7a8 = "!hkpSimpleShapePhantom::CollisionDetail";
  DAT_0487c7b8 = FUN_01263370;
  DAT_0487c7b0 = 0;
  DAT_0487c7c0 = 0;
  DAT_0487c7c8 = 8;
  hkClass::hkClass((hkClass *)hkpSimpleShapePhantomClass,"hkpSimpleShapePhantom",
                   (hkClass *)hkpShapePhantomClass,0x1c0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpSimpleShapePhantom::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  DAT_0487c720 = FUN_00dc2190();
  hkpSimpleShapePhantomTypeInfo = "hkpSimpleShapePhantom";
  DAT_0487c708 = "!hkpSimpleShapePhantom";
  DAT_0487c710 = FUN_01263390;
  DAT_0487c718 = FUN_01263380;
  DAT_0487c728 = 0x1c0;
  return;
}

