// _INIT_312  Linux 0xdb7840

void _INIT_312(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkpConvexShapeClass,0x70,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpConvexListShape::Members,5,&DAT_014e4ac0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpConvexListShape::hkpConvexListShape((hkpConvexListShape *)local_88,0);
  hkpConvexListShapeTypeInfo = "hkpConvexListShape";
  DAT_04873648 = "!hkpConvexListShape";
  DAT_04873650 = FUN_01203700;
  DAT_04873658 = FUN_012036f0;
  DAT_04873668 = 0x70;
  DAT_04873660 = local_88[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

