// hkpRagdollLimitsData::isValid() const  Linux 0x1248130

/* hkpRagdollLimitsData::isValid() const */

undefined8 __thiscall hkpRagdollLimitsData::isValid(hkpRagdollLimitsData *this)

{
  char cVar1;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if ((((cVar1 != '\0') &&
       (cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x60),1e-05), cVar1 != '\0')) &&
      (*(float *)(this + 0xb8) == -100.0)) &&
     (((0.0 <= *(float *)(this + 0xbc) && (*(float *)(this + 0xbc) < 3.1415927)) &&
      ((*(float *)(this + 0xd8) <= *(float *)(this + 0xdc) &&
       (*(float *)(this + 0x98) <= *(float *)(this + 0x9c))))))) {
    return 1;
  }
  return 0;
}

