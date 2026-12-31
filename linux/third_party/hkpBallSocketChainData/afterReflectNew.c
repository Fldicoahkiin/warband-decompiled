// hkpBallSocketChainData::afterReflectNew()  Linux 0x127ff30

/* hkpBallSocketChainData::afterReflectNew() */

void __thiscall hkpBallSocketChainData::afterReflectNew(hkpBallSocketChainData *this)

{
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

