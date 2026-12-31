// _INIT_376  Linux 0xdbd360

void _INIT_376(void)

{
  long in_FS_OFFSET;
  hkpConstraintData local_f8 [232];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpHingeConstraintDataAtomsClass,"hkpHingeConstraintDataAtoms",
                   (hkClass *)0x0,0xc0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019649a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_019c5820,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpHingeConstraintDataAtomsTypeInfo = "hkpHingeConstraintDataAtoms";
  DAT_04878d28 = "!hkpHingeConstraintData::Atoms";
  DAT_04878d30 = FUN_0123ca10;
  DAT_04878d38 = FUN_0123ca20;
  DAT_04878d40 = 0;
  DAT_04878d48 = 0xc0;
  hkClass::hkClass((hkClass *)hkpHingeConstraintDataClass,"hkpHingeConstraintData",
                   (hkClass *)hkpConstraintDataClass,0xe0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_atoms_019c58c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpConstraintData::hkpConstraintData(local_f8,0);
  hkpHingeConstraintDataTypeInfo = "hkpHingeConstraintData";
  DAT_04878c88 = "!hkpHingeConstraintData";
  DAT_04878c90 = FUN_0123ca40;
  DAT_04878c98 = FUN_0123ca30;
  DAT_04878ca8 = 0xe0;
  DAT_04878ca0 = &PTR__hkpHingeConstraintData_019c6e70;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

