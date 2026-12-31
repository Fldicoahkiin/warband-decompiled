// _INIT_315  Linux 0xdb7b30

void _INIT_315(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConvexTransformShapeClass,"hkpConvexTransformShape",
                   (hkClass *)hkpConvexTransformShapeBaseClass,0x80,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&hkpConvexTransformShape::Members,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkpConvexTransformShape::hkpConvexTransformShape((hkpConvexTransformShape *)local_98,0);
  hkpConvexTransformShapeTypeInfo = "hkpConvexTransformShape";
  DAT_04873848 = "!hkpConvexTransformShape";
  DAT_04873850 = FUN_01203ad0;
  DAT_04873858 = FUN_01203ac0;
  DAT_04873868 = 0x80;
  DAT_04873860 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

