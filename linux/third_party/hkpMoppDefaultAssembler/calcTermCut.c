// hkpMoppDefaultAssembler::calcTermCut(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo&)  Linux 0x12c9d10

/* hkpMoppDefaultAssembler::calcTermCut(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo&) */

void __thiscall
hkpMoppDefaultAssembler::calcTermCut
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerCutInfo *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  
  fVar1 = *(float *)(this + 0x80);
  iVar2 = *(int *)(param_2 + 0x10);
  fVar6 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) / *(float *)(this + 0x5c);
  if (fVar6 <= *(float *)(this + 0x78)) {
    fVar6 = *(float *)(this + 0x78);
  }
  fVar3 = fVar6;
  if (fVar1 <= fVar6) {
    fVar3 = fVar1;
  }
  uVar5 = -(uint)(*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10) < fVar1);
  iVar4 = (int)((float)(~uVar5 & (uint)fVar6 | (uint)fVar3 & uVar5) * *(float *)(this + 0x5c));
  *(int *)(param_1 + 0x48) = *(int *)(param_2 + 0xc) - iVar4;
  *(int *)(param_1 + 0x54) = iVar2 + 1 + iVar4;
  fVar1 = *(float *)(this + 0x84);
  iVar2 = *(int *)(param_2 + 0x18);
  fVar6 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) / *(float *)(this + 0x5c);
  if (fVar6 <= *(float *)(this + 0x78)) {
    fVar6 = *(float *)(this + 0x78);
  }
  fVar3 = fVar6;
  if (fVar1 <= fVar6) {
    fVar3 = fVar1;
  }
  uVar5 = -(uint)(*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18) < fVar1);
  iVar4 = (int)((float)(~uVar5 & (uint)fVar6 | (uint)fVar3 & uVar5) * *(float *)(this + 0x5c));
  *(int *)(param_1 + 0x4c) = *(int *)(param_2 + 0x14) - iVar4;
  *(int *)(param_1 + 0x58) = iVar2 + 1 + iVar4;
  fVar1 = *(float *)(this + 0x88);
  fVar6 = (float)(1 << ((byte)*(undefined4 *)(param_2 + 0x24) & 0x1f)) / *(float *)(this + 0x5c);
  iVar2 = *(int *)(param_2 + 0x20);
  if (fVar6 <= *(float *)(this + 0x78)) {
    fVar6 = *(float *)(this + 0x78);
  }
  fVar3 = fVar6;
  if (fVar1 <= fVar6) {
    fVar3 = fVar1;
  }
  uVar5 = -(uint)(*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20) < fVar1);
  iVar4 = (int)((float)(~uVar5 & (uint)fVar6 | (uint)fVar3 & uVar5) * *(float *)(this + 0x5c));
  *(int *)(param_1 + 0x50) = *(int *)(param_2 + 0x1c) - iVar4;
  *(int *)(param_1 + 0x5c) = iVar2 + 1 + iVar4;
  return;
}

