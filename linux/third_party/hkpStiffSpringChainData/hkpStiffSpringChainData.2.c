// hkpStiffSpringChainData::hkpStiffSpringChainData(hkFinishLoadedObjectFlag)  Linux 0x129a050

/* hkpStiffSpringChainData::hkpStiffSpringChainData(hkFinishLoadedObjectFlag) */

void __thiscall
hkpStiffSpringChainData::hkpStiffSpringChainData(hkpStiffSpringChainData *this,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)this = &PTR__hkpStiffSpringChainData_019cdc10;
  if (param_2 == 0) {
    return;
  }
  hkpBridgeConstraintAtom::init
            ((hkpBridgeConstraintAtom *)(this + 0x20),*(hkpConstraintData **)(this + 0x30));
  afterReflectNew(this);
  return;
}

