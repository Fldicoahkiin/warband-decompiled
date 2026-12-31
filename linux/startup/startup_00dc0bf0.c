// _INIT_422  Linux 0xdc0bf0

void _INIT_422(void)

{
  hkClass::hkClass((hkClass *)hkpFixedRigidMotionClass,"hkpFixedRigidMotion",
                   (hkClass *)hkpKeyframedRigidMotionClass,0x140,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpFixedRigidMotionTypeInfo = "hkpFixedRigidMotion";
  DAT_0487b608 = "!hkpFixedRigidMotion";
  DAT_0487b610 = FUN_01256a30;
  DAT_0487b618 = FUN_01256a60;
  DAT_0487b628 = 0x140;
  DAT_0487b620 = &PTR__hkpFixedRigidMotion_019c9430;
  return;
}

