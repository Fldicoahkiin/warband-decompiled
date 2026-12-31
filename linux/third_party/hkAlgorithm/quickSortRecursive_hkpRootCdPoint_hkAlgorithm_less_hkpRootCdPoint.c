// void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>>(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>)  Linux 0x11e81e0

/* void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>
   >(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>) */

undefined4
hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
          (long param_1,ulong param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  
LAB_011e81f4:
  uVar5 = (uint)param_2;
  puVar20 = (undefined8 *)((long)(int)uVar5 * 0x40 + param_1);
  fVar6 = *(float *)(param_1 + (long)((int)(uVar5 + param_3) >> 1) * 0x40 + 0x1c);
  lVar18 = (long)(int)uVar5 * -0x40 - param_1;
  puVar21 = puVar20;
  uVar22 = uVar5;
  uVar19 = param_3;
  do {
    uVar17 = uVar22 + 1;
    if (fVar6 <= *(float *)((long)puVar20 + (long)puVar21 + lVar18 + 0x1c)) {
      puVar15 = (undefined8 *)(param_1 + 0x10 + (long)(int)uVar19 * 0x40);
      while( true ) {
        uVar14 = *(undefined4 *)puVar15;
        uVar7 = *(undefined4 *)((long)puVar15 + 4);
        uVar8 = *(undefined4 *)(puVar15 + 1);
        fVar9 = *(float *)((long)puVar15 + 0xc);
        puVar16 = puVar15 + -8;
        if (fVar9 <= fVar6) break;
        uVar19 = uVar19 - 1;
        puVar15 = puVar16;
      }
      if ((int)uVar19 < (int)uVar22) break;
      if (uVar19 != uVar22) {
        uVar3 = puVar21[1];
        uVar10 = *(undefined4 *)(puVar15 + -2);
        uVar11 = *(undefined4 *)((long)puVar15 + -0xc);
        uVar12 = *(undefined4 *)(puVar15 + -1);
        uVar13 = *(undefined4 *)((long)puVar15 + -4);
        puVar15[-2] = *puVar21;
        puVar15[-1] = uVar3;
        uVar3 = puVar15[2];
        puVar16 = (undefined8 *)((long)puVar20 + (long)puVar21 + lVar18 + 0x10);
        uVar4 = puVar16[1];
        uVar2 = *(undefined4 *)(puVar15 + 3);
        *puVar15 = *puVar16;
        puVar15[1] = uVar4;
        uVar4 = puVar15[4];
        uVar22 = *(uint *)(puVar15 + 5);
        puVar16 = (undefined8 *)(ulong)uVar22;
        puVar15[2] = puVar21[4];
        *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(puVar21 + 5);
        puVar15[4] = puVar21[6];
        *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(puVar21 + 7);
        *(undefined4 *)puVar21 = uVar10;
        *(undefined4 *)((long)puVar21 + 4) = uVar11;
        *(undefined4 *)(puVar21 + 1) = uVar12;
        *(undefined4 *)((long)puVar21 + 0xc) = uVar13;
        puVar1 = (undefined4 *)((long)puVar20 + (long)puVar21 + lVar18 + 0x10);
        *puVar1 = uVar14;
        puVar1[1] = uVar7;
        puVar1[2] = uVar8;
        puVar1[3] = fVar9;
        puVar21[4] = uVar3;
        *(undefined4 *)(puVar21 + 5) = uVar2;
        puVar21[6] = uVar4;
        *(uint *)(puVar21 + 7) = uVar22;
      }
      uVar19 = uVar19 - 1;
      uVar22 = uVar17;
      if ((int)uVar19 < (int)uVar17) break;
    }
    puVar21 = puVar21 + 8;
    uVar22 = uVar17;
  } while( true );
  uVar14 = SUB84(puVar16,0);
  if ((int)uVar5 < (int)uVar19) {
    uVar14 = quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
                       (param_1,param_2,uVar19);
  }
  if ((int)param_3 <= (int)uVar22) {
    return uVar14;
  }
  param_2 = (ulong)uVar22;
  goto LAB_011e81f4;
}

