// _INIT_318  Linux 0xdb7df0

void _INIT_318(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConvexVerticesShapeClass,"hkpConvexVerticesShape",
                   (hkClass *)hkpConvexShapeClass,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_019bf800,7,&DAT_014e4be0,
                   (hkCustomAttributes *)0x0,0,6);
  hkpConvexVerticesShape::hkpConvexVerticesShape((hkpConvexVerticesShape *)local_88,0);
  hkpConvexVerticesShapeTypeInfo = "hkpConvexVerticesShape";
  DAT_04873a28 = "!hkpConvexVerticesShape";
  DAT_04873a30 = FUN_012041d0;
  DAT_04873a38 = FUN_012041c0;
  DAT_04873a48 = 0x70;
  DAT_04873a40 = local_88[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

