// hkpPrismaticConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag)  Linux 0x1247310

/* hkpPrismaticConstraintData::Atoms::Atoms(hkFinishLoadedObjectFlag) */

void __thiscall hkpPrismaticConstraintData::Atoms::Atoms(Atoms *this,int param_2)

{
  *(undefined2 *)(this + 0x94) = 0xffff;
  *(undefined2 *)(this + 0x96) = 0xffff;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

