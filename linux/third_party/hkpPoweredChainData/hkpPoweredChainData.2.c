// hkpPoweredChainData::hkpPoweredChainData(hkFinishLoadedObjectFlag)  Linux 0x1294c20

/* hkpPoweredChainData::hkpPoweredChainData(hkFinishLoadedObjectFlag) */

void __thiscall hkpPoweredChainData::hkpPoweredChainData(hkpPoweredChainData *this,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)this = &PTR__hkpPoweredChainData_019cd470;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  afterReflectNew(this);
  return;
}

