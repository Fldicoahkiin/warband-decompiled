// hkpLimitedHingeConstraintData::isValid() const  Linux 0x1243e50

/* hkpLimitedHingeConstraintData::isValid() const */

bool __thiscall hkpLimitedHingeConstraintData::isValid(hkpLimitedHingeConstraintData *this)

{
  char cVar1;
  
  if ((this[0x122] == (hkpLimitedHingeConstraintData)0x0) &&
     (this[0xb2] == (hkpLimitedHingeConstraintData)0x0)) {
    return false;
  }
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if ((cVar1 == '\0') ||
     (cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05), cVar1 == '\0')) {
    return false;
  }
  if (this[0xc2] == (hkpLimitedHingeConstraintData)0x0) {
    return true;
  }
  return this[0xf2] != (hkpLimitedHingeConstraintData)0x0;
}

