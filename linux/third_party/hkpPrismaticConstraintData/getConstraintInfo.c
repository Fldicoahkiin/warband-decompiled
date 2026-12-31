// hkpPrismaticConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1247080

/* hkpPrismaticConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpPrismaticConstraintData::getConstraintInfo
          (hkpPrismaticConstraintData *this,ConstraintInfo *param_1)

{
  hkpConstraintData::getConstraintInfoUtil((hkpConstraintAtom *)(this + 0x20),0x100,param_1);
  return;
}

