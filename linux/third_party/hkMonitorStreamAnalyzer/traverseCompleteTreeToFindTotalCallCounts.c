// hkMonitorStreamAnalyzer::traverseCompleteTreeToFindTotalCallCounts(hkMonitorStreamAnalyzer::Node*, unsigned int)  Linux 0x1115950

/* hkMonitorStreamAnalyzer::traverseCompleteTreeToFindTotalCallCounts(hkMonitorStreamAnalyzer::Node*,
   unsigned int) */

void hkMonitorStreamAnalyzer::traverseCompleteTreeToFindTotalCallCounts(Node *param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  Node *pNVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    if (*(int *)(param_1 + 0x68) < 1) {
      return;
    }
    lVar3 = *(long *)(param_1 + 0x60);
    lVar8 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      traverseCompleteTreeToFindTotalCallCounts(*(Node **)(lVar3 + lVar8),param_2);
      lVar3 = *(long *)(param_1 + 0x60);
      plVar1 = (long *)(lVar3 + lVar8);
      lVar8 = lVar8 + 8;
      *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + *(int *)(*plVar1 + 0x8c);
    } while (iVar7 < *(int *)(param_1 + 0x68));
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar9 = -(((uint)param_1 & 0xf) >> 2) & 3;
  if (param_2 < uVar9) {
    uVar9 = param_2;
  }
  if (param_2 < 9) {
    uVar9 = param_2;
LAB_011159a0:
    iVar7 = 0;
    uVar2 = 0;
    pNVar5 = param_1;
    do {
      uVar2 = uVar2 + 1;
      iVar7 = iVar7 + *(int *)(pNVar5 + 0x30);
      pNVar5 = pNVar5 + 4;
    } while (uVar2 < uVar9);
    if (param_2 == uVar9) goto LAB_01115a3e;
  }
  else {
    if (uVar9 != 0) goto LAB_011159a0;
    iVar7 = 0;
    uVar2 = 0;
  }
  uVar10 = param_2 - uVar9 >> 2;
  if (uVar10 != 0) {
    pNVar5 = param_1 + (ulong)uVar9 * 4 + 0x30;
    uVar4 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    do {
      uVar4 = uVar4 + 1;
      iVar11 = iVar11 + *(int *)pNVar5;
      iVar12 = iVar12 + *(int *)(pNVar5 + 4);
      iVar13 = iVar13 + *(int *)(pNVar5 + 8);
      iVar14 = iVar14 + *(int *)(pNVar5 + 0xc);
      pNVar5 = pNVar5 + 0x10;
    } while (uVar4 < uVar10);
    uVar2 = uVar2 + uVar10 * 4;
    iVar7 = iVar7 + iVar11 + iVar13 + iVar12 + iVar14;
    if (param_2 - uVar9 == uVar10 * 4) goto LAB_01115a3e;
  }
  do {
    uVar6 = (ulong)uVar2;
    uVar2 = uVar2 + 1;
    iVar7 = iVar7 + *(int *)(param_1 + uVar6 * 4 + 0x30);
  } while (uVar2 < param_2);
LAB_01115a3e:
  *(int *)(param_1 + 0x8c) = iVar7;
  return;
}

