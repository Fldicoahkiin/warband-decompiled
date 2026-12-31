// hkpPoweredChainData::afterReflectNew()  Linux 0x1294c10

/* hkpPoweredChainData::afterReflectNew() */

void __thiscall hkpPoweredChainData::afterReflectNew(hkpPoweredChainData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

