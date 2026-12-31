// void hkAlgorithm::quickSortRecursive<triInfo, sortByIndex>(triInfo*, int, int, sortByIndex)  Linux 0x13aa680

/* void hkAlgorithm::quickSortRecursive<triInfo, sortByIndex>(triInfo*, int, int, sortByIndex) */

void hkAlgorithm::quickSortRecursive<triInfo,sortByIndex>(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  
LAB_013aa69a:
  iVar19 = param_2 + 1;
  lVar20 = (long)param_2;
  puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
  iVar2 = *(int *)(param_1 + 8 + (long)(param_3 + param_2 >> 1) * 0x10);
  iVar7 = iVar19;
  iVar6 = param_3;
  do {
    iVar9 = iVar7 + -1;
    if (iVar2 <= *(int *)(puVar14 + 1)) {
      puVar13 = (undefined8 *)(param_1 + (long)iVar6 * 0x10);
      iVar15 = *(int *)(puVar13 + 1);
      if (iVar2 < iVar15) {
        puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar6 * 0x10);
        do {
          puVar13 = puVar5;
          iVar6 = iVar6 + -1;
          iVar15 = *(int *)(puVar13 + 1);
          puVar5 = puVar13 + -2;
        } while (iVar2 < iVar15);
      }
      if (iVar6 < iVar9) break;
      if (iVar6 != iVar9) {
        uVar4 = *puVar13;
        *puVar13 = *puVar14;
        puVar13[1] = puVar14[1];
        *puVar14 = uVar4;
        *(int *)(puVar14 + 1) = iVar15;
      }
      iVar6 = iVar6 + -1;
      iVar9 = iVar7;
      if (iVar6 < iVar7) break;
    }
    iVar7 = iVar7 + 1;
    puVar14 = puVar14 + 2;
  } while( true );
  if (param_2 < iVar6) {
LAB_013aa75d:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar6 + param_2 >> 1) * 0x10);
    iVar15 = iVar19;
    iVar7 = iVar6;
    do {
      iVar10 = iVar15 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar7 * 0x10);
        iVar16 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar16) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar7 * 0x10);
          do {
            puVar13 = puVar5;
            iVar7 = iVar7 + -1;
            iVar16 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar16);
        }
        if (iVar7 < iVar10) goto LAB_013aa738;
        if (iVar7 != iVar10) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar16;
        }
        iVar7 = iVar7 + -1;
        iVar10 = iVar15;
        if (iVar7 < iVar15) goto LAB_013aa738;
      }
      iVar15 = iVar15 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aa716:
  param_2 = iVar9;
  if (param_3 <= iVar9) {
    return;
  }
  goto LAB_013aa69a;
LAB_013aa738:
  if (param_2 < iVar7) {
LAB_013aa82e:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar7 + param_2 >> 1) * 0x10);
    iVar15 = iVar19;
    iVar16 = iVar7;
    do {
      iVar17 = iVar15 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar16 * 0x10);
        iVar21 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar21) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar16 * 0x10);
          do {
            puVar13 = puVar5;
            iVar16 = iVar16 + -1;
            iVar21 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar21);
        }
        if (iVar16 < iVar17) goto LAB_013aa897;
        if (iVar16 != iVar17) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar21;
        }
        iVar16 = iVar16 + -1;
        iVar17 = iVar15;
        if (iVar16 < iVar15) goto LAB_013aa897;
      }
      iVar15 = iVar15 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aa749:
  if (iVar6 <= iVar10) goto LAB_013aa716;
  iVar19 = iVar10 + 1;
  lVar20 = (long)iVar10;
  param_2 = iVar10;
  goto LAB_013aa75d;
LAB_013aa897:
  if (param_2 < iVar16) {
LAB_013aa8fe:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar16 + param_2 >> 1) * 0x10);
    iVar15 = iVar19;
    iVar21 = iVar16;
    do {
      iVar18 = iVar15 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar21 * 0x10);
        iVar12 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar12) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar21 * 0x10);
          do {
            puVar13 = puVar5;
            iVar21 = iVar21 + -1;
            iVar12 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar12);
        }
        if (iVar21 < iVar18) goto LAB_013aa95f;
        if (iVar21 != iVar18) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar12;
        }
        iVar21 = iVar21 + -1;
        iVar18 = iVar15;
        if (iVar21 < iVar15) goto LAB_013aa95f;
      }
      iVar15 = iVar15 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aa8a1:
  if (iVar7 <= iVar17) goto LAB_013aa749;
  iVar19 = iVar17 + 1;
  lVar20 = (long)iVar17;
  param_2 = iVar17;
  goto LAB_013aa82e;
