// _INIT_294  Linux 0xdb66e0

void _INIT_294(void)

{
  long in_FS_OFFSET;
  undefined8 local_78 [13];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkSkinnedMeshShapeBoneSetClass,"hkSkinnedMeshShapeBoneSet",
                   (hkClass *)0x0,4,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneBufferOffset_019610e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkSkinnedMeshShapeBoneSetTypeInfo = "hkSkinnedMeshShapeBoneSet";
  DAT_04872ac8 = "!hkSkinnedMeshShape::BoneSet";
  DAT_04872ad8 = FUN_011cc6e0;
  DAT_04872ad0 = 0;
  DAT_04872ae0 = 0;
  DAT_04872ae8 = 4;
  hkClass::hkClass((hkClass *)hkSkinnedMeshShapeBoneSectionClass,"hkSkinnedMeshShapeBoneSection",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_meshBuffer_019bc8a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkSkinnedMeshShapeBoneSectionTypeInfo = "hkSkinnedMeshShapeBoneSection";
  DAT_04872a28 = "!hkSkinnedMeshShape::BoneSection";
  DAT_04872a30 = FUN_011cc720;
  DAT_04872a38 = FUN_011cc730;
  DAT_04872a40 = 0;
  DAT_04872a48 = 0x10;
  hkClass::hkClass((hkClass *)hkSkinnedMeshShapePartClass,"hkSkinnedMeshShapePart",(hkClass *)0x0,
                   0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startVertex_01961140,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkSkinnedMeshShapePartTypeInfo = "hkSkinnedMeshShapePart";
  DAT_04872988 = "!hkSkinnedMeshShape::Part";
  DAT_04872998 = FUN_011cc6f0;
  DAT_04872990 = 0;
  DAT_048729a0 = 0;
  DAT_048729a8 = 0x30;
  hkClass::hkClass((hkClass *)hkSkinnedMeshShapeClass,"hkSkinnedMeshShape",
                   (hkClass *)hkReferencedObjectClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkStorageSkinnedMeshShapeClass,"hkStorageSkinnedMeshShape",
                   (hkClass *)hkSkinnedMeshShapeClass,0x58,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkStorageSkinnedMeshShape::Members,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStorageSkinnedMeshShape::hkStorageSkinnedMeshShape((hkStorageSkinnedMeshShape *)local_78,0);
  hkStorageSkinnedMeshShapeTypeInfo = "hkStorageSkinnedMeshShape";
  DAT_04872888 = "!hkStorageSkinnedMeshShape";
  DAT_04872890 = FUN_011cc710;
  DAT_04872898 = FUN_011cc700;
  DAT_048728a8 = 0x58;
  DAT_048728a0 = local_78[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

