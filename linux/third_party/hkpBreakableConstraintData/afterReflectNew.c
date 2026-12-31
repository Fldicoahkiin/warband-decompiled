// hkpBreakableConstraintData::afterReflectNew()  Linux 0x12813b0

/* hkpBreakableConstraintData::afterReflectNew() */

void __thiscall hkpBreakableConstraintData::afterReflectNew(hkpBreakableConstraintData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

