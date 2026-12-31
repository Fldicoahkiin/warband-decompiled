// _INIT_367  Linux 0xdbb520

void _INIT_367(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_88 [120];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0x50,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_019c4da0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpBallAndSocketConstraintDataAtomsTypeInfo = "hkpBallAndSocketConstraintDataAtoms";
  DAT_048772c8 = "!hkpBallAndSocketConstraintData::Atoms";
  DAT_048772d0 = FUN_0123bce0;
  DAT_048772d8 = FUN_0123bcf0;
  DAT_048772e0 = 0;
  DAT_048772e8 = 0x50;
  hkClass::hkClass((hkClass *)hkpBallAndSocketConstraintDataClass,"hkpBallAndSocketConstraintData",
                   (hkClass *)hkpConstraintDataClass,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c4e20,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_88,0);
  hkpBallAndSocketConstraintDataTypeInfo = "hkpBallAndSocketConstraintData";
  DAT_04877228 = "!hkpBallAndSocketConstraintData";
  DAT_04877230 = FUN_0123bd10;
  DAT_04877238 = FUN_0123bd00;
  DAT_04877248 = 0x70;
  DAT_04877240 = &PTR__hkpBallAndSocketConstraintData_019c6990;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

