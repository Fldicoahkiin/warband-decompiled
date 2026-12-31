// hkpStiffSpringChainData::afterReflectNew()  Linux 0x129a040

/* hkpStiffSpringChainData::afterReflectNew() */

void __thiscall hkpStiffSpringChainData::afterReflectNew(hkpStiffSpringChainData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

