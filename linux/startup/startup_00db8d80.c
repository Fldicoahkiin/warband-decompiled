// _INIT_330  Linux 0xdb8d80

void _INIT_330(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",(hkClass *)hkpBvTreeShapeClass,0x48,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpTriSampledHeightFieldBvTreeShape::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape
            ((hkpTriSampledHeightFieldBvTreeShape *)local_68,0);
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo = "hkpTriSampledHeightFieldBvTreeShape";
  DAT_04874568 = "!hkpTriSampledHeightFieldBvTreeShape";
  DAT_04874570 = FUN_01208780;
  DAT_04874578 = FUN_01208770;
  DAT_04874588 = 0x48;
  DAT_04874580 = local_68[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

