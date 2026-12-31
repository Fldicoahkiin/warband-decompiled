// hkpBallAndSocketConstraintData::isValid() const  Linux 0x12416e0

/* hkpBallAndSocketConstraintData::isValid() const */

bool __thiscall hkpBallAndSocketConstraintData::isValid(hkpBallAndSocketConstraintData *this)

{
  bool bVar1;
  
  bVar1 = true;
  if (this[0x62] == (hkpBallAndSocketConstraintData)0x0) {
    bVar1 = this[0x52] != (hkpBallAndSocketConstraintData)0x0;
  }
  return bVar1;
}