LAB_013aa95f:
  if (param_2 < iVar21) {
LAB_013aa9c4:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar21 + param_2 >> 1) * 0x10);
    iVar15 = iVar19;
    iVar12 = iVar21;
    do {
      iVar1 = iVar15 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar12 * 0x10);
        iVar11 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar11) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar12 * 0x10);
          do {
            puVar13 = puVar5;
            iVar12 = iVar12 + -1;
            iVar11 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar11);
        }
        if (iVar12 < iVar1) goto LAB_013aaa26;
        if (iVar12 != iVar1) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar11;
        }
        iVar12 = iVar12 + -1;
        iVar1 = iVar15;
        if (iVar12 < iVar15) goto LAB_013aaa26;
      }
      iVar15 = iVar15 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aa969:
  if (iVar16 <= iVar18) goto LAB_013aa8a1;
  lVar20 = (long)iVar18;
  iVar19 = iVar18 + 1;
  param_2 = iVar18;
  goto LAB_013aa8fe;
LAB_013aaa26:
  if (param_2 < iVar12) {
LAB_013aaa7f:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar12 + param_2 >> 1) * 0x10);
    iVar15 = iVar19;
    iVar11 = iVar12;
    do {
      iVar22 = iVar15 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar11 * 0x10);
        iVar8 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar8) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar11 * 0x10);
          do {
            puVar13 = puVar5;
            iVar11 = iVar11 + -1;
            iVar8 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar8);
        }
        if (iVar11 < iVar22) goto LAB_013aaade;
        if (iVar11 != iVar22) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar8;
        }
        iVar11 = iVar11 + -1;
        iVar22 = iVar15;
        if (iVar11 < iVar15) goto LAB_013aaade;
      }
      iVar15 = iVar15 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aaa2a:
  if (iVar21 <= iVar1) goto LAB_013aa969;
  iVar19 = iVar1 + 1;
  lVar20 = (long)iVar1;
  param_2 = iVar1;
  goto LAB_013aa9c4;
LAB_013aaade:
  if (param_2 < iVar11) {
LAB_013aab35:
    puVar14 = (undefined8 *)(lVar20 * 0x10 + param_1);
    iVar2 = *(int *)(param_1 + 8 + (long)(iVar11 + param_2 >> 1) * 0x10);
    iVar15 = iVar11;
    do {
      iVar8 = iVar19 + -1;
      if (iVar2 <= *(int *)(puVar14 + 1)) {
        puVar13 = (undefined8 *)(param_1 + (long)iVar15 * 0x10);
        iVar3 = *(int *)(puVar13 + 1);
        if (iVar2 < iVar3) {
          puVar5 = (undefined8 *)(param_1 + -0x10 + (long)iVar15 * 0x10);
          do {
            puVar13 = puVar5;
            iVar15 = iVar15 + -1;
            iVar3 = *(int *)(puVar13 + 1);
            puVar5 = puVar13 + -2;
          } while (iVar2 < iVar3);
        }
        if (iVar15 < iVar8) goto LAB_013aab97;
        if (iVar15 != iVar8) {
          uVar4 = *puVar13;
          *puVar13 = *puVar14;
          puVar13[1] = puVar14[1];
          *puVar14 = uVar4;
          *(int *)(puVar14 + 1) = iVar3;
        }
        iVar15 = iVar15 + -1;
        iVar8 = iVar19;
        if (iVar15 < iVar19) goto LAB_013aab97;
      }
      iVar19 = iVar19 + 1;
      puVar14 = puVar14 + 2;
    } while( true );
  }
LAB_013aaae2:
  if (iVar12 <= iVar22) goto LAB_013aaa2a;
  iVar19 = iVar22 + 1;
  lVar20 = (long)iVar22;
  param_2 = iVar22;
  goto LAB_013aaa7f;
LAB_013aab97:
  if (param_2 < iVar15) {
    quickSortRecursive<triInfo,sortByIndex>(param_1);
  }
  if (iVar11 <= iVar8) goto LAB_013aaae2;
  iVar19 = iVar8 + 1;
  lVar20 = (long)iVar8;
  param_2 = iVar8;
  goto LAB_013aab35;
}

