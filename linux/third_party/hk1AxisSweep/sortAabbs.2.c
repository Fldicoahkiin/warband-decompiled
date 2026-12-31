// hk1AxisSweep::sortAabbs(hk1AxisSweep::AabbInt*, int, hkArrayBase<hkRadixSort::SortData32>&, hkArrayBase<hk1AxisSweep::AabbInt>&)  Linux 0x137f780

/* hk1AxisSweep::sortAabbs(hk1AxisSweep::AabbInt*, int, hkArrayBase<hkRadixSort::SortData32>&,
   hkArrayBase<hk1AxisSweep::AabbInt>&) */

void hk1AxisSweep::sortAabbs(AabbInt *param_1,int param_2,hkArrayBase *param_3,hkArrayBase *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  AabbInt *pAVar6;
  uint uVar7;
  int iVar8;
  AabbInt *pAVar9;
  uint uVar10;
  long lVar11;
  AabbInt *pAVar12;
  AabbInt *pAVar13;
  undefined4 *puVar14;
  
  uVar7 = 0;
  lVar11 = 0;
  uVar10 = param_2 + 3U & 0xfffffffc;
  if (0 < (int)uVar10) {
    do {
      uVar2 = *(undefined4 *)(param_1 + lVar11 * 4);
      puVar14 = (undefined4 *)(*(long *)param_3 + lVar11);
      lVar11 = lVar11 + 8;
      puVar14[1] = uVar7;
      uVar7 = uVar7 + 1;
      *puVar14 = uVar2;
    } while (uVar7 != uVar10);
  }
  hkRadixSort::sort32(*(SortData32 **)param_3,uVar10,*(SortData32 **)param_4);
  if (0 < param_2) {
    lVar11 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)param_4 + lVar11 * 4);
      pAVar12 = param_1 + (ulong)*(uint *)(*(long *)param_3 + 4 + lVar11) * 0x20;
      lVar11 = lVar11 + 8;
      uVar3 = *(undefined8 *)(pAVar12 + 8);
      uVar4 = *(undefined8 *)(pAVar12 + 0x10);
      uVar5 = *(undefined8 *)(pAVar12 + 0x18);
      *puVar1 = *(undefined8 *)pAVar12;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
    } while (lVar11 != (ulong)(param_2 - 1) * 8 + 8);
  }
  pAVar12 = *(AabbInt **)param_4;
  uVar7 = param_2 << 1;
  if (0 < (int)uVar7) {
    if (param_1 < pAVar12 + 0x10 && pAVar12 < param_1 + 0x10 || uVar7 < 2) {
      iVar8 = 0;
      pAVar6 = pAVar12 + 0x10;
      pAVar13 = param_1 + 0x10;
      while( true ) {
        pAVar9 = pAVar6;
        uVar3 = *(undefined8 *)(pAVar12 + 8);
        iVar8 = iVar8 + 1;
        *(undefined8 *)param_1 = *(undefined8 *)pAVar12;
        *(undefined8 *)(param_1 + 8) = uVar3;
        if ((int)uVar7 <= iVar8) break;
        pAVar6 = pAVar9 + 0x10;
        pAVar12 = pAVar9;
        param_1 = pAVar13;
        pAVar13 = pAVar13 + 0x10;
      }
      return;
    }
    lVar11 = 0;
    uVar10 = 0;
    do {
      uVar3 = *(undefined8 *)(pAVar12 + lVar11 + 8);
      uVar10 = uVar10 + 1;
      *(undefined8 *)(param_1 + lVar11) = *(undefined8 *)(pAVar12 + lVar11);
      *(undefined8 *)(param_1 + lVar11 + 8) = uVar3;
      lVar11 = lVar11 + 0x10;
    } while (uVar10 < uVar7);
  }
  return;
}

