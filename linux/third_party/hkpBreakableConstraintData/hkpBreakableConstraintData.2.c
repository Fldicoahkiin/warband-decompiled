// hkpBreakableConstraintData::hkpBreakableConstraintData(hkFinishLoadedObjectFlag)  Linux 0x12813c0

/* hkpBreakableConstraintData::hkpBreakableConstraintData(hkFinishLoadedObjectFlag) */

void __thiscall
hkpBreakableConstraintData::hkpBreakableConstraintData(hkpBreakableConstraintData *this,int param_2)

{
  hkpWrappedConstraintData::hkpWrappedConstraintData();
  *(undefined ***)this = &PTR__hkpBreakableConstraintData_019cbeb0;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  afterReflectNew(this);
  return;
}

