// hkpPointToPathConstraintData::isValid() const  Linux 0x1245d80

/* hkpPointToPathConstraintData::isValid() const */

bool __thiscall hkpPointToPathConstraintData::isValid(hkpPointToPathConstraintData *this)

{
  if (*(long *)(this + 0x40) == 0) {
    return false;
  }
  return this[0x4c] != (hkpPointToPathConstraintData)0x0;
}

