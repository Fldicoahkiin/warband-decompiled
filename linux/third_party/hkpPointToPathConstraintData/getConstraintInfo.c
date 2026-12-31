// hkpPointToPathConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1245d40

/* hkpPointToPathConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpPointToPathConstraintData::getConstraintInfo
          (hkpPointToPathConstraintData *this,ConstraintInfo *param_1)

{
  *(undefined4 *)param_1 = 0;
  *(hkpPointToPathConstraintData **)(param_1 + 0x10) = this + 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  *(undefined4 *)(param_1 + 4) = 400;
  *(undefined4 *)(param_1 + 8) = 8;
  *(undefined4 *)(param_1 + 0xc) = 8;
  return;
}

