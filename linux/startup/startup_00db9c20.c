// _INIT_343  Linux 0xdb9c20

void _INIT_343(void)

{
  hkClass::hkClass((hkClass *)hkpNullCollisionFilterClass,"hkpNullCollisionFilter",
                   (hkClass *)hkpCollisionFilterClass,0x48,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpNullCollisionFilterTypeInfo = "hkpNullCollisionFilter";
  DAT_04874fe8 = "!hkpNullCollisionFilter";
  DAT_04874ff0 = FUN_0120fc20;
  DAT_04874ff8 = FUN_0120fc70;
  DAT_04875008 = 0x48;
  DAT_04875000 = &PTR__hkpNullCollisionFilter_019c1490;
  return;
}

