// hkpRagdollConstraintData::isValid() const  Linux 0x123d060

/* hkpRagdollConstraintData::isValid() const */

undefined8 __thiscall hkpRagdollConstraintData::isValid(hkpRagdollConstraintData *this)

{
  char cVar1;
  
  if ((this[0x192] == (hkpRagdollConstraintData)0x0) &&
     (this[0xb2] == (hkpRagdollConstraintData)0x0)) {
    return 0;
  }
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if ((((cVar1 != '\0') &&
       (cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05), cVar1 != '\0')) &&
      (*(float *)(this + 0x158) == -100.0)) &&
     (((0.0 <= *(float *)(this + 0x15c) && (*(float *)(this + 0x15c) <= 3.1415927)) &&
      ((*(float *)(this + 0x178) <= *(float *)(this + 0x17c) &&
       (*(float *)(this + 0x138) <= *(float *)(this + 0x13c))))))) {
    return 1;
  }
  return 0;
}

