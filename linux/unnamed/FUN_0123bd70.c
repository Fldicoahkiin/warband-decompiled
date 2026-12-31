// FUN_0123bd70  Linux 0x123bd70

void FUN_0123bd70(hkpBridgeConstraintAtom *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init(param_1,*(hkpConstraintData **)(param_1 + 0x10));
  return;
}

