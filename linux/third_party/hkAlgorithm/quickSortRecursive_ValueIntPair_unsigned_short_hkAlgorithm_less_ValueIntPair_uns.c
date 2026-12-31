// void hkAlgorithm::quickSortRecursive<ValueIntPair<unsigned short>, hkAlgorithm::less<ValueIntPair<unsigned short>>>(ValueIntPair<unsigned short>*, int, int, hkAlgorithm::less<ValueIntPair<unsigned short>>)  Linux 0x11e78a0

/* void hkAlgorithm::quickSortRecursive<ValueIntPair<unsigned short>,
   hkAlgorithm::less<ValueIntPair<unsigned short> > >(ValueIntPair<unsigned short>*, int, int,
   hkAlgorithm::less<ValueIntPair<unsigned short> >) */

void hkAlgorithm::
     quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  
LAB_011e78ba:
  iVar18 = param_2 + 1;
  lVar19 = (long)param_2;
  puVar13 = (ushort *)(param_1 + lVar19 * 4);
  uVar2 = *(ushort *)(param_1 + (long)(param_3 + param_2 >> 1) * 4);
  iVar6 = iVar18;
  iVar5 = param_3;
  do {
    iVar7 = iVar6 + -1;
    if (uVar2 <= *puVar13) {
      puVar12 = (ushort *)(param_1 + (long)iVar5 * 4);
      uVar11 = *puVar12;
      if (uVar2 < uVar11) {
        puVar4 = (ushort *)(param_1 + -4 + (long)iVar5 * 4);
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
        *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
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
LAB_011e796f:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar5 + param_2 >> 1) * 4);
    iVar14 = iVar18;
    iVar6 = iVar5;
    do {
      iVar8 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar6 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar6 * 4);
          do {
            puVar12 = puVar4;
            iVar6 = iVar6 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar6 < iVar8) goto LAB_011e794a;
        if (iVar6 != iVar8) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar6 = iVar6 + -1;
        iVar8 = iVar14;
        if (iVar6 < iVar14) goto LAB_011e794a;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e7928:
  param_2 = iVar7;
  if (param_3 <= iVar7) {
    return;
  }
  goto LAB_011e78ba;
LAB_011e794a:
  if (param_2 < iVar6) {
LAB_011e7a2c:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar6 + param_2 >> 1) * 4);
    iVar14 = iVar18;
    iVar15 = iVar6;
    do {
      iVar16 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar15 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar15 * 4);
          do {
            puVar12 = puVar4;
            iVar15 = iVar15 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar15 < iVar16) goto LAB_011e7a91;
        if (iVar15 != iVar16) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar15 = iVar15 + -1;
        iVar16 = iVar14;
        if (iVar15 < iVar14) goto LAB_011e7a91;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e795b:
  if (iVar5 <= iVar8) goto LAB_011e7928;
  iVar18 = iVar8 + 1;
  lVar19 = (long)iVar8;
  param_2 = iVar8;
  goto LAB_011e796f;
LAB_011e7a91:
  if (param_2 < iVar15) {
LAB_011e7af3:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar15 + param_2 >> 1) * 4);
    iVar14 = iVar18;
    iVar21 = iVar15;
    do {
      iVar17 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar21 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar21 * 4);
          do {
            puVar12 = puVar4;
            iVar21 = iVar21 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar21 < iVar17) goto LAB_011e7b49;
        if (iVar21 != iVar17) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar21 = iVar21 + -1;
        iVar17 = iVar14;
        if (iVar21 < iVar14) goto LAB_011e7b49;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e7a9b:
  if (iVar6 <= iVar16) goto LAB_011e795b;
  iVar18 = iVar16 + 1;
  lVar19 = (long)iVar16;
  param_2 = iVar16;
  goto LAB_011e7a2c;
LAB_011e7b49:
  if (param_2 < iVar21) {
LAB_011e7ba9:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar21 + param_2 >> 1) * 4);
    iVar14 = iVar18;
    iVar10 = iVar21;
    do {
      iVar1 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar10 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar10 * 4);
          do {
            puVar12 = puVar4;
            iVar10 = iVar10 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar10 < iVar1) goto LAB_011e7c00;
        if (iVar10 != iVar1) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar10 = iVar10 + -1;
        iVar1 = iVar14;
        if (iVar10 < iVar14) goto LAB_011e7c00;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e7b53:
  if (iVar15 <= iVar17) goto LAB_011e7a9b;
  lVar19 = (long)iVar17;
  iVar18 = iVar17 + 1;
  param_2 = iVar17;
  goto LAB_011e7af3;
LAB_011e7c00:
  if (param_2 < iVar10) {
LAB_011e7c51:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar10 + param_2 >> 1) * 4);
    iVar14 = iVar18;
    iVar9 = iVar10;
    do {
      iVar22 = iVar14 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar9 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar9 * 4);
          do {
            puVar12 = puVar4;
            iVar9 = iVar9 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar9 < iVar22) goto LAB_011e7cb0;
        if (iVar9 != iVar22) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar9 = iVar9 + -1;
        iVar22 = iVar14;
        if (iVar9 < iVar14) goto LAB_011e7cb0;
      }
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e7c04:
  if (iVar21 <= iVar1) goto LAB_011e7b53;
  iVar18 = iVar1 + 1;
  lVar19 = (long)iVar1;
  param_2 = iVar1;
  goto LAB_011e7ba9;
LAB_011e7cb0:
  if (param_2 < iVar9) {
LAB_011e7d00:
    puVar13 = (ushort *)(param_1 + lVar19 * 4);
    uVar2 = *(ushort *)(param_1 + (long)(iVar9 + param_2 >> 1) * 4);
    iVar14 = iVar9;
    do {
      iVar20 = iVar18 + -1;
      if (uVar2 <= *puVar13) {
        puVar12 = (ushort *)(param_1 + (long)iVar14 * 4);
        uVar11 = *puVar12;
        if (uVar2 < uVar11) {
          puVar4 = (ushort *)(param_1 + -4 + (long)iVar14 * 4);
          do {
            puVar12 = puVar4;
            iVar14 = iVar14 + -1;
            uVar11 = *puVar12;
            puVar4 = puVar12 + -2;
          } while (uVar2 < uVar11);
        }
        if (iVar14 < iVar20) goto LAB_011e7d59;
        if (iVar14 != iVar20) {
          uVar3 = puVar12[1];
          *(undefined4 *)puVar12 = *(undefined4 *)puVar13;
          *puVar13 = uVar11;
          puVar13[1] = uVar3;
        }
        iVar14 = iVar14 + -1;
        iVar20 = iVar18;
        if (iVar14 < iVar18) goto LAB_011e7d59;
      }
      iVar18 = iVar18 + 1;
      puVar13 = puVar13 + 2;
    } while( true );
  }
LAB_011e7cb4:
  if (iVar10 <= iVar22) goto LAB_011e7c04;
  iVar18 = iVar22 + 1;
  lVar19 = (long)iVar22;
  param_2 = iVar22;
  goto LAB_011e7c51;
LAB_011e7d59:
  if (param_2 < iVar14) {
    quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
              (param_1);
  }
  if (iVar9 <= iVar20) goto LAB_011e7cb4;
  iVar18 = iVar20 + 1;
  lVar19 = (long)iVar20;
  param_2 = iVar20;
  goto LAB_011e7d00;
}

