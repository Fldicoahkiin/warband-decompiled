// hkpPulleyConstraintData::isValid() const  Linux 0x1247880

/* hkpPulleyConstraintData::isValid() const */

bool __thiscall hkpPulleyConstraintData::isValid(hkpPulleyConstraintData *this)

{
  if (0.0 < *(float *)(this + 0x80)) {
    return 0.0 < *(float *)(this + 0x84);
  }
  return false;
}

