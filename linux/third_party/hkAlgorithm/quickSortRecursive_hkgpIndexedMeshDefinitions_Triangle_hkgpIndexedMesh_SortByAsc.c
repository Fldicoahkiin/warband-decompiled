// void hkAlgorithm::quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*, hkgpIndexedMesh::SortByAscendingReferences>(hkgpIndexedMeshDefinitions::Triangle**, int, int, hkgpIndexedMesh::SortByAscendingReferences)  Linux 0x13d8230

/* void hkAlgorithm::quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*,
   hkgpIndexedMesh::SortByAscendingReferences>(hkgpIndexedMeshDefinitions::Triangle**, int, int,
   hkgpIndexedMesh::SortByAscendingReferences) */

void hkAlgorithm::
     quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*,hkgpIndexedMesh::SortByAscendingReferences>
               (long param_1,ulong param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
LAB_013d8244:
  uVar4 = (uint)param_2;
  lVar2 = *(long *)(param_1 + (long)((int)(uVar4 + param_3) >> 1) * 8);
  iVar9 = *(int *)(*(long *)(lVar2 + 0x18) + 0x1c) + *(int *)(*(long *)(lVar2 + 0x10) + 0x1c);
  iVar11 = *(int *)(*(long *)(lVar2 + 0x20) + 0x1c);
  plVar7 = (long *)(param_1 + (long)(int)uVar4 * 8);
  uVar13 = uVar4;
  uVar10 = param_3;
  do {
    uVar12 = uVar13 + 1;
    lVar3 = *plVar7;
    iVar1 = iVar9 + iVar11;
    if (iVar1 <= *(int *)(*(long *)(lVar3 + 0x10) + 0x1c) + *(int *)(*(long *)(lVar3 + 0x18) + 0x1c)
                 + *(int *)(*(long *)(lVar3 + 0x20) + 0x1c)) {
      plVar8 = (long *)(param_1 + (long)(int)uVar10 * 8);
      lVar6 = *plVar8;
      if (iVar1 < *(int *)(*(long *)(lVar6 + 0x10) + 0x1c) +
                  *(int *)(*(long *)(lVar6 + 0x18) + 0x1c) +
                  *(int *)(*(long *)(lVar6 + 0x20) + 0x1c)) {
        plVar5 = (long *)(param_1 + -8 + (long)(int)uVar10 * 8);
        do {
          plVar8 = plVar5;
          lVar6 = *plVar8;
          uVar10 = uVar10 - 1;
          plVar5 = plVar8 + -1;
        } while (iVar1 < *(int *)(*(long *)(lVar6 + 0x10) + 0x1c) +
                         *(int *)(*(long *)(lVar6 + 0x18) + 0x1c) +
                         *(int *)(*(long *)(lVar6 + 0x20) + 0x1c));
      }
      if ((int)uVar10 < (int)uVar13) break;
      if (uVar10 != uVar13) {
        *plVar8 = lVar3;
        *plVar7 = lVar6;
      }
      uVar10 = uVar10 - 1;
      uVar13 = uVar12;
      if ((int)uVar10 < (int)uVar12) break;
      iVar9 = *(int *)(*(long *)(lVar2 + 0x18) + 0x1c) + *(int *)(*(long *)(lVar2 + 0x10) + 0x1c);
      iVar11 = *(int *)(*(long *)(lVar2 + 0x20) + 0x1c);
    }
    plVar7 = plVar7 + 1;
    uVar13 = uVar12;
  } while( true );
  if ((int)uVar4 < (int)uVar10) {
    quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*,hkgpIndexedMesh::SortByAscendingReferences>
              (param_1,param_2,uVar10);
  }
  if ((int)param_3 <= (int)uVar13) {
    return;
  }
  param_2 = (ulong)uVar13;
  goto LAB_013d8244;
}

