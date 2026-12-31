// _INIT_435  Linux 0xdc1bb0

void _INIT_435(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0x60,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_019c9e80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPoweredChainDataConstraintInfoTypeInfo = "hkpPoweredChainDataConstraintInfo";
  DAT_0487c388 = "!hkpPoweredChainData::ConstraintInfo";
  DAT_0487c398 = FUN_0125cae0;
  DAT_0487c390 = 0;
  DAT_0487c3a0 = 0;
  DAT_0487c3a8 = 0x60;
  hkClass::hkClass((hkClass *)hkpPoweredChainDataClass,"hkpPoweredChainData",
                   (hkClass *)hkpConstraintChainDataClass,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_atoms_019c9f80,9,&DAT_014e9400,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPoweredChainData::hkpPoweredChainData((hkpPoweredChainData *)local_88,0);
  hkpPoweredChainDataTypeInfo = "hkpPoweredChainData";
  DAT_0487c2e8 = "!hkpPoweredChainData";
  DAT_0487c2f0 = FUN_0125cb00;
  DAT_0487c2f8 = FUN_0125caf0;
  DAT_0487c308 = 0x70;
  DAT_0487c300 = local_88[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

