// void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedEdge, hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>>(hkgpConvexHullImpl::SortedEdge*, int, int, hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>)  Linux 0x13c6aa0

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedEdge,
   hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge> >(hkgpConvexHullImpl::SortedEdge*, int, int,
   hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::SortedEdge,hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>>
               (long param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  
LAB_013c6ab1:
  uVar6 = (uint)param_2;
  fVar2 = *(float *)(param_1 + 0x10 + (long)((int)(uVar6 + param_3) >> 1) * 0x18);
  puVar10 = (undefined8 *)(param_1 + (long)(int)uVar6 * 0x18);
  uVar9 = uVar6;
  uVar8 = param_3;
  do {
    uVar11 = uVar9 + 1;
    if (fVar2 - *(float *)(puVar10 + 2) <= 0.0) {
      puVar1 = (undefined8 *)(param_1 + (long)(int)uVar8 * 0x18);
      fVar3 = *(float *)(puVar1 + 2);
      puVar7 = (undefined8 *)(param_1 + -0x18 + (long)(int)uVar8 * 0x18);
      while (0.0 < fVar3 - fVar2) {
        uVar8 = uVar8 - 1;
        fVar3 = *(float *)(puVar7 + 2);
        puVar1 = puVar7;
        puVar7 = puVar7 + -3;
      }
      if ((int)uVar8 < (int)uVar9) break;
      if (uVar8 != uVar9) {
        uVar5 = *puVar1;
        uVar4 = *(undefined4 *)(puVar1 + 1);
        *puVar1 = *puVar10;
        puVar1[1] = puVar10[1];
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar10 + 2);
        *puVar10 = uVar5;
        *(undefined4 *)(puVar10 + 1) = uVar4;
        *(float *)(puVar10 + 2) = fVar3;
      }
      uVar8 = uVar8 - 1;
      uVar9 = uVar11;
      if ((int)uVar8 < (int)uVar11) break;
    }
    puVar10 = puVar10 + 3;
    uVar9 = uVar11;
  } while( true );
  if ((int)uVar6 < (int)uVar8) {
    quickSortRecursive<hkgpConvexHullImpl::SortedEdge,hkAlgorithm::less<hkgpConvexHullImpl::SortedEdge>>
              (param_1,param_2,uVar8);
  }
  if ((int)param_3 <= (int)uVar9) {
    return;
  }
  param_2 = (ulong)uVar9;
  goto LAB_013c6ab1;
}

