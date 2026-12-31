// _INIT_440  Linux 0xdc20d0

void _INIT_440(void)

{
  hkClass::hkClass((hkClass *)hkpSimpleContactConstraintAtomClass,"hkpSimpleContactConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sizeOfAllAtoms_019ca2a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSimpleContactConstraintAtomTypeInfo = "hkpSimpleContactConstraintAtom";
  DAT_0487c668 = "!hkpSimpleContactConstraintAtom";
  DAT_0487c670 = FUN_012622d0;
  DAT_0487c678 = FUN_012622c0;
  DAT_0487c680 = 0;
  DAT_0487c688 = 0x30;
  return;
}

