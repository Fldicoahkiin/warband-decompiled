// _INIT_320  Linux 0xdb7ff0

void _INIT_320(void)

{
  hkClass::hkClass((hkClass *)hkpDefaultConvexListFilterClass,"hkpDefaultConvexListFilter",
                   (hkClass *)hkpConvexListFilterClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpDefaultConvexListFilterTypeInfo = "hkpDefaultConvexListFilter";
  DAT_04873b68 = "!hkpDefaultConvexListFilter";
  DAT_04873b70 = FUN_012042a0;
  DAT_04873b78 = FUN_012042b0;
  DAT_04873b88 = 0x10;
  DAT_04873b80 = &PTR__hkpDefaultConvexListFilter_019bf950;
  return;
}

