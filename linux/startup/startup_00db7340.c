// _INIT_308  Linux 0xdb7340

void _INIT_308(void)

{
  hkClass::hkClass((hkClass *)hkpCollisionFilterListClass,"hkpCollisionFilterList",
                   (hkClass *)hkpCollisionFilterClass,0x58,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpCollisionFilterList::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCollisionFilterListTypeInfo = "hkpCollisionFilterList";
  DAT_04873268 = "!hkpCollisionFilterList";
  DAT_04873270 = FUN_01200440;
  DAT_04873278 = FUN_01200490;
  DAT_04873288 = 0x58;
  DAT_04873280 = &PTR__hkpCollisionFilterList_019c37d0;
  return;
}

