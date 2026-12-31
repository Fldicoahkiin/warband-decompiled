// hkpRotationalConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1248810

/* hkpRotationalConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpRotationalConstraintData::getConstraintInfo
          (hkpRotationalConstraintData *this,ConstraintInfo *param_1)

{
  hkpConstraintData::getConstraintInfoUtil((hkpConstraintAtom *)(this + 0x20),0x80,param_1);
  return;
}

