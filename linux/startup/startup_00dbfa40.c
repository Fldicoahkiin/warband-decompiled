// _INIT_406  Linux 0xdbfa40

void _INIT_406(void)

{
  hkClass::hkClass((hkClass *)hkpBreakableBodyControllerClass,"hkpBreakableBodyController",
                   (hkClass *)hkReferencedObjectClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpBreakableBody::Controller::Members,1,&DAT_014e86f0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBreakableBodyControllerTypeInfo = "hkpBreakableBodyController";
  DAT_0487a968 = "!hkpBreakableBody::Controller";
  DAT_0487a970 = FUN_0124ab20;
  DAT_0487a978 = FUN_0124ab30;
  DAT_0487a988 = 0x10;
  DAT_0487a980 = &PTR__Controller_019c84f0;
  hkClass::hkClass((hkClass *)hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkReferencedObjectClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpBreakableBody::Members,4,&DAT_014e8700,
                   (hkCustomAttributes *)0x0,0,1);
  return;
}

