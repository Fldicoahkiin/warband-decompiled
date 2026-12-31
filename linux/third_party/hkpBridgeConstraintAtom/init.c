// hkpBridgeConstraintAtom::init(hkpConstraintData*)  Linux 0x1241990

/* hkpBridgeConstraintAtom::init(hkpConstraintData*) */

void __thiscall
hkpBridgeConstraintAtom::init(hkpBridgeConstraintAtom *this,hkpConstraintData *param_1)

{
  *(hkpConstraintData **)(this + 0x10) = param_1;
  *(code **)(this + 8) = hkBridgeConstraintAtom_callData;
  return;
}

