// _INIT_357  Linux 0xdba690

void _INIT_357(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpSphereShapeClass,"hkpSphereShape",(hkClass *)hkpConvexShapeClass,
                   0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pad16_01962d00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpSphereShape::hkpSphereShape((hkpSphereShape *)local_48,0);
  hkpSphereShapeTypeInfo = "hkpSphereShape";
  DAT_04875828 = "!hkpSphereShape";
  DAT_04875830 = FUN_01219540;
  DAT_04875838 = FUN_01219530;
  DAT_04875848 = 0x28;
  DAT_04875840 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

