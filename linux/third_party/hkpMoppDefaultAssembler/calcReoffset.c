// hkpMoppDefaultAssembler::calcReoffset(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12ca000

/* hkpMoppDefaultAssembler::calcReoffset(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&) */

void __thiscall
hkpMoppDefaultAssembler::calcReoffset
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  uVar1 = *(uint *)(param_3 + 0x38);
  uVar2 = (uVar1 + *(int *)(param_1 + 0x28)) - *(int *)(param_2 + 0x34);
  if (uVar2 < 0x20) {
    return;
  }
  if (uVar1 < 3) {
    if (uVar2 < 0x100) {
      return;
    }
  }
  else if (0x1f < uVar1) {
    if (uVar1 < 0x100) {
      if (*(uint *)(param_2 + 0x38) < 0x100) {
        return;
      }
    }
    else {
      if (0xffff < uVar1) {
        return;
      }
      if (*(uint *)(param_2 + 0x38) < 0x10000) {
        return;
      }
    }
    goto LAB_012ca03a;
  }
  if (*(uint *)(param_2 + 0x38) < 0x20) {
    return;
  }
LAB_012ca03a:
  *(int *)(param_3 + 0x34) = *(int *)(param_1 + 0x28);
  return;
}

