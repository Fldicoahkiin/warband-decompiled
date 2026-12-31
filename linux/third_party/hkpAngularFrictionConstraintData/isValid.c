// hkpAngularFrictionConstraintData::isValid() const  Linux 0x140ba90

/* hkpAngularFrictionConstraintData::isValid() const */

void __thiscall hkpAngularFrictionConstraintData::isValid(hkpAngularFrictionConstraintData *this)

{
  char cVar1;
  
  cVar1 = hkRotationf::isOrthonormal((hkRotationf *)(this + 0x30),1e-05);
  if (cVar1 != '\0') {
    hkRotationf::isOrthonormal((hkRotationf *)(this + 0x70),1e-05);
  }
  return;
}

