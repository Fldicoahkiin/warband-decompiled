// hkpGenericConstraintData::hkpGenericConstraintData(hkFinishLoadedObjectFlag)  Linux 0x12902f0

/* hkpGenericConstraintData::hkpGenericConstraintData(hkFinishLoadedObjectFlag) */

void __thiscall
hkpGenericConstraintData::hkpGenericConstraintData(hkpGenericConstraintData *this,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)this = &PTR__hkpGenericConstraintData_019cceb0;
  if (param_2 == 0) {
    hkpGenericConstraintDataScheme::hkpGenericConstraintDataScheme
              ((hkpGenericConstraintDataScheme *)(this + 0x40),0);
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  hkpGenericConstraintDataScheme::hkpGenericConstraintDataScheme
            ((hkpGenericConstraintDataScheme *)(this + 0x40),param_2);
  afterReflectNew(this);
  return;
}

