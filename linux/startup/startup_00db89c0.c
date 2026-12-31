// _INIT_327  Linux 0xdb89c0

void _INIT_327(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPlaneShapeClass,"hkpPlaneShape",(hkClass *)hkpHeightFieldShapeClass
                   ,0x50,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpPlaneShape::Members,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkpPlaneShape::hkpPlaneShape((hkpPlaneShape *)local_68,0);
  hkpPlaneShapeTypeInfo = "hkpPlaneShape";
  DAT_048742e8 = "!hkpPlaneShape";
  DAT_048742f0 = FUN_01208660;
  DAT_048742f8 = FUN_01208650;
  DAT_04874308 = 0x50;
  DAT_04874300 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

