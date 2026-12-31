// hkpPrismaticConstraintData::isValid() const  Linux 0x1247030

/* hkpPrismaticConstraintData::isValid() const */

bool __thiscall hkpPrismaticConstraintData::isValid(hkpPrismaticConstraintData *this)

{
  char cVar1;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if (cVar1 != '\0') {
    cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
    if (cVar1 != '\0') {
      return *(float *)(this + 0x114) <= *(float *)(this + 0x118);
    }
  }
  return false;
}

