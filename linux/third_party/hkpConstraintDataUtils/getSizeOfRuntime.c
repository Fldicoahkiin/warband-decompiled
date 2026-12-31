// hkpConstraintDataUtils::getSizeOfRuntime(hkpConstraintData const*)  Linux 0x14084b0

/* hkpConstraintDataUtils::getSizeOfRuntime(hkpConstraintData const*) */

undefined4 hkpConstraintDataUtils::getSizeOfRuntime(hkpConstraintData *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*(long *)param_1 + 0x28))();
  uVar2 = 0;
  if (uVar1 < 0x1c) {
    uVar2 = *(undefined4 *)(&DAT_014f8fc0 + (ulong)uVar1 * 4);
  }
  return uVar2;
}

