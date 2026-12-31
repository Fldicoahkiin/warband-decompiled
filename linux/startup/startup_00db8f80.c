// _INIT_332  Linux 0xdb8f80

void _INIT_332(void)

{
  hkClass::hkClass((hkClass *)hkpLinkedCollidableClass,"hkpLinkedCollidable",
                   (hkClass *)hkpCollidableClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpLinkedCollidable::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinkedCollidableTypeInfo = "hkpLinkedCollidable";
  DAT_048746a8 = "!hkpLinkedCollidable";
  DAT_048746b0 = FUN_01209340;
  DAT_048746b8 = FUN_01209390;
  DAT_048746c0 = 0;
  DAT_048746c8 = 0x80;
  return;
}

