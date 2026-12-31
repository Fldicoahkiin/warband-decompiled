// _INIT_286  Linux 0xdb5a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_286(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020aade0 = hkMeshTextureFormatEnum;
  _DAT_020aae30 = hkMeshTextureFilterModeEnum;
  _DAT_020aae58 = hkMeshTextureTextureUsageTypeEnum;
  hkClass::hkClass((hkClass *)hkMemoryMeshTextureClass,"hkMemoryMeshTexture",
                   (hkClass *)hkMeshTextureClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryMeshTexture::Members,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkStringPtr::hkStringPtr(local_38,0);
  hkMemoryMeshTextureTypeInfo = "hkMemoryMeshTexture";
  DAT_04871f28 = "!hkMemoryMeshTexture";
  DAT_04871f30 = FUN_011cc3b0;
  DAT_04871f38 = FUN_011cc3a0;
  DAT_04871f48 = 0x30;
  DAT_04871f40 = &PTR__hkMemoryMeshTexture_019bcf30;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

