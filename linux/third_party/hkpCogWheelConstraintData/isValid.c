// hkpCogWheelConstraintData::isValid() const  Linux 0x1241b20

/* hkpCogWheelConstraintData::isValid() const */

bool __thiscall hkpCogWheelConstraintData::isValid(hkpCogWheelConstraintData *this)

{
  char cVar1;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if (cVar1 != '\0') {
    cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
    if ((cVar1 != '\0') && (1.1920929e-07 < ABS(0.0 - *(float *)(this + 0xb4)))) {
      return 1.1920929e-07 < ABS(0.0 - *(float *)(this + 0xb8));
    }
  }
  return false;
}

