// void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex, hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>(hkgpConvexHullImpl::Vertex*, int, int, hkAlgorithm::less<hkgpConvexHullImpl::Vertex>)  Linux 0x13d2b80

/* void hkAlgorithm::quickSortRecursive<hkgpConvexHullImpl::Vertex,
   hkAlgorithm::less<hkgpConvexHullImpl::Vertex> >(hkgpConvexHullImpl::Vertex*, int, int,
   hkAlgorithm::less<hkgpConvexHullImpl::Vertex>) */

void hkAlgorithm::
     quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
               (long param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  int local_80;
  
  local_80 = param_2;
LAB_013d2bc1:
  lVar12 = (long)(local_80 + param_3 >> 1) * 0x40 + param_1;
  lVar18 = (long)local_80 * 0x40 + param_1;
  iVar2 = *(int *)(lVar12 + 0x20);
  piVar15 = (int *)(lVar18 + 0x20);
  lVar19 = (long)local_80 * -0x40 - param_1;
  iVar3 = *(int *)(lVar12 + 0x24);
  lVar18 = lVar18 + 0x10;
  iVar4 = *(int *)(lVar12 + 0x28);
  iVar14 = local_80;
  iVar13 = param_3;
  do {
    iVar16 = iVar14 + 1;
    if ((iVar2 <= *piVar15) &&
       ((iVar2 < *piVar15 ||
        ((iVar3 <= piVar15[1] && ((iVar3 < piVar15[1] || (iVar4 <= piVar15[2])))))))) {
      for (piVar17 = (int *)(param_1 + 0x20 + (long)iVar13 * 0x40);
          (iVar2 < *piVar17 ||
          ((iVar2 <= *piVar17 &&
           ((iVar3 < piVar17[1] || ((iVar3 <= piVar17[1] && (iVar4 < piVar17[2]))))))));
          piVar17 = piVar17 + -0x10) {
        iVar13 = iVar13 + -1;
      }
      if (iVar13 < iVar14) break;
      if (iVar13 != iVar14) {
        iVar5 = piVar17[4];
        uVar9 = *(undefined8 *)(piVar17 + -4);
        uVar10 = *(undefined8 *)(piVar17 + -2);
        uVar8 = *(undefined8 *)piVar17;
        iVar6 = piVar17[2];
        iVar14 = piVar17[3];
        puVar1 = (undefined8 *)((long)piVar15 + lVar18 + lVar19 + -0x20);
        uVar11 = puVar1[1];
        iVar7 = piVar17[5];
        *(undefined8 *)(piVar17 + -4) = *puVar1;
        *(undefined8 *)(piVar17 + -2) = uVar11;
        *(undefined8 *)piVar17 = *(undefined8 *)piVar15;
        piVar17[2] = piVar15[2];
        piVar17[3] = piVar15[3];
        piVar17[4] = piVar15[4];
        piVar17[5] = piVar15[5];
        puVar1 = (undefined8 *)((long)piVar15 + lVar18 + lVar19 + -0x20);
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        *(undefined8 *)piVar15 = uVar8;
        piVar15[2] = iVar6;
        piVar15[3] = iVar14;
        piVar15[4] = iVar5;
        piVar15[5] = iVar7;
      }
      iVar13 = iVar13 + -1;
      iVar14 = iVar16;
      if (iVar13 < iVar16) break;
    }
    piVar15 = piVar15 + 0x10;
    iVar14 = iVar16;
  } while( true );
  if (local_80 < iVar13) {
    quickSortRecursive<hkgpConvexHullImpl::Vertex,hkAlgorithm::less<hkgpConvexHullImpl::Vertex>>
              (param_1,local_80);
  }
  if (param_3 <= iVar14) {
    return;
  }
  local_80 = iVar14;
  goto LAB_013d2bc1;
}

