// _INIT_325  Linux 0xdb8840

void _INIT_325(void)

{
  long in_FS_OFFSET;
  hkpSampledHeightFieldShape local_c8 [184];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",(hkClass *)hkpSampledHeightFieldShapeClass
                   ,0xb0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01962440,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSampledHeightFieldShape::hkpSampledHeightFieldShape(local_c8,0);
  hkpCompressedSampledHeightFieldShapeTypeInfo = "hkpCompressedSampledHeightFieldShape";
  DAT_048741e8 = "!hkpCompressedSampledHeightFieldShape";
  DAT_048741f0 = FUN_012085f0;
  DAT_048741f8 = FUN_012085e0;
  DAT_04874208 = 0xb0;
  DAT_04874200 = &PTR__hkpCompressedSampledHeightFieldShape_019c3a70;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

