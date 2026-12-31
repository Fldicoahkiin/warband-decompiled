// _INIT_445  Linux 0xdc2500

void _INIT_445(void)

{
  long in_FS_OFFSET;
  undefined8 local_78 [13];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01966240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpStiffSpringChainDataConstraintInfoTypeInfo = "hkpStiffSpringChainDataConstraintInfo";
  DAT_0487ca88 = "!hkpStiffSpringChainData::ConstraintInfo";
  DAT_0487ca98 = FUN_01266760;
  DAT_0487ca90 = 0;
  DAT_0487caa0 = 0;
  DAT_0487caa8 = 0x30;
  hkClass::hkClass((hkClass *)hkpStiffSpringChainDataClass,"hkpStiffSpringChainData",
                   (hkClass *)hkpConstraintChainDataClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_atoms_019ca780,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkpStiffSpringChainData::hkpStiffSpringChainData((hkpStiffSpringChainData *)local_78,0);
  hkpStiffSpringChainDataTypeInfo = "hkpStiffSpringChainData";
  DAT_0487c9e8 = "!hkpStiffSpringChainData";
  DAT_0487c9f0 = FUN_01266780;
  DAT_0487c9f8 = FUN_01266770;
  DAT_0487ca08 = 0x60;
  DAT_0487ca00 = local_78[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

