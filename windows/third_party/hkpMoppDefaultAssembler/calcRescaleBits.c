// hkpMoppDefaultAssembler::calcRescaleBits(hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Windows 0x72b290

int FUN_0072b290(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 8) + -8;
  if (iVar3 < 1) {
    iVar3 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = iVar1 - iVar3;
  if (iVar1 < iVar1 - iVar3) {
    iVar2 = iVar1;
  }
  return iVar2;
}

