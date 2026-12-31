// hkpStiffSpringConstraintData::isValid() const  Linux 0x1248b20

/* hkpStiffSpringConstraintData::isValid() const */

bool __thiscall hkpStiffSpringConstraintData::isValid(hkpStiffSpringConstraintData *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x70);
  if (0.0 < fVar1) {
    return fVar1 < *(float *)(this + 0x74) || fVar1 == *(float *)(this + 0x74);
  }
  return false;
}

