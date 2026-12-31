// hkpMalleableConstraintData::hkpMalleableConstraintData(hkFinishLoadedObjectFlag)  Linux 0x1291cc0

/* hkpMalleableConstraintData::hkpMalleableConstraintData(hkFinishLoadedObjectFlag) */

void __thiscall
hkpMalleableConstraintData::hkpMalleableConstraintData(hkpMalleableConstraintData *this,int param_2)

{
  hkpWrappedConstraintData::hkpWrappedConstraintData();
  *(undefined ***)this = &PTR__hkpMalleableConstraintData_019cd090;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  afterReflectNew(this);
  return;
}

