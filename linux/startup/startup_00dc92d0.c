// _INIT_556  Linux 0xdc92d0

void _INIT_556(void)

{
  long in_FS_OFFSET;
  undefined **local_48 [4];
  hkStringPtr local_28 [8];
  hkStringPtr local_20 [16];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxMeshUserChannelInfoClass,"hkxMeshUserChannelInfo",
                   (hkClass *)hkxAttributeHolderClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019697c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  local_48[0] = &PTR__UserChannelInfo_019d4690;
  hkStringPtr::hkStringPtr(local_28,0);
  hkStringPtr::hkStringPtr(local_20,0);
  hkxMeshUserChannelInfoTypeInfo = "hkxMeshUserChannelInfo";
  DAT_0488d768 = "!hkxMesh::UserChannelInfo";
  DAT_0488d770 = FUN_01341c10;
  DAT_0488d778 = FUN_01341be0;
  DAT_0488d788 = 0x30;
  DAT_0488d780 = local_48[0];
  hkClass::hkClass((hkClass *)hkxMeshClass,"hkxMesh",(hkClass *)hkReferencedObjectClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_019d46e0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkxMesh::hkxMesh((hkxMesh *)local_48,0);
  hkxMeshTypeInfo = "hkxMesh";
  DAT_0488d6c8 = &DAT_014f27f4;
  DAT_0488d6d0 = FUN_01341c00;
  DAT_0488d6d8 = FUN_01341bf0;
  DAT_0488d6e8 = 0x30;
  DAT_0488d6e0 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

