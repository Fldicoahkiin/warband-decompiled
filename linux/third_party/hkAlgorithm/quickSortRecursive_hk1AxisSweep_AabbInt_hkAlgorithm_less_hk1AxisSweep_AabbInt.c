// void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt, hkAlgorithm::less<hk1AxisSweep::AabbInt>>(hk1AxisSweep::AabbInt*, int, int, hkAlgorithm::less<hk1AxisSweep::AabbInt>)  Linux 0x11fa9d0

/* void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,
   hkAlgorithm::less<hk1AxisSweep::AabbInt> >(hk1AxisSweep::AabbInt*, int, int,
   hkAlgorithm::less<hk1AxisSweep::AabbInt>) */

void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
               (long param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint local_128;
  
LAB_011fa9ed:
  iVar25 = param_2 + 1;
  lVar26 = (long)param_2;
  uVar2 = *(undefined8 *)(param_1 + (long)(param_3 + param_2 >> 1) * 0x20);
  puVar22 = (undefined8 *)(param_1 + 0x10 + lVar26 * 0x20);
  iVar27 = iVar25;
  iVar17 = param_3;
  do {
    uVar15 = (uint)uVar2;
    iVar19 = iVar27 + -1;
    if (uVar15 <= *(uint *)(puVar22 + -2)) {
      puVar16 = (uint *)(param_1 + (long)iVar17 * 0x20);
      if (uVar15 < *puVar16) {
        puVar14 = (uint *)(param_1 + -0x20 + (long)iVar17 * 0x20);
        do {
          puVar16 = puVar14;
          iVar17 = iVar17 + -1;
          puVar14 = puVar16 + -8;
        } while (uVar15 < *puVar16);
      }
      if (iVar17 < iVar19) break;
      if (iVar17 != iVar19) {
        uVar6 = *(undefined8 *)puVar16;
        uVar7 = *(undefined8 *)(puVar16 + 2);
        uVar8 = *(undefined8 *)(puVar16 + 4);
        uVar9 = *(undefined8 *)(puVar16 + 6);
        uVar10 = puVar22[-1];
        uVar11 = *puVar22;
        uVar12 = puVar22[1];
        *(undefined8 *)puVar16 = puVar22[-2];
        *(undefined8 *)(puVar16 + 2) = uVar10;
        *(undefined8 *)(puVar16 + 4) = uVar11;
        *(undefined8 *)(puVar16 + 6) = uVar12;
        puVar22[-2] = uVar6;
        puVar22[-1] = uVar7;
        *puVar22 = uVar8;
        puVar22[1] = uVar9;
      }
      iVar17 = iVar17 + -1;
      iVar19 = iVar27;
      if (iVar17 < iVar27) break;
    }
    iVar27 = iVar27 + 1;
    puVar22 = puVar22 + 4;
  } while( true );
  if (param_2 < iVar17) {
LAB_011faad2:
    uVar2 = *(undefined8 *)(param_1 + (long)(iVar17 + param_2 >> 1) * 0x20);
    puVar22 = (undefined8 *)(param_1 + 0x10 + lVar26 * 0x20);
    iVar27 = iVar25;
    iVar23 = iVar17;
    do {
      uVar15 = (uint)uVar2;
      iVar24 = iVar27 + -1;
      if (uVar15 <= *(uint *)(puVar22 + -2)) {
        puVar16 = (uint *)(param_1 + (long)iVar23 * 0x20);
        if (uVar15 < *puVar16) {
          puVar14 = (uint *)(param_1 + -0x20 + (long)iVar23 * 0x20);
          do {
            puVar16 = puVar14;
            iVar23 = iVar23 + -1;
            puVar14 = puVar16 + -8;
          } while (uVar15 < *puVar16);
        }
        if (iVar23 < iVar24) goto LAB_011fab4d;
        if (iVar23 != iVar24) {
          uVar6 = *(undefined8 *)puVar16;
          uVar7 = *(undefined8 *)(puVar16 + 2);
          uVar8 = *(undefined8 *)(puVar16 + 4);
          uVar9 = *(undefined8 *)(puVar16 + 6);
          uVar10 = puVar22[-1];
          uVar11 = *puVar22;
          uVar12 = puVar22[1];
          *(undefined8 *)puVar16 = puVar22[-2];
          *(undefined8 *)(puVar16 + 2) = uVar10;
          *(undefined8 *)(puVar16 + 4) = uVar11;
          *(undefined8 *)(puVar16 + 6) = uVar12;
          puVar22[-2] = uVar6;
          puVar22[-1] = uVar7;
          *puVar22 = uVar8;
          puVar22[1] = uVar9;
        }
        iVar23 = iVar23 + -1;
        iVar24 = iVar27;
        if (iVar23 < iVar27) goto LAB_011fab4d;
      }
      iVar27 = iVar27 + 1;
      puVar22 = puVar22 + 4;
    } while( true );
  }
joined_r0x011faf89:
  param_2 = iVar19;
  if (param_3 <= iVar19) {
    return;
  }
  goto LAB_011fa9ed;
LAB_011fab4d:
  if (param_2 < iVar23) {
LAB_011fabbe:
    uVar2 = *(undefined8 *)(param_1 + (long)(iVar23 + param_2 >> 1) * 0x20);
    puVar22 = (undefined8 *)(param_1 + 0x10 + lVar26 * 0x20);
    iVar27 = iVar25;
    iVar28 = iVar23;
    do {
      uVar15 = (uint)uVar2;
      iVar1 = iVar27 + -1;
      if (uVar15 <= *(uint *)(puVar22 + -2)) {
        puVar16 = (uint *)(param_1 + (long)iVar28 * 0x20);
        if (uVar15 < *puVar16) {
          puVar14 = (uint *)(param_1 + -0x20 + (long)iVar28 * 0x20);
          do {
            puVar16 = puVar14;
            iVar28 = iVar28 + -1;
            puVar14 = puVar16 + -8;
          } while (uVar15 < *puVar16);
        }
        if (iVar28 < iVar1) goto LAB_011fac35;
        if (iVar28 != iVar1) {
          uVar6 = *(undefined8 *)puVar16;
          uVar7 = *(undefined8 *)(puVar16 + 2);
          uVar8 = *(undefined8 *)(puVar16 + 4);
          uVar9 = *(undefined8 *)(puVar16 + 6);
          uVar10 = puVar22[-1];
          uVar11 = *puVar22;
          uVar12 = puVar22[1];
          *(undefined8 *)puVar16 = puVar22[-2];
          *(undefined8 *)(puVar16 + 2) = uVar10;
          *(undefined8 *)(puVar16 + 4) = uVar11;
          *(undefined8 *)(puVar16 + 6) = uVar12;
          puVar22[-2] = uVar6;
          puVar22[-1] = uVar7;
          *puVar22 = uVar8;
          puVar22[1] = uVar9;
        }
        iVar28 = iVar28 + -1;
        iVar1 = iVar27;
        if (iVar28 < iVar27) goto LAB_011fac35;
      }
      iVar27 = iVar27 + 1;
      puVar22 = puVar22 + 4;
    } while( true );
  }
LAB_011fab57:
  if (iVar17 <= iVar24) goto joined_r0x011faf89;
  iVar25 = iVar24 + 1;
  lVar26 = (long)iVar24;
  param_2 = iVar24;
  goto LAB_011faad2;
LAB_011fac35:
  if (param_2 < iVar28) {
LAB_011faca2:
    uVar2 = *(undefined8 *)(param_1 + (long)(iVar28 + param_2 >> 1) * 0x20);
    puVar22 = (undefined8 *)(param_1 + 0x10 + lVar26 * 0x20);
    iVar27 = iVar28;
    iVar21 = iVar25;
    do {
      uVar15 = (uint)uVar2;
      iVar29 = iVar21 + -1;
      if (uVar15 <= *(uint *)(puVar22 + -2)) {
        puVar16 = (uint *)(param_1 + (long)iVar27 * 0x20);
        if (uVar15 < *puVar16) {
          puVar14 = (uint *)(param_1 + -0x20 + (long)iVar27 * 0x20);
          do {
            puVar16 = puVar14;
            iVar27 = iVar27 + -1;
            puVar14 = puVar16 + -8;
          } while (uVar15 < *puVar16);
        }
        if (iVar27 < iVar29) goto LAB_011fad25;
        if (iVar27 != iVar29) {
          uVar6 = *(undefined8 *)puVar16;
          uVar7 = *(undefined8 *)(puVar16 + 2);
          uVar8 = *(undefined8 *)(puVar16 + 4);
          uVar9 = *(undefined8 *)(puVar16 + 6);
          uVar10 = puVar22[-1];
          uVar11 = *puVar22;
          uVar12 = puVar22[1];
          *(undefined8 *)puVar16 = puVar22[-2];
          *(undefined8 *)(puVar16 + 2) = uVar10;
          *(undefined8 *)(puVar16 + 4) = uVar11;
          *(undefined8 *)(puVar16 + 6) = uVar12;
          puVar22[-2] = uVar6;
          puVar22[-1] = uVar7;
          *puVar22 = uVar8;
          puVar22[1] = uVar9;
        }
        iVar27 = iVar27 + -1;
        iVar29 = iVar21;
        if (iVar27 < iVar21) goto LAB_011fad25;
      }
      iVar21 = iVar21 + 1;
      puVar22 = puVar22 + 4;
    } while( true );
  }
LAB_011fac3a:
  if (iVar23 <= iVar1) goto LAB_011fab57;
  lVar26 = (long)iVar1;
  iVar25 = iVar1 + 1;
  param_2 = iVar1;
  goto LAB_011fabbe;
LAB_011fad25:
  if (param_2 < iVar27) {
LAB_011fad87:
    uVar2 = *(undefined8 *)(param_1 + (long)(iVar27 + param_2 >> 1) * 0x20);
    puVar22 = (undefined8 *)(param_1 + 0x10 + lVar26 * 0x20);
    iVar21 = iVar27;
    iVar18 = iVar25;
    do {
      uVar15 = (uint)uVar2;
      iVar30 = iVar18 + -1;
      if (uVar15 <= *(uint *)(puVar22 + -2)) {
        puVar16 = (uint *)(param_1 + (long)iVar21 * 0x20);
        if (uVar15 < *puVar16) {
          puVar14 = (uint *)(param_1 + -0x20 + (long)iVar21 * 0x20);
          do {
            puVar16 = puVar14;
            iVar21 = iVar21 + -1;
            puVar14 = puVar16 + -8;
          } while (uVar15 < *puVar16);
        }
        if (iVar21 < iVar30) goto LAB_011fae10;
        if (iVar21 != iVar30) {
          uVar6 = *(undefined8 *)puVar16;
          uVar7 = *(undefined8 *)(puVar16 + 2);
          uVar8 = *(undefined8 *)(puVar16 + 4);
          uVar9 = *(undefined8 *)(puVar16 + 6);
          uVar10 = puVar22[-1];
          uVar11 = *puVar22;
          uVar12 = puVar22[1];
          *(undefined8 *)puVar16 = puVar22[-2];
          *(undefined8 *)(puVar16 + 2) = uVar10;
          *(undefined8 *)(puVar16 + 4) = uVar11;
          *(undefined8 *)(puVar16 + 6) = uVar12;
          puVar22[-2] = uVar6;
          puVar22[-1] = uVar7;
          *puVar22 = uVar8;
          puVar22[1] = uVar9;
        }
        iVar21 = iVar21 + -1;
        iVar30 = iVar18;
        if (iVar21 < iVar18) goto LAB_011fae10;
      }
      iVar18 = iVar18 + 1;
      puVar22 = puVar22 + 4;
    } while( true );
  }
joined_r0x011faf6e:
  if (iVar28 <= iVar29) goto LAB_011fac3a;
  iVar25 = iVar29 + 1;
  lVar26 = (long)iVar29;
  param_2 = iVar29;
  goto LAB_011faca2;
LAB_011fae10:
  if (param_2 < iVar21) {
LAB_011fae55:
    puVar16 = (uint *)(param_1 + 0x10 + lVar26 * 0x20);
    local_128 = (uint)*(undefined8 *)(param_1 + (long)(iVar21 + param_2 >> 1) * 0x20);
    iVar18 = iVar21;
    do {
      iVar20 = iVar25 + -1;
      if (local_128 <= puVar16[-4]) {
        puVar14 = (uint *)(param_1 + (long)iVar18 * 0x20);
        if (local_128 < *puVar14) {
          puVar13 = (uint *)(param_1 + -0x20 + (long)iVar18 * 0x20);
          do {
            puVar14 = puVar13;
            iVar18 = iVar18 + -1;
            puVar13 = puVar14 + -8;
          } while (local_128 < *puVar14);
        }
        if (iVar18 < iVar20) goto LAB_011fae40;
        if (iVar18 != iVar20) {
          uVar2 = *(undefined8 *)puVar14;
          uVar6 = *(undefined8 *)(puVar14 + 2);
          uVar15 = puVar14[4];
          uVar3 = puVar14[5];
          uVar4 = puVar14[6];
          uVar5 = puVar14[7];
          uVar7 = *(undefined8 *)(puVar16 + -2);
          uVar8 = *(undefined8 *)puVar16;
          uVar9 = *(undefined8 *)(puVar16 + 2);
          *(undefined8 *)puVar14 = *(undefined8 *)(puVar16 + -4);
          *(undefined8 *)(puVar14 + 2) = uVar7;
          *(undefined8 *)(puVar14 + 4) = uVar8;
          *(undefined8 *)(puVar14 + 6) = uVar9;
          *(undefined8 *)(puVar16 + -4) = uVar2;
          *(undefined8 *)(puVar16 + -2) = uVar6;
          *puVar16 = uVar15;
          puVar16[1] = uVar3;
          puVar16[2] = uVar4;
          puVar16[3] = uVar5;
        }
        iVar18 = iVar18 + -1;
        iVar20 = iVar25;
        if (iVar18 < iVar25) goto LAB_011fae40;
      }
      iVar25 = iVar25 + 1;
      puVar16 = puVar16 + 8;
    } while( true );
  }
LAB_011fae17:
  if (iVar27 <= iVar30) goto joined_r0x011faf6e;
  iVar25 = iVar30 + 1;
  lVar26 = (long)iVar30;
  param_2 = iVar30;
  goto LAB_011fad87;
LAB_011fae40:
  if (param_2 < iVar18) {
    quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>(param_1);
  }
  if (iVar21 <= iVar20) goto LAB_011fae17;
  iVar25 = iVar20 + 1;
  lVar26 = (long)iVar20;
  param_2 = iVar20;
  goto LAB_011fae55;
}

