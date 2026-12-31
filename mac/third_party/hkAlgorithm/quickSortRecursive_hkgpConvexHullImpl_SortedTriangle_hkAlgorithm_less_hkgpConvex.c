// hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>  macOS 0x100006970

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,
   hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle> >(hkgpConvexHullImpl::SortedTriangle*, int,
   int, hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
               (long param_1,uint param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  
  uVar13 = (ulong)param_2;
  do {
    iVar6 = (int)uVar13;
    fVar2 = *(float *)(param_1 + 8 + (long)(iVar6 + param_3 >> 1) * 0x10);
    iVar11 = param_3;
    do {
      uVar7 = (long)(int)uVar13;
      iVar10 = ((int)uVar13 + -1) - iVar11;
      do {
        iVar9 = iVar10;
        uVar13 = uVar7;
        uVar7 = uVar13 + 1;
        iVar10 = iVar9 + 1;
      } while (0.0 < *(float *)(param_1 + 8 + uVar13 * 0x10) - fVar2);
      puVar8 = (undefined8 *)(uVar13 * 0x10 + param_1);
      iVar10 = -iVar11;
      lVar12 = (long)iVar11 << 4;
      do {
        pfVar1 = (float *)(param_1 + 8 + lVar12);
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 1;
        lVar12 = lVar12 + -0x10;
      } while (0.0 < fVar2 - *pfVar1);
      iVar11 = 1 - iVar10;
      if ((int)uVar13 <= iVar11) {
        if (iVar9 != 0) {
          uVar3 = *(undefined8 *)(param_1 + 0x10 + lVar12);
          uVar4 = *(undefined8 *)(param_1 + 0x18 + lVar12);
          uVar5 = *puVar8;
          *(undefined8 *)(param_1 + 0x18 + lVar12) = puVar8[1];
          *(undefined8 *)(param_1 + 0x10 + lVar12) = uVar5;
          puVar8[1] = uVar4;
          *puVar8 = uVar3;
        }
        uVar13 = (ulong)((int)uVar13 + 1);
        iVar11 = -iVar10;
      }
    } while ((int)uVar13 <= iVar11);
    if (iVar6 < iVar11) {
      quickSortRecursive<hkgpConvexHullImpl::SortedTriangle,hkAlgorithm::less<hkgpConvexHullImpl::SortedTriangle>>
                (param_1);
    }
  } while ((int)uVar13 < param_3);
  return;
}

