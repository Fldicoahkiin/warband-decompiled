// _INIT_545  Linux 0xdc8640

void _INIT_545(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxBlobMeshShapeClass,"hkxBlobMeshShape",(hkClass *)hkMeshShapeClass,
                   0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019d4360,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_28,0);
  hkxBlobMeshShapeTypeInfo = "hkxBlobMeshShape";
  DAT_0488ce08 = "!hkxBlobMeshShape";
  DAT_0488ce10 = FUN_01341090;
  DAT_0488ce18 = FUN_01341080;
  DAT_0488ce28 = 0x38;
  DAT_0488ce20 = &PTR__hkxBlobMeshShape_019d4290;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

