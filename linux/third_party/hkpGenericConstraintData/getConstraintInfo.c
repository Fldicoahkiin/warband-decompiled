// hkpGenericConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1290000

/* hkpGenericConstraintData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpGenericConstraintData::getConstraintInfo(hkpGenericConstraintData *this,ConstraintInfo *param_1)

{
  *(undefined1 (*) [16])param_1 = (undefined1  [16])0x0;
  *(hkpGenericConstraintData **)(param_1 + 0x10) = this + 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x48);
  return;
}

