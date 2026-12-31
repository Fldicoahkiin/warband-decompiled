// hkp6DofConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x123e110

/* hkp6DofConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkp6DofConstraintData::getConstraintInfo(hkp6DofConstraintData *this,ConstraintInfo *param_1)

{
  hkpConstraintData::getConstraintInfoUtil
            (*(hkpConstraintAtom **)(this + 0x2a0),*(int *)(this + 0x2a8),param_1);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x100;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return;
}

