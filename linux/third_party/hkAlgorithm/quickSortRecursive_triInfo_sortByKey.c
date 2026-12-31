// void hkAlgorithm::quickSortRecursive<triInfo, sortByKey>(triInfo*, int, int, sortByKey)  Linux 0x13aa570

/* void hkAlgorithm::quickSortRecursive<triInfo, sortByKey>(triInfo*, int, int, sortByKey) */

void hkAlgorithm::quickSortRecursive<triInfo,sortByKey>(long param_1,int param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  int iVar9;
  
LAB_013aa5a1:
  iVar9 = param_2 + 1;
  puVar8 = (ulong *)((long)param_2 * 0x10 + param_1);
  puVar4 = (ulong *)((long)(param_2 + param_3 >> 1) * 0x10 + param_1);
  uVar2 = *puVar4;
  iVar1 = (int)puVar4[1];
  iVar6 = param_3;
LAB_013aa5d0:
  while( true ) {
    iVar7 = iVar9 + -1;
    if (*puVar8 < uVar2) break;
    if ((uVar2 != *puVar8) || (iVar1 <= (int)puVar8[1])) {
      puVar4 = (ulong *)((long)iVar6 * 0x10 + param_1);
      do {
        uVar5 = *puVar4;
        if (uVar5 <= uVar2) {
          if (uVar2 != uVar5) goto LAB_013aa586;
          if ((int)puVar4[1] <= iVar1) goto code_r0x013aa63d;
        }
        iVar6 = iVar6 + -1;
        puVar4 = puVar4 + -2;
      } while( true );
    }
    puVar8 = puVar8 + 2;
    iVar9 = iVar9 + 1;
  }
  goto LAB_013aa629;
code_r0x013aa63d:
  uVar5 = uVar2;
LAB_013aa586:
  if (iVar6 < iVar7) goto LAB_013aa58a;
  if (iVar6 != iVar7) {
    uVar3 = puVar4[1];
    *puVar4 = *puVar8;
    puVar4[1] = puVar8[1];
    *puVar8 = uVar5;
    *(int *)(puVar8 + 1) = (int)uVar3;
  }
  iVar6 = iVar6 + -1;
  iVar7 = iVar9;
  if (iVar6 < iVar9) goto LAB_013aa58a;
LAB_013aa629:
  puVar8 = puVar8 + 2;
  iVar9 = iVar9 + 1;
  goto LAB_013aa5d0;
LAB_013aa58a:
  if (param_2 < iVar6) {
    quickSortRecursive<triInfo,sortByKey>(param_1);
  }
  param_2 = iVar7;
  if (param_3 <= iVar7) {
    return;
  }
  goto LAB_013aa5a1;
}

