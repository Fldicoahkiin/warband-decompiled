// hkpMoppBvTreeShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x120bd50

/* hkpMoppBvTreeShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

undefined8 hkpMoppBvTreeShape::calcSizeForSpu(CalcSizeForSpuInput *param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(*(long *)(param_1 + 0x20) + 0x30) == '\0') {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x90))
                      (*(long **)(param_1 + 0x58),param_2,0x100);
    if ((-1 < iVar1) && (iVar1 < 0x101)) {
      *(int *)(param_1 + 0x60) = iVar1;
      return 0x70;
    }
  }
  return 0xffffffff;
}

