// _INIT_313  Linux 0xdb7940

void _INIT_313(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConvexPieceMeshShapeClass,"hkpConvexPieceMeshShape",
                   (hkClass *)hkpShapeCollectionClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpConvexPieceMeshShape::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpConvexPieceMeshShape::hkpConvexPieceMeshShape((hkpConvexPieceMeshShape *)local_58,0);
  hkpConvexPieceMeshShapeTypeInfo = "hkpConvexPieceMeshShape";
  DAT_048736e8 = "!hkpConvexPieceMeshShape";
  DAT_048736f0 = FUN_01203730;
  DAT_048736f8 = FUN_01203720;
  DAT_04873708 = 0x40;
  DAT_04873700 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

