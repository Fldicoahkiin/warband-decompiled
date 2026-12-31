// _INIT_331  Linux 0xdb8e80

void _INIT_331(void)

{
  long in_FS_OFFSET;
  undefined8 local_78 [13];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",(hkClass *)hkpShapeCollectionClass,0x60,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpTriSampledHeightFieldCollection::Members,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection
            ((hkpTriSampledHeightFieldCollection *)local_78,0);
  hkpTriSampledHeightFieldCollectionTypeInfo = "hkpTriSampledHeightFieldCollection";
  DAT_04874608 = "!hkpTriSampledHeightFieldCollection";
  DAT_04874610 = FUN_012087b0;
  DAT_04874618 = FUN_012087a0;
  DAT_04874628 = 0x60;
  DAT_04874620 = local_78[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

