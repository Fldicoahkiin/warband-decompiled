// _INIT_383  Linux 0xdbdc40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_383(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_e8 [216];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020ac988 = hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkpPointToPathConstraintDataClass,"hkpPointToPathConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xd0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01964d00,1,
                   (hkClassMember *)&hkpPointToPathConstraintData::Members,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpConstraintData::hkpConstraintData(local_e8,0);
  hkpPointToPathConstraintDataTypeInfo = "hkpPointToPathConstraintData";
  DAT_048792e8 = "!hkpPointToPathConstraintData";
  DAT_048792f0 = FUN_0123ccd0;
  DAT_048792f8 = FUN_0123ccc0;
  DAT_04879308 = 0xd0;
  DAT_04879300 = &PTR__hkpPointToPathConstraintData_019c73b0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

