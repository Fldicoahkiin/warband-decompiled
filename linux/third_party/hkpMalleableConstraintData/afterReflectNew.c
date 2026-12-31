// hkpMalleableConstraintData::afterReflectNew()  Linux 0x1291cb0

/* hkpMalleableConstraintData::afterReflectNew() */

void __thiscall hkpMalleableConstraintData::afterReflectNew(hkpMalleableConstraintData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

