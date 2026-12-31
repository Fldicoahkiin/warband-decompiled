// void hkAlgorithm::quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail, hkpSimpleShapePhantom::OrderByUid>(hkpSimpleShapePhantom::CollisionDetail*, int, int, hkpSimpleShapePhantom::OrderByUid)  Linux 0x1262ec0

/* void hkAlgorithm::quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,
   hkpSimpleShapePhantom::OrderByUid>(hkpSimpleShapePhantom::CollisionDetail*, int, int,
   hkpSimpleShapePhantom::OrderByUid) */

void hkAlgorithm::
     quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
               (long param_1,int param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_5c;
  int local_54;
  
  local_5c = param_2;
LAB_01262edb:
  lVar15 = (long)local_5c;
  plVar11 = (long *)(param_1 + lVar15 * 8);
  lVar1 = *(long *)(param_1 + (long)(local_5c + param_3 >> 1) * 8);
  uVar3 = *(uint *)(lVar1 + 0x24);
  local_54 = local_5c + 1;
  iVar18 = local_54;
  iVar4 = param_3;
  do {
    iVar6 = iVar18 + -1;
    if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
      plVar9 = (long *)(param_1 + (long)iVar4 * 8);
      lVar5 = *plVar9;
      if (uVar3 < *(uint *)(lVar5 + 0x24)) {
        plVar2 = (long *)(param_1 + -8 + (long)iVar4 * 8);
        do {
          plVar9 = plVar2;
          lVar5 = *plVar9;
          iVar4 = iVar4 + -1;
          plVar2 = plVar9 + -1;
        } while (uVar3 < *(uint *)(lVar5 + 0x24));
      }
      if (iVar4 < iVar6) break;
      if (iVar4 != iVar6) {
        *plVar9 = *plVar11;
        *plVar11 = lVar5;
      }
      iVar4 = iVar4 + -1;
      iVar6 = iVar18;
      if (iVar4 < iVar18) break;
      uVar3 = *(uint *)(lVar1 + 0x24);
    }
    plVar11 = plVar11 + 1;
    iVar18 = iVar18 + 1;
  } while( true );
  if (local_5c < iVar4) {
LAB_01262fa4:
    plVar11 = (long *)(param_1 + lVar15 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar4 + local_5c >> 1) * 8);
    uVar3 = *(uint *)(lVar1 + 0x24);
    iVar10 = local_54;
    iVar18 = iVar4;
    do {
      iVar13 = iVar10 + -1;
      if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
        plVar9 = (long *)(param_1 + (long)iVar18 * 8);
        lVar5 = *plVar9;
        if (uVar3 < *(uint *)(lVar5 + 0x24)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar18 * 8);
          do {
            plVar9 = plVar2;
            lVar5 = *plVar9;
            iVar18 = iVar18 + -1;
            plVar2 = plVar9 + -1;
          } while (uVar3 < *(uint *)(lVar5 + 0x24));
        }
        if (iVar18 < iVar13) goto LAB_01262f78;
        if (iVar18 != iVar13) {
          *plVar9 = *plVar11;
          *plVar11 = lVar5;
        }
        iVar18 = iVar18 + -1;
        iVar13 = iVar10;
        if (iVar18 < iVar10) goto LAB_01262f78;
        uVar3 = *(uint *)(lVar1 + 0x24);
      }
      plVar11 = plVar11 + 1;
      iVar10 = iVar10 + 1;
    } while( true );
  }
LAB_01262f58:
  if (param_3 <= iVar6) {
    return;
  }
  local_5c = iVar6;
  goto LAB_01262edb;
LAB_01262f78:
  if (local_5c < iVar18) {
LAB_0126306d:
    plVar11 = (long *)(param_1 + lVar15 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar18 + local_5c >> 1) * 8);
    uVar3 = *(uint *)(lVar1 + 0x24);
    iVar10 = iVar18;
    iVar12 = local_54;
    do {
      iVar14 = iVar12 + -1;
      if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
        plVar9 = (long *)(param_1 + (long)iVar10 * 8);
        lVar5 = *plVar9;
        if (uVar3 < *(uint *)(lVar5 + 0x24)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar10 * 8);
          do {
            plVar9 = plVar2;
            lVar5 = *plVar9;
            iVar10 = iVar10 + -1;
            plVar2 = plVar9 + -1;
          } while (uVar3 < *(uint *)(lVar5 + 0x24));
        }
        if (iVar10 < iVar14) goto LAB_012630c8;
        if (iVar10 != iVar14) {
          *plVar9 = *plVar11;
          *plVar11 = lVar5;
        }
        iVar10 = iVar10 + -1;
        iVar14 = iVar12;
        if (iVar10 < iVar12) goto LAB_012630c8;
        uVar3 = *(uint *)(lVar1 + 0x24);
      }
      plVar11 = plVar11 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_01262f88:
  if (iVar4 <= iVar13) goto LAB_01262f58;
  lVar15 = (long)iVar13;
  local_54 = iVar13 + 1;
  local_5c = iVar13;
  goto LAB_01262fa4;
