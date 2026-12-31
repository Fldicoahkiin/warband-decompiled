// _INIT_340  Linux 0xdb9a30

void _INIT_340(void)

{
  long in_FS_OFFSET;
  undefined8 local_b8 [21];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpMultiSphereShapeClass,"hkpMultiSphereShape",
                   (hkClass *)hkpSphereRepShapeClass,0xa0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpMultiSphereShape::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMultiSphereShape::hkpMultiSphereShape((hkpMultiSphereShape *)local_b8,0);
  hkpMultiSphereShapeTypeInfo = "hkpMultiSphereShape";
  DAT_04874e88 = "!hkpMultiSphereShape";
  DAT_04874e90 = FUN_0120e160;
  DAT_04874e98 = FUN_0120e150;
  DAT_04874ea8 = 0xa0;
  DAT_04874ea0 = local_b8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

