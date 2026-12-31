// _INIT_301  Linux 0xdb6e10

void _INIT_301(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBvShapeClass,"hkpBvShape",(hkClass *)hkpShapeClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boundingVolumeShape_019be0e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBvShape::hkpBvShape((hkpBvShape *)local_48,0);
  hkpBvShapeTypeInfo = "hkpBvShape";
  DAT_04872e68 = &DAT_014e3f3a;
  DAT_04872e70 = FUN_011efa60;
  DAT_04872e78 = FUN_011efa50;
  DAT_04872e88 = 0x30;
  DAT_04872e80 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

