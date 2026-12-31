// _INIT_405  Linux 0xdbf980

void _INIT_405(void)

{
  hkClass::hkClass((hkClass *)hkpBoxMotionClass,"hkpBoxMotion",(hkClass *)hkpMotionClass,0x140,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBoxMotionTypeInfo = "hkpBoxMotion";
  DAT_0487a868 = "!hkpBoxMotion";
  DAT_0487a870 = FUN_0124aad0;
  DAT_0487a878 = FUN_0124ab00;
  DAT_0487a888 = 0x140;
  DAT_0487a880 = &PTR__hkpBoxMotion_019cbd70;
  return;
}

