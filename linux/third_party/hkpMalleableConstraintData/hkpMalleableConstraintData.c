// hkpMalleableConstraintData::hkpMalleableConstraintData(hkpConstraintData*)  Linux 0x1291c70

/* hkpMalleableConstraintData::hkpMalleableConstraintData(hkpConstraintData*) */

void __thiscall
hkpMalleableConstraintData::hkpMalleableConstraintData
          (hkpMalleableConstraintData *this,hkpConstraintData *param_1)

{
  hkpWrappedConstraintData::hkpWrappedConstraintData((hkpWrappedConstraintData *)this,param_1);
  *(undefined2 *)(this + 0x20) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0x3c23d70a;
  *(undefined ***)this = &PTR__hkpMalleableConstraintData_019cd090;
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

