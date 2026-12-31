// _INIT_425  Linux 0xdc0f10

void _INIT_425(void)

{
  hkClass::hkClass((hkClass *)hkpKeyframedRigidMotionClass,"hkpKeyframedRigidMotion",
                   (hkClass *)hkpMotionClass,0x140,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpKeyframedRigidMotionTypeInfo = "hkpKeyframedRigidMotion";
  DAT_0487b928 = "!hkpKeyframedRigidMotion";
  DAT_0487b930 = FUN_01256f80;
  DAT_0487b938 = FUN_01256fb0;
  DAT_0487b948 = 0x140;
  DAT_0487b940 = &PTR__hkpKeyframedRigidMotion_019c96b0;
  hkClass::hkClass((hkClass *)hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkpKeyframedRigidMotionClass,0x140,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpMaxSizeMotionTypeInfo = "hkpMaxSizeMotion";
  DAT_0487b888 = "!hkpMaxSizeMotion";
  DAT_0487b890 = FUN_01256fc0;
  DAT_0487b898 = FUN_01256ff0;
  DAT_0487b8a8 = 0x140;
  DAT_0487b8a0 = &PTR__hkpMaxSizeMotion_019c8d90;
  return;
}

