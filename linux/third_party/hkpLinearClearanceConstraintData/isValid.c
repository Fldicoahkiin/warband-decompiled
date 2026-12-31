// hkpLinearClearanceConstraintData::isValid() const  Linux 0x1244640

/* hkpLinearClearanceConstraintData::isValid() const */

bool __thiscall hkpLinearClearanceConstraintData::isValid(hkpLinearClearanceConstraintData *this)

{
  char cVar1;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if (cVar1 != '\0') {
    cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
    if ((((cVar1 != '\0') && (*(float *)(this + 0x114) <= *(float *)(this + 0x118))) &&
        (*(float *)(this + 0x124) <= *(float *)(this + 0x128))) &&
       (*(float *)(this + 0x134) <= *(float *)(this + 0x138))) {
      return (byte)this[0x105] < 4;
    }
  }
  return false;
}

