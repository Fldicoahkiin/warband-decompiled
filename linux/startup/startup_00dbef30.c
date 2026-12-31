// _INIT_396  Linux 0xdbef30

void _INIT_396(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_108 [248];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpWheelFrictionConstraintDataRuntimeClass,
                   "hkpWheelFrictionConstraintDataRuntime",(hkClass *)0x0,1,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpWheelFrictionConstraintDataRuntimeTypeInfo = "hkpWheelFrictionConstraintDataRuntime";
  DAT_0487a1e8 = "!hkpWheelFrictionConstraintData::Runtime";
  DAT_0487a1f8 = FUN_0123df30;
  DAT_0487a1f0 = 0;
  DAT_0487a200 = 0;
  DAT_0487a208 = 1;
  hkClass::hkClass((hkClass *)hkpWheelFrictionConstraintDataAtomsClass,
                   "hkpWheelFrictionConstraintDataAtoms",(hkClass *)0x0,0xd0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_019c6760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpWheelFrictionConstraintDataAtomsTypeInfo = "hkpWheelFrictionConstraintDataAtoms";
  DAT_0487a148 = "!hkpWheelFrictionConstraintData::Atoms";
  DAT_0487a150 = FUN_0123df60;
  DAT_0487a158 = FUN_0123df40;
  DAT_0487a160 = 0;
  DAT_0487a168 = 0xd0;
  hkClass::hkClass((hkClass *)hkpWheelFrictionConstraintDataClass,"hkpWheelFrictionConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xf0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c67c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_108,0);
  hkpWheelFrictionConstraintDataTypeInfo = "hkpWheelFrictionConstraintData";
  DAT_0487a0a8 = "!hkpWheelFrictionConstraintData";
  DAT_0487a0b0 = FUN_0123df70;
  DAT_0487a0b8 = FUN_0123df50;
  DAT_0487a0c8 = 0xf0;
  DAT_0487a0c0 = &PTR__hkpWheelFrictionConstraintData_019c7ef0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

