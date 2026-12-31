// _INIT_335  Linux 0xdb9290

void _INIT_335(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpFastMeshShapeClass,"hkpFastMeshShape",(hkClass *)hkpMeshShapeClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpFastMeshShape::hkpFastMeshShape((hkpFastMeshShape *)local_98,0);
  hkpFastMeshShapeTypeInfo = "hkpFastMeshShape";
  DAT_04874928 = "!hkpFastMeshShape";
  DAT_04874930 = FUN_0120b160;
  DAT_04874938 = FUN_0120b150;
  DAT_04874948 = 0x80;
  DAT_04874940 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

