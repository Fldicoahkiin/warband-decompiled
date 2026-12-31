// hkpMoppDefaultAssembler::calcRescaleBits(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12c94c0

/* hkpMoppDefaultAssembler::calcRescaleBits(hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&) */

int __thiscall
hkpMoppDefaultAssembler::calcRescaleBits
          (hkpMoppDefaultAssembler *this,hkpMoppAssemblerNodeInfo *param_1,
          hkpMoppAssemblerNodeInfo *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(param_2 + 8) + -8 < 1) {
    return iVar1;
  }
  iVar2 = iVar1 - (*(int *)(param_2 + 8) + -8);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}

