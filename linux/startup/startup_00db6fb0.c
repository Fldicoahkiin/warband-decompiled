// _INIT_304  Linux 0xdb6fb0

void _INIT_304(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpCapsuleShapeClass,"hkpCapsuleShape",(hkClass *)hkpConvexShapeClass,
                   0x40,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RayHitType_01961580,1,
                   (hkClassMember *)&hkpCapsuleShape::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCapsuleShape::hkpCapsuleShape((hkpCapsuleShape *)local_58,0);
  hkpCapsuleShapeTypeInfo = "hkpCapsuleShape";
  DAT_04872f88 = "!hkpCapsuleShape";
  DAT_04872f90 = FUN_011f5aa0;
  DAT_04872f98 = FUN_011f5a90;
  DAT_04872fa8 = 0x40;
  DAT_04872fa0 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

