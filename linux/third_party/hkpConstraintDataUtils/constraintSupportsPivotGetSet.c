// hkpConstraintDataUtils::constraintSupportsPivotGetSet(hkpConstraintData const*)  Linux 0x14084e0

/* hkpConstraintDataUtils::constraintSupportsPivotGetSet(hkpConstraintData const*) */

undefined8 hkpConstraintDataUtils::constraintSupportsPivotGetSet(hkpConstraintData *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(long *)param_1 + 0x28))();
  if ((uVar1 < 0x1c) && ((1L << ((byte)uVar1 & 0x3f) & 0x980f3c7U) != 0)) {
    return 1;
  }
  return 0;
}

