// hkpStiffSpringConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1248c50

/* hkpStiffSpringConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpStiffSpringConstraintData::getConstraintInfo
          (hkpStiffSpringConstraintData *this,ConstraintInfo *param_1)

{
  hkpConstraintData::getConstraintInfoUtil((hkpConstraintAtom *)(this + 0x20),0x60,param_1);
  return;
}

