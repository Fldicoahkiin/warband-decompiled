// _INIT_472  Linux 0xdc3620

void _INIT_472(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStaticCompoundShapeInstanceClass,"hkpStaticCompoundShapeInstance",
                   (hkClass *)0x0,0x50,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpStaticCompoundShape::Instance::Members,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpStaticCompoundShapeInstanceTypeInfo = "hkpStaticCompoundShapeInstance";
  DAT_0487d828 = "!hkpStaticCompoundShape::Instance";
  DAT_0487d838 = FUN_012efc60;
  DAT_0487d830 = 0;
  DAT_0487d840 = 0;
  DAT_0487d848 = 0x50;
  hkClass::hkClass((hkClass *)hkpStaticCompoundShapeClass,"hkpStaticCompoundShape",
                   (hkClass *)hkpBvTreeShapeClass,0x90,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_Config_014910fd_0xe_01966ea0,1,
                   (hkClassMember *)&hkpStaticCompoundShape::Members,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpStaticCompoundShape::hkpStaticCompoundShape((hkpStaticCompoundShape *)local_a8,0);
  hkpStaticCompoundShapeTypeInfo = "hkpStaticCompoundShape";
  DAT_0487d788 = "!hkpStaticCompoundShape";
  DAT_0487d790 = FUN_012efc80;
  DAT_0487d798 = FUN_012efc70;
  DAT_0487d7a8 = 0x90;
  DAT_0487d7a0 = local_a8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

