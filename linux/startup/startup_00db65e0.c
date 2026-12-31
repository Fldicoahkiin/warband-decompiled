// _INIT_293  Linux 0xdb65e0

void _INIT_293(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkSkinBindingClass,"hkSkinBinding",(hkClass *)hkMeshShapeClass,0x38,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&hkSkinBinding::Members,3
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkSkinBinding::hkSkinBinding((hkSkinBinding *)local_58,0);
  hkSkinBindingTypeInfo = "hkSkinBinding";
  DAT_048727e8 = "!hkSkinBinding";
  DAT_048727f0 = FUN_011cc6c0;
  DAT_048727f8 = FUN_011cc6b0;
  DAT_04872808 = 0x38;
  DAT_04872800 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

