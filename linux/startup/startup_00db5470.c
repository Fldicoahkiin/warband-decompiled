// _INIT_281  Linux 0xdb5470

void _INIT_281(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkIndexedTransformSetClass,"hkIndexedTransformSet",
                   (hkClass *)hkReferencedObjectClass,0x68,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_019bbe80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkIndexedTransformSet::hkIndexedTransformSet((hkIndexedTransformSet *)local_88,0);
  hkIndexedTransformSetTypeInfo = "hkIndexedTransformSet";
  DAT_04871b68 = "!hkIndexedTransformSet";
  DAT_04871b70 = FUN_011cc170;
  DAT_04871b78 = FUN_011cc150;
  DAT_04871b88 = 0x68;
  DAT_04871b80 = local_88[0];
  hkClass::hkClass((hkClass *)hkMeshBoneIndexMappingClass,"hkMeshBoneIndexMapping",(hkClass *)0x0,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01960660,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkMeshBoneIndexMappingTypeInfo = "hkMeshBoneIndexMapping";
  DAT_04871ac8 = "!hkMeshBoneIndexMapping";
  DAT_04871ad0 = FUN_011cc160;
  DAT_04871ad8 = FUN_011cc180;
  DAT_04871ae0 = 0;
  DAT_04871ae8 = 0x10;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

