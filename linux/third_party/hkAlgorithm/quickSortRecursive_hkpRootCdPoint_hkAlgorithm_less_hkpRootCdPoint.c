// void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>>(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>)  Linux 0x11e81e0

/* void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>
   >(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>) */

void hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
               (long param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  
LAB_011e81f4:
  uVar7 = (uint)param_2;
  puVar21 = (undefined8 *)((long)(int)uVar7 * 0x40 + param_1);
  fVar8 = *(float *)(param_1 + (long)((int)(uVar7 + param_3) >> 1) * 0x40 + 0x1c);
  lVar19 = (long)(int)uVar7 * -0x40 - param_1;
  puVar22 = puVar21;
  uVar23 = uVar7;
  uVar20 = param_3;
  do {
    uVar18 = uVar23 + 1;
    if (fVar8 <= *(float *)((long)puVar21 + (long)puVar22 + lVar19 + 0x1c)) {
      puVar17 = (undefined8 *)(param_1 + 0x10 + (long)(int)uVar20 * 0x40);
      while( true ) {
        uVar9 = *(undefined4 *)puVar17;
        uVar10 = *(undefined4 *)((long)puVar17 + 4);
        uVar11 = *(undefined4 *)(puVar17 + 1);
        fVar12 = *(float *)((long)puVar17 + 0xc);
        if (fVar12 <= fVar8) break;
        uVar20 = uVar20 - 1;
        puVar17 = puVar17 + -8;
      }
      if ((int)uVar20 < (int)uVar23) break;
      if (uVar20 != uVar23) {
        uVar5 = puVar22[1];
        uVar13 = *(undefined4 *)(puVar17 + -2);
        uVar14 = *(undefined4 *)((long)puVar17 + -0xc);
        uVar15 = *(undefined4 *)(puVar17 + -1);
        uVar16 = *(undefined4 *)((long)puVar17 + -4);
        puVar17[-2] = *puVar22;
        puVar17[-1] = uVar5;
        uVar5 = puVar17[2];
        puVar1 = (undefined8 *)((long)puVar21 + (long)puVar22 + lVar19 + 0x10);
        uVar6 = puVar1[1];
        uVar3 = *(undefined4 *)(puVar17 + 3);
        *puVar17 = *puVar1;
        puVar17[1] = uVar6;
        uVar6 = puVar17[4];
        uVar4 = *(undefined4 *)(puVar17 + 5);
        puVar17[2] = puVar22[4];
        *(undefined4 *)(puVar17 + 3) = *(undefined4 *)(puVar22 + 5);
        puVar17[4] = puVar22[6];
        *(undefined4 *)(puVar17 + 5) = *(undefined4 *)(puVar22 + 7);
        *(undefined4 *)puVar22 = uVar13;
        *(undefined4 *)((long)puVar22 + 4) = uVar14;
        *(undefined4 *)(puVar22 + 1) = uVar15;
        *(undefined4 *)((long)puVar22 + 0xc) = uVar16;
        puVar2 = (undefined4 *)((long)puVar21 + (long)puVar22 + lVar19 + 0x10);
        *puVar2 = uVar9;
        puVar2[1] = uVar10;
        puVar2[2] = uVar11;
        puVar2[3] = fVar12;
        puVar22[4] = uVar5;
        *(undefined4 *)(puVar22 + 5) = uVar3;
        puVar22[6] = uVar6;
        *(undefined4 *)(puVar22 + 7) = uVar4;
      }
      uVar20 = uVar20 - 1;
      uVar23 = uVar18;
      if ((int)uVar20 < (int)uVar18) break;
    }
    puVar22 = puVar22 + 8;
    uVar23 = uVar18;
  } while( true );
  if ((int)uVar7 < (int)uVar20) {
    quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>(param_1,param_2,uVar20);
  }
  if ((int)param_3 <= (int)uVar23) {
    return;
  }
  param_2 = (ulong)uVar23;
  goto LAB_011e81f4;
}

