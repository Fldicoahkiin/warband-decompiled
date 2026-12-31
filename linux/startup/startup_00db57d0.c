// _INIT_284  Linux 0xdb57d0

void _INIT_284(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkMemoryMeshMaterialClass,"hkMemoryMeshMaterial",
                   (hkClass *)hkMeshMaterialClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialName_019bc060,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkMemoryMeshMaterial::hkMemoryMeshMaterial((hkMemoryMeshMaterial *)local_98,0);
  hkMemoryMeshMaterialTypeInfo = "hkMemoryMeshMaterial";
  DAT_04871d48 = "!hkMemoryMeshMaterial";
  DAT_04871d50 = FUN_011cc250;
  DAT_04871d58 = FUN_011cc240;
  DAT_04871d68 = 0x80;
  DAT_04871d60 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

