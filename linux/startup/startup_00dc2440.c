// _INIT_444  Linux 0xdc2440

void _INIT_444(void)

{
  hkClass::hkClass((hkClass *)hkpSphereMotionClass,"hkpSphereMotion",(hkClass *)hkpMotionClass,0x140
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSphereMotionTypeInfo = "hkpSphereMotion";
  DAT_0487c948 = "!hkpSphereMotion";
  DAT_0487c950 = FUN_01266710;
  DAT_0487c958 = FUN_01266740;
  DAT_0487c968 = 0x140;
  DAT_0487c960 = &PTR__hkpSphereMotion_019ca670;
  return;
}

