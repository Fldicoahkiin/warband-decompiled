// hkpBallSocketChainData::hkpBallSocketChainData(hkFinishLoadedObjectFlag)  Linux 0x127ff40

/* hkpBallSocketChainData::hkpBallSocketChainData(hkFinishLoadedObjectFlag) */

void __thiscall
hkpBallSocketChainData::hkpBallSocketChainData(hkpBallSocketChainData *this,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)this = &PTR__hkpBallSocketChainData_019cbb30;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  afterReflectNew(this);
  return;
}

