// _INIT_358  Linux 0xdba780

void _INIT_358(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpTransformShapeClass,"hkpTransformShape",(hkClass *)hkpShapeClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpTransformShape::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTransformShape::hkpTransformShape((hkpTransformShape *)local_98,0);
  hkpTransformShapeTypeInfo = "hkpTransformShape";
  DAT_048758c8 = "!hkpTransformShape";
  DAT_048758d0 = FUN_012209e0;
  DAT_048758d8 = FUN_012209d0;
  DAT_048758e8 = 0x80;
  DAT_048758e0 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

