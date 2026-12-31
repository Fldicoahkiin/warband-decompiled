// hkpBallSocketChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const  Linux 0x127fd80

/* hkpBallSocketChainData::getConstraintInfo(hkpConstraintData::ConstraintInfo&) const */

void __thiscall
hkpBallSocketChainData::getConstraintInfo(hkpBallSocketChainData *this,ConstraintInfo *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(hkpBallSocketChainData **)(param_1 + 0x10) = this + 0x20;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0x20;
  *(int *)(param_1 + 0x18) = ((int)this + 0x40) - (int)(this + 0x20);
  *(undefined4 *)param_1 = 0;
  iVar1 = *(int *)(this + 0x48);
  iVar2 = iVar1 * 3;
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = iVar2;
  *(uint *)(param_1 + 4) = (iVar1 * 0x134 + 0x43U & 0xfffffff0) + 0x20;
  return;
}

