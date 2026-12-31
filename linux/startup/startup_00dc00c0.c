// _INIT_412  Linux 0xdc00c0

void _INIT_412(void)

{
  hkClass::hkClass((hkClass *)hkpCharacterMotionClass,"hkpCharacterMotion",(hkClass *)hkpMotionClass
                   ,0x140,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCharacterMotionTypeInfo = "hkpCharacterMotion";
  DAT_0487ade8 = "!hkpCharacterMotion";
  DAT_0487adf0 = FUN_0124af10;
  DAT_0487adf8 = FUN_0124af40;
  DAT_0487ae08 = 0x140;
  DAT_0487ae00 = &PTR__hkpCharacterMotion_019cc550;
  return;
}

