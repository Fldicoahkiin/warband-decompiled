// hkpGenericConstraintData::afterReflectNew()  Linux 0x12902e0

/* hkpGenericConstraintData::afterReflectNew() */

void __thiscall hkpGenericConstraintData::afterReflectNew(hkpGenericConstraintData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

