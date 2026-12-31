// FUN_0123ccd0  Linux 0x123ccd0

void FUN_0123ccd0(undefined8 *param_1,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *param_1 = &PTR__hkpPointToPathConstraintData_019c73b0;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(param_1 + 4),(hkpConstraintData *)param_1[6]);
  return;
}

