// hkpWrappedConstraintData::hkpWrappedConstraintData(hkpConstraintData*)  Linux 0x140b850

/* hkpWrappedConstraintData::hkpWrappedConstraintData(hkpConstraintData*) */

uint __thiscall
hkpWrappedConstraintData::hkpWrappedConstraintData
          (hkpWrappedConstraintData *this,hkpConstraintData *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  uVar2 = 0x19da910;
  *(undefined ***)this = &PTR__hkpWrappedConstraintData_019da910;
  if ((param_1 != (hkpConstraintData *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  *(hkpConstraintData **)(this + 0x18) = param_1;
  return uVar2;
}

