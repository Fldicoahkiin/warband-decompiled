// hkp6DofConstraintData::isValid() const  Linux 0x123e140

/* hkp6DofConstraintData::isValid() const */

undefined8 __thiscall hkp6DofConstraintData::isValid(hkp6DofConstraintData *this)

{
  char cVar1;
  undefined8 uVar2;
  
  if (((this[0x212] != (hkp6DofConstraintData)0x0) ||
      (uVar2 = 0, this[0xc2] != (hkp6DofConstraintData)0x0)) &&
     (((cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x40),1e-05), cVar1 == '\0' ||
       (((cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x80),1e-05), cVar1 == '\0' ||
         (*(float *)(this + 0x168) < 0.0)) || (3.1415927 < *(float *)(this + 0x168))))) ||
      (((*(float *)(this + 0x16c) < 0.0 || (3.1415927 < *(float *)(this + 0x16c))) ||
       (uVar2 = 1, *(float *)(this + 0x14c) < *(float *)(this + 0x148))))))) {
    return 0;
  }
  return uVar2;
}

