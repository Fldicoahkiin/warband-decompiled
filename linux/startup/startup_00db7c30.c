// _INIT_316  Linux 0xdb7c30

void _INIT_316(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConvexTranslateShapeClass,"hkpConvexTranslateShape",
                   (hkClass *)hkpConvexTransformShapeBaseClass,0x50,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&hkpConvexTranslateShape::Members,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpConvexTranslateShape::hkpConvexTranslateShape((hkpConvexTranslateShape *)local_68,0);
  hkpConvexTranslateShapeTypeInfo = "hkpConvexTranslateShape";
  DAT_048738e8 = "!hkpConvexTranslateShape";
  DAT_048738f0 = FUN_01204170;
  DAT_048738f8 = FUN_01204160;
  DAT_04873908 = 0x50;
  DAT_04873900 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

