// hkpLinearClearanceConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag)  Linux 0x12449a0

/* hkpLinearClearanceConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag) */

void __thiscall hkpLinearClearanceConstraintData::Atoms::Atoms(Atoms *this,int param_2)

{
  *(undefined2 *)(this + 0x94) = 0xffff;
  *(undefined2 *)(this + 0x96) = 0xffff;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

