// hkpStaticCompoundShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x12e9760

/* hkpStaticCompoundShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

undefined8 hkpStaticCompoundShape::calcSizeForSpu(CalcSizeForSpuInput *param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined4 in_register_00000034;
  int iVar4;
  
  iVar4 = 0;
  lVar3 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      lVar2 = *(long *)(param_1 + 0x30) + lVar3;
      uVar1 = (**(code **)(**(long **)(lVar2 + 0x30) + 0x90))
                        (*(long **)(lVar2 + 0x30),CONCAT44(in_register_00000034,param_2),0x100);
      if ((uint)uVar1 == 0xffffffff) {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x50;
      *(uint *)(lVar2 + 0xc) =
           ((uint)uVar1 >> 4) << 7 | 0x3f000000 | *(uint *)(lVar2 + 0xc) & 0xc0fff87f;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  return 0x90;
}

