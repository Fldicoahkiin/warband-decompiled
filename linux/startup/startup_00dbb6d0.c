// _INIT_368  Linux 0xdbb6d0

void _INIT_368(void)

{
  hkClass::hkClass((hkClass *)hkpBridgeAtomsClass,"hkpBridgeAtoms",(hkClass *)0x0,0x20,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_019c4e60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBridgeAtomsTypeInfo = "hkpBridgeAtoms";
  DAT_04877408 = "!hkpBridgeAtoms";
  DAT_04877410 = FUN_0123bd70;
  DAT_04877418 = FUN_0123bd50;
  DAT_04877420 = 0;
  DAT_04877428 = 0x20;
  hkClass::hkClass((hkClass *)hkpBridgeConstraintAtomClass,"hkpBridgeConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_019c4ea0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBridgeConstraintAtomTypeInfo = "hkpBridgeConstraintAtom";
  DAT_04877368 = "!hkpBridgeConstraintAtom";
  DAT_04877370 = FUN_0123bd90;
  DAT_04877378 = FUN_0123bd60;
  DAT_04877380 = 0;
  DAT_04877388 = 0x20;
  return;
}

