// FUN_0123bd90  Linux 0x123bd90

void FUN_0123bd90(hkpBridgeConstraintAtom *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init(param_1,*(hkpConstraintData **)(param_1 + 0x10));
  return;
}

