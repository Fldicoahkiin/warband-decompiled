// hkpRotationalConstraintData::isValid() const  Linux 0x12487d0

/* hkpRotationalConstraintData::isValid() const */

undefined4 __thiscall hkpRotationalConstraintData::isValid(hkpRotationalConstraintData *this)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x60),1e-05);
  }
  return uVar2;
}

