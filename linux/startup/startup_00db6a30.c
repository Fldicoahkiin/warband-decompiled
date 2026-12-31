// _INIT_295  Linux 0xdb6a30

void _INIT_295(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkSkinnedRefMeshShapeClass,"hkSkinnedRefMeshShape",
                   (hkClass *)hkMeshShapeClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkSkinnedRefMeshShape::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkSkinnedRefMeshShape::hkSkinnedRefMeshShape((hkSkinnedRefMeshShape *)local_58,0);
  hkSkinnedRefMeshShapeTypeInfo = "hkSkinnedRefMeshShape";
  DAT_04872b68 = "!hkSkinnedRefMeshShape";
  DAT_04872b70 = FUN_011cc7f0;
  DAT_04872b78 = FUN_011cc7e0;
  DAT_04872b88 = 0x40;
  DAT_04872b80 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