LAB_012630c8:
  if (local_5c < iVar10) {
LAB_0126313c:
    plVar11 = (long *)(param_1 + lVar15 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar10 + local_5c >> 1) * 8);
    uVar3 = *(uint *)(lVar1 + 0x24);
    iVar12 = local_54;
    iVar8 = iVar10;
    do {
      iVar19 = iVar12 + -1;
      if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
        plVar9 = (long *)(param_1 + (long)iVar8 * 8);
        lVar5 = *plVar9;
        if (uVar3 < *(uint *)(lVar5 + 0x24)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar8 * 8);
          do {
            plVar9 = plVar2;
            lVar5 = *plVar9;
            iVar8 = iVar8 + -1;
            plVar2 = plVar9 + -1;
          } while (uVar3 < *(uint *)(lVar5 + 0x24));
        }
        if (iVar8 < iVar19) goto LAB_0126319b;
        if (iVar8 != iVar19) {
          *plVar9 = *plVar11;
          *plVar11 = lVar5;
        }
        iVar8 = iVar8 + -1;
        iVar19 = iVar12;
        if (iVar8 < iVar12) goto LAB_0126319b;
        uVar3 = *(uint *)(lVar1 + 0x24);
      }
      plVar11 = plVar11 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_012630d4:
  if (iVar18 <= iVar14) goto LAB_01262f88;
  lVar15 = (long)iVar14;
  local_54 = iVar14 + 1;
  local_5c = iVar14;
  goto LAB_0126306d;
LAB_0126319b:
  if (local_5c < iVar8) {
LAB_012631e7:
    plVar11 = (long *)(param_1 + lVar15 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar8 + local_5c >> 1) * 8);
    uVar3 = *(uint *)(lVar1 + 0x24);
    iVar12 = local_54;
    iVar7 = iVar8;
    do {
      iVar17 = iVar12 + -1;
      if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
        plVar9 = (long *)(param_1 + (long)iVar7 * 8);
        lVar5 = *plVar9;
        if (uVar3 < *(uint *)(lVar5 + 0x24)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar7 * 8);
          do {
            plVar9 = plVar2;
            lVar5 = *plVar9;
            iVar7 = iVar7 + -1;
            plVar2 = plVar9 + -1;
          } while (uVar3 < *(uint *)(lVar5 + 0x24));
        }
        if (iVar7 < iVar17) goto LAB_012631d0;
        if (iVar7 != iVar17) {
          *plVar9 = *plVar11;
          *plVar11 = lVar5;
        }
        iVar7 = iVar7 + -1;
        iVar17 = iVar12;
        if (iVar7 < iVar12) goto LAB_012631d0;
        uVar3 = *(uint *)(lVar1 + 0x24);
      }
      plVar11 = plVar11 + 1;
      iVar12 = iVar12 + 1;
    } while( true );
  }
LAB_0126319f:
  if (iVar10 <= iVar19) goto LAB_012630d4;
  lVar15 = (long)iVar19;
  local_54 = iVar19 + 1;
  local_5c = iVar19;
  goto LAB_0126313c;
LAB_012631d0:
  if (local_5c < iVar7) {
LAB_0126329e:
    plVar11 = (long *)(param_1 + lVar15 * 8);
    lVar1 = *(long *)(param_1 + (long)(iVar7 + local_5c >> 1) * 8);
    uVar3 = *(uint *)(lVar1 + 0x24);
    iVar12 = iVar7;
    do {
      iVar16 = local_54 + -1;
      if (uVar3 <= *(uint *)(*plVar11 + 0x24)) {
        plVar9 = (long *)(param_1 + (long)iVar12 * 8);
        lVar15 = *plVar9;
        if (uVar3 < *(uint *)(lVar15 + 0x24)) {
          plVar2 = (long *)(param_1 + -8 + (long)iVar12 * 8);
          do {
            plVar9 = plVar2;
            lVar15 = *plVar9;
            iVar12 = iVar12 + -1;
            plVar2 = plVar9 + -1;
          } while (uVar3 < *(uint *)(lVar15 + 0x24));
        }
        if (iVar12 < iVar16) goto LAB_012632f8;
        if (iVar12 != iVar16) {
          *plVar9 = *plVar11;
          *plVar11 = lVar15;
        }
        iVar12 = iVar12 + -1;
        iVar16 = local_54;
        if (iVar12 < local_54) goto LAB_012632f8;
        uVar3 = *(uint *)(lVar1 + 0x24);
      }
      plVar11 = plVar11 + 1;
      local_54 = local_54 + 1;
    } while( true );
  }
LAB_012631d8:
  if (iVar8 <= iVar17) goto LAB_0126319f;
  local_54 = iVar17 + 1;
  lVar15 = (long)iVar17;
  local_5c = iVar17;
  goto LAB_012631e7;
LAB_012632f8:
  if (local_5c < iVar12) {
    quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
              (param_1);
  }
  if (iVar7 <= iVar16) goto LAB_012631d8;
  lVar15 = (long)iVar16;
  local_54 = iVar16 + 1;
  local_5c = iVar16;
  goto LAB_0126329e;
}

