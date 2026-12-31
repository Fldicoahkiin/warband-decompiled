// hkpRagdollConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag)  Linux 0x123d200

/* hkpRagdollConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag) */

void __thiscall hkpRagdollConstraintData::Atoms::Atoms(Atoms *this,int param_2)

{
  *(undefined2 *)(this + 0xa4) = 0xffff;
  *(undefined2 *)(this + 0xa6) = 0xffff;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

