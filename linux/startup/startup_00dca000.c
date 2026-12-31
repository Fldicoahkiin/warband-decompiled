// _INIT_567  Linux 0xdca000

void _INIT_567(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [8];
  hkStringPtr local_30 [8];
  hkStringPtr local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkReferencedObjectClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01969a80,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkStringPtr::hkStringPtr(local_38,0);
  hkStringPtr::hkStringPtr(local_30,0);
  hkStringPtr::hkStringPtr(local_28,0);
  hkxTextureFileTypeInfo = "hkxTextureFile";
  DAT_0488e0c8 = "!hkxTextureFile";
  DAT_0488e0d0 = FUN_01343580;
  DAT_0488e0d8 = FUN_01343570;
  DAT_0488e0e8 = 0x28;
  DAT_0488e0e0 = &PTR__hkxTextureFile_019d51b0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

