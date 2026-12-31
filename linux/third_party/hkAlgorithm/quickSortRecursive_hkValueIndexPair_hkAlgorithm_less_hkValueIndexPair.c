// void hkAlgorithm::quickSortRecursive<hkValueIndexPair, hkAlgorithm::less<hkValueIndexPair>>(hkValueIndexPair*, int, int, hkAlgorithm::less<hkValueIndexPair>)  Linux 0x12553c0

/* void hkAlgorithm::quickSortRecursive<hkValueIndexPair, hkAlgorithm::less<hkValueIndexPair>
   >(hkValueIndexPair*, int, int, hkAlgorithm::less<hkValueIndexPair>) */

void hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
LAB_012553da:
  iVar18 = param_2 + 1;
  lVar19 = (long)param_2;
  puVar13 = (uint *)(param_1 + lVar19 * 8);
  uVar2 = *(uint *)(param_1 + (long)(param_3 + param_2 >> 1) * 8);
  iVar6 = iVar18;
  iVar5 = param_3;
  do {
    iVar7 = iVar6 + -1;
    if (uVar2 <= *puVar13) {
      puVar12 = (uint *)(param_1 + (long)iVar5 * 8);
      uVar11 = *puVar12;
      if (uVar2 < uVar11) {
        puVar4 = (uint *)(param_1 + -8 + (long)iVar5 * 8);
        do {
          puVar12 = puVar4;
          iVar5 = iVar5 + -1;
          uVar11 = *puVar12;
          puVar4 = puVar12 + -2;
        } while (uVar2 < uVar11);
      }
      if (iVar5 < iVar7) break;
      if (iVar5 != iVar7) {
        uVar3 = puVar12[1];
        *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
        *puVar13 = uVar11;
        puVar13[1] = uVar3;
      }
      iVar5 = iVar5 + -1;
      iVar7 = iVar6;
      if (iVar5 < iVar6) break;
    }
    iVar6 = iVar6 + 1;
    puVar13 = puVar13 + 2;
  } while( true );
  if (param_2 < iVar5) {
LAB_01255489:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar5 + param_2 >> 1) * 8);
    iVar14 = iVar18;
    iVar6 = iVar5;
    do {
      iVar8 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar6 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar6 * 8);
          do {
            puVar12 = puVar4;
            iVar6 = iVar6 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar6 < iVar8) goto LAB_01255464;
        if (iVar6 != iVar8) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar6 = iVar6 + -1;
        iVar8 = iVar14;
        if (iVar6 < iVar14) goto LAB_01255464;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_01255446:
  param_2 = iVar7;
  if (param_3 <= iVar7) {
    return;
  }
  goto LAB_012553da;
LAB_01255464:
  if (param_2 < iVar6) {
LAB_0125553a:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar6 + param_2 >> 1) * 8);
    iVar14 = iVar18;
    iVar15 = iVar6;
    do {
      iVar16 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar15 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar15 * 8);
          do {
            puVar12 = puVar4;
            iVar15 = iVar15 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar15 < iVar16) goto LAB_01255597;
        if (iVar15 != iVar16) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar15 = iVar15 + -1;
        iVar16 = iVar14;
        if (iVar15 < iVar14) goto LAB_01255597;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_01255475:
  if (iVar5 <= iVar8) goto LAB_01255446;
  iVar18 = iVar8 + 1;
  lVar19 = (long)iVar8;
  param_2 = iVar8;
  goto LAB_01255489;
LAB_01255597:
  if (param_2 < iVar15) {
LAB_012555f6:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar15 + param_2 >> 1) * 8);
    iVar14 = iVar18;
    iVar21 = iVar15;
    do {
      iVar17 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar21 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar21 * 8);
          do {
            puVar12 = puVar4;
            iVar21 = iVar21 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar21 < iVar17) goto LAB_01255647;
        if (iVar21 != iVar17) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar21 = iVar21 + -1;
        iVar17 = iVar14;
        if (iVar21 < iVar14) goto LAB_01255647;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_012555a1:
  if (iVar6 <= iVar16) goto LAB_01255475;
  iVar18 = iVar16 + 1;
  lVar19 = (long)iVar16;
  param_2 = iVar16;
  goto LAB_0125553a;
LAB_01255647:
  if (param_2 < iVar21) {
LAB_012556a1:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar21 + param_2 >> 1) * 8);
    iVar14 = iVar18;
    iVar10 = iVar21;
    do {
      iVar1 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar10 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar10 * 8);
          do {
            puVar12 = puVar4;
            iVar10 = iVar10 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar10 < iVar1) goto LAB_012556f6;
        if (iVar10 != iVar1) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar10 = iVar10 + -1;
        iVar1 = iVar14;
        if (iVar10 < iVar14) goto LAB_012556f6;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_01255651:
  if (iVar15 <= iVar17) goto LAB_012555a1;
  lVar19 = (long)iVar17;
  iVar18 = iVar17 + 1;
  param_2 = iVar17;
  goto LAB_012555f6;
LAB_012556f6:
  if (param_2 < iVar10) {
LAB_01255744:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar10 + param_2 >> 1) * 8);
    iVar14 = iVar18;
    iVar9 = iVar10;
    do {
      iVar22 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar9 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar9 * 8);
          do {
            puVar12 = puVar4;
            iVar9 = iVar9 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar9 < iVar22) goto LAB_01255796;
        if (iVar9 != iVar22) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar9 = iVar9 + -1;
        iVar22 = iVar14;
        if (iVar9 < iVar14) goto LAB_01255796;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_012556fa:
  if (iVar21 <= iVar1) goto LAB_01255651;
  iVar18 = iVar1 + 1;
  lVar19 = (long)iVar1;
  param_2 = iVar1;
  goto LAB_012556a1;
LAB_01255796:
  if (param_2 < iVar9) {
LAB_012557e2:
    puVar13 = (uint *)(param_1 + lVar19 * 8);
    uVar2 = *(uint *)(param_1 + (long)(iVar9 + param_2 >> 1) * 8);
    iVar14 = iVar9;
    do {
      iVar20 = iVar18 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (uint *)(param_1 + (long)iVar14 * 8);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (uint *)(param_1 + -8 + (long)iVar14 * 8);
          do {
            puVar12 = puVar4;
            iVar14 = iVar14 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar14 < iVar20) goto LAB_01255837;
        if (iVar14 != iVar20) {
          uVar3 = puVar12[1];
          *(undefined8 *)puVar12 = *(undefined8 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar14 = iVar14 + -1;
        iVar20 = iVar18;
        if (iVar14 < iVar18) goto LAB_01255837;
      }
      iVar18 = iVar18 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_0125579a:
  if (iVar10 <= iVar22) goto LAB_012556fa;
  iVar18 = iVar22 + 1;
  lVar19 = (long)iVar22;
  param_2 = iVar22;
  goto LAB_01255744;
LAB_01255837:
  if (param_2 < iVar14) {
    quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>(param_1);
  }
  if (iVar9 <= iVar20) goto LAB_0125579a;
  iVar18 = iVar20 + 1;
  lVar19 = (long)iVar20;
  param_2 = iVar20;
  goto LAB_012557e2;
}

