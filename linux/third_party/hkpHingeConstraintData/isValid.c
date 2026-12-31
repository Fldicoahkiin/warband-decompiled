// hkpHingeConstraintData::isValid() const  Linux 0x12432b0

/* hkpHingeConstraintData::isValid() const */

undefined8 __thiscall hkpHingeConstraintData::isValid(hkpHingeConstraintData *this)

{
  undefined8 uVar1;
  
  if ((this[0xd2] != (hkpHingeConstraintData)0x0) ||
     (uVar1 = 0, this[0xb2] != (hkpHingeConstraintData)0x0)) {
    uVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
    if ((char)uVar1 != '\0') {
      uVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
      return uVar1;
    }
  }
  return uVar1;
}

