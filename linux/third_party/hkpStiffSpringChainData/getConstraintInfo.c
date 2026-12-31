// hkpStiffSpringChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1299a90

/* hkpStiffSpringChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpStiffSpringChainData::getConstraintInfo(hkpStiffSpringChainData *this,ConstraintInfo *param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(hkpStiffSpringChainData **)(param_1 + 0x10) = this + 0x20;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  *(undefined4 *)param_1 = 0;
  iVar1 = *(int *)(this + 0x48);
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  *(int *)(param_1 + 4) = iVar1 * 0x50 + 0x60;
  return;
}

