// hkpPoweredChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x1293d90

/* hkpPoweredChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpPoweredChainData::getConstraintInfo(hkpPoweredChainData *this,ConstraintInfo *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(hkpPoweredChainData **)(param_1 + 0x10) = this + 0x20;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  *(undefined4 *)param_1 = 0;
  iVar1 = *(int *)(this + 0x48);
  iVar2 = iVar1 * 6;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  *(uint *)(param_1 + 4) = (iVar1 * 0x534 + 0x53U & 0xfffffff0) + 0x20;
  return;
}

