// hkpLimitedHingeConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag)  Linux 0x12441a0

/* hkpLimitedHingeConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag) */

void __thiscall hkpLimitedHingeConstraintData::Atoms::Atoms(Atoms *this,int param_2)

{
  *(undefined2 *)(this + 0xa4) = 0xffff;
  *(undefined2 *)(this + 0xa6) = 0xffff;
  *(undefined2 *)(this + 0xb4) = 0xffff;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

