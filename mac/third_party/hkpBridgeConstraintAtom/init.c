// hkpBridgeConstraintAtom::init(hkpConstraintData*)  macOS 0x10083e9a0

void FUN_10083e9a0(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(code **)(param_1 + 8) = FUN_10083e990;
  return;
}

