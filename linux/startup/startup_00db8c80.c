// _INIT_329  Linux 0xdb8c80

void _INIT_329(void)

{
  long in_FS_OFFSET;
  hkpSampledHeightFieldShape local_c8 [184];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",(hkClass *)hkpSampledHeightFieldShapeClass,
                   0xb0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01962660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(local_c8,0);
  hkpStorageSampledHeightFieldShapeTypeInfo = "hkpStorageSampledHeightFieldShape";
  DAT_048744c8 = "!hkpStorageSampledHeightFieldShape";
  DAT_048744d0 = FUN_01208720;
  DAT_048744d8 = FUN_01208710;
  DAT_048744e8 = 0xb0;
  DAT_048744e0 = &PTR__hkpStorageSampledHeightFieldShape_019c2d70;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

