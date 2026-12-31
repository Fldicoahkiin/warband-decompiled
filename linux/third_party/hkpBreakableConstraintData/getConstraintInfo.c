// hkpBreakableConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1281100

/* hkpBreakableConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpBreakableConstraintData::getConstraintInfo
          (hkpBreakableConstraintData *this,ConstraintInfo *param_1)

{
  (**(code **)(**(long **)(this + 0x18) + 0x30))();
  *(hkpBreakableConstraintData **)(param_1 + 0x10) = this + 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  return;
}

