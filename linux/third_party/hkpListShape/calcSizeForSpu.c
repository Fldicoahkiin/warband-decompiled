// hkpListShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const  Linux 0x120a380

/* hkpListShape::calcSizeForSpu(hkpShape::CalcSizeForSpuInput const&, int) const */

undefined8 hkpListShape::calcSizeForSpu(CalcSizeForSpuInput *param_1,int param_2)

{
  long *plVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined4 in_register_00000034;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)CONCAT44(in_register_00000034,param_2);
  if (*pcVar5 == '\0') {
    iVar6 = *(int *)(param_1 + 0x30);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x30);
    if (pcVar5[1] == '\0') {
      if (0xfc < iVar6) {
        return 0xffffffff;
      }
      goto LAB_0120a3ab;
    }
  }
  if (0x7fe < iVar6) {
    return 0xffffffff;
  }
LAB_0120a3ab:
  if (0 < iVar6) {
    lVar3 = *(long *)(param_1 + 0x28);
    lVar4 = 0;
    iVar6 = 0;
    do {
      plVar1 = *(long **)(lVar3 + lVar4);
      uVar2 = (**(code **)(*plVar1 + 0x90))(plVar1,pcVar5,0x100);
      *(undefined2 *)((long)(lVar3 + lVar4) + 0xe) = uVar2;
      *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x10 + lVar4) = *(undefined4 *)(param_1 + 0x30);
      lVar3 = *(long *)(param_1 + 0x28);
      if (*(short *)(lVar3 + 0xe + lVar4) == -1) {
        return 0xffffffff;
      }
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 0x20;
    } while (iVar6 < *(int *)(param_1 + 0x30));
  }
  return 0x80;
}

