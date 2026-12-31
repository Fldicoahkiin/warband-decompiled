// _INIT_568  Linux 0xdca120

void _INIT_568(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_28 [8];
  hkStringPtr local_20 [16];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkReferencedObjectClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01969b00,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkStringPtr::hkStringPtr(local_28,0);
  hkStringPtr::hkStringPtr(local_20,0);
  hkxTextureInplaceTypeInfo = "hkxTextureInplace";
  DAT_0488e168 = "!hkxTextureInplace";
  DAT_0488e170 = FUN_013436b0;
  DAT_0488e178 = FUN_013436a0;
  DAT_0488e188 = 0x30;
  DAT_0488e180 = &PTR__hkxTextureInplace_019d5210;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

