// hkpBreakableConstraintData::hkpBreakableConstraintData(hkpConstraintData*)  Linux 0x1281230

/* hkpBreakableConstraintData::hkpBreakableConstraintData(hkpConstraintData*) */

void __thiscall
hkpBreakableConstraintData::hkpBreakableConstraintData
          (hkpBreakableConstraintData *this,hkpConstraintData *param_1)

{
  undefined2 local_18 [2];
  undefined2 local_14;
  
  hkpWrappedConstraintData::hkpWrappedConstraintData((hkpWrappedConstraintData *)this,param_1);
  this[0x48] = (hkpBreakableConstraintData)0x0;
  *(undefined2 *)(this + 0x20) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x44) = 0x41200000;
  this[0x49] = (hkpBreakableConstraintData)0x0;
  *(undefined ***)this = &PTR__hkpBreakableConstraintData_019cbeb0;
  (**(code **)(**(long **)(this + 0x18) + 0xa0))(*(long **)(this + 0x18),1,local_18);
  *(undefined2 *)(this + 0x40) = local_18[0];
  *(undefined2 *)(this + 0x42) = local_14;
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

