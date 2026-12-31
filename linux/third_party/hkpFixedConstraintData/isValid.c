// hkpFixedConstraintData::isValid() const  Linux 0x1242b90

/* hkpFixedConstraintData::isValid() const */

bool __thiscall hkpFixedConstraintData::isValid(hkpFixedConstraintData *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (this[0xc2] == (hkpFixedConstraintData)0x0) {
    bVar1 = this[0xb2] != (hkpFixedConstraintData)0x0;
  }
  return bVar1;
}

