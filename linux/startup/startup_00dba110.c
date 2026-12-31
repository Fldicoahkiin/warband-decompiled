// _INIT_352  Linux 0xdba110

void _INIT_352(void)

{
  hkClass::hkClass((hkClass *)hkpShapeContainerClass,"hkpShapeContainer",(hkClass *)0x0,8,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkpSingleShapeContainerClass,"hkpSingleShapeContainer",
                   (hkClass *)hkpShapeContainerClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpSingleShapeContainer::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSingleShapeContainerTypeInfo = "hkpSingleShapeContainer";
  DAT_04875408 = "!hkpSingleShapeContainer";
  DAT_04875410 = FUN_012157a0;
  DAT_04875418 = FUN_012157b0;
  DAT_04875428 = 0x10;
  DAT_04875420 = &PTR__hkpSingleShapeContainer_019c1eb0;
  return;
}

