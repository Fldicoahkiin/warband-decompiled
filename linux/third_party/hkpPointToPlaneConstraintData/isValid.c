// hkpPointToPlaneConstraintData::isValid() const  Linux 0x1246980

/* hkpPointToPlaneConstraintData::isValid() const */

undefined4 __thiscall hkpPointToPlaneConstraintData::isValid(hkpPointToPlaneConstraintData *this)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
  }
  return uVar2;
}

