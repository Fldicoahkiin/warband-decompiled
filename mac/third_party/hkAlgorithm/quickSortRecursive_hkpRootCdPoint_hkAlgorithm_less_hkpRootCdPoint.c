// hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>  macOS 0x100881100

/* void hkAlgorithm::quickSortRecursive<hkpRootCdPoint, hkAlgorithm::less<hkpRootCdPoint>
   >(hkpRootCdPoint*, int, int, hkAlgorithm::less<hkpRootCdPoint>) */

void hkAlgorithm::quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>
               (long param_1,ulong param_2,int param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  param_2 = param_2 & 0xffffffff;
  do {
    iVar12 = (int)param_2;
    fVar6 = *(float *)(param_1 + 0x1c + (long)(iVar12 + param_3 >> 1) * 0x40);
    iVar21 = param_3;
    do {
      uVar17 = (long)(int)param_2;
      iVar20 = ((int)param_2 + -1) - iVar21;
      do {
        iVar22 = iVar20;
        param_2 = uVar17;
        lVar19 = param_2 * 0x40;
        pfVar2 = (float *)(param_1 + 0x1c + lVar19);
        uVar17 = param_2 + 1;
        iVar20 = iVar22 + 1;
      } while (*pfVar2 <= fVar6 && fVar6 != *pfVar2);
      puVar1 = (undefined8 *)(param_1 + lVar19);
      iVar20 = -iVar21;
      lVar24 = (long)iVar21 * 0x40 + param_1;
      lVar18 = 0;
      do {
        lVar23 = lVar18;
        iVar22 = iVar22 + 1;
        iVar20 = iVar20 + 1;
        lVar18 = lVar23 + -0x40;
      } while (fVar6 < *(float *)(lVar24 + 0x1c + lVar23));
      iVar21 = 1 - iVar20;
      if ((int)param_2 <= iVar21) {
        if (iVar22 != 0) {
          uVar13 = *(undefined8 *)(lVar23 + lVar24);
          uVar14 = ((undefined8 *)(lVar23 + lVar24))[1];
          puVar3 = (undefined8 *)(lVar23 + 0x10 + lVar24);
          uVar15 = *puVar3;
          uVar16 = puVar3[1];
          uVar7 = *(undefined4 *)(lVar23 + 0x38 + lVar24);
          uVar8 = *(undefined8 *)(lVar23 + 0x30 + lVar24);
          uVar9 = *(undefined8 *)(lVar23 + 0x20 + lVar24);
          uVar10 = *(undefined8 *)(lVar23 + 0x28 + lVar24);
          uVar11 = puVar1[1];
          *(undefined8 *)(lVar23 + lVar24) = *puVar1;
          ((undefined8 *)(lVar23 + lVar24))[1] = uVar11;
          puVar3 = (undefined8 *)(param_1 + 0x10 + lVar19);
          uVar11 = puVar3[1];
          puVar4 = (undefined8 *)(lVar23 + 0x10 + lVar24);
          *puVar4 = *puVar3;
          puVar4[1] = uVar11;
          *(undefined4 *)(lVar23 + 0x38 + lVar24) = *(undefined4 *)(param_1 + 0x38 + lVar19);
          *(undefined8 *)(lVar23 + 0x30 + lVar24) = *(undefined8 *)(param_1 + 0x30 + lVar19);
          uVar11 = *(undefined8 *)(param_1 + 0x20 + lVar19);
          *(undefined8 *)(lVar23 + 0x28 + lVar24) = *(undefined8 *)(param_1 + 0x28 + lVar19);
          *(undefined8 *)(lVar23 + 0x20 + lVar24) = uVar11;
          *puVar1 = uVar13;
          puVar1[1] = uVar14;
          local_68 = (undefined4)uVar15;
          uStack_64 = (undefined4)((ulong)uVar15 >> 0x20);
          uStack_60 = (undefined4)uVar16;
          uStack_5c = (undefined4)((ulong)uVar16 >> 0x20);
          puVar5 = (undefined4 *)(param_1 + 0x10 + lVar19);
          *puVar5 = local_68;
          puVar5[1] = uStack_64;
          puVar5[2] = uStack_60;
          puVar5[3] = uStack_5c;
          *(undefined4 *)(param_1 + 0x38 + lVar19) = uVar7;
          *(undefined8 *)(param_1 + 0x30 + lVar19) = uVar8;
          *(undefined8 *)(param_1 + 0x28 + lVar19) = uVar10;
          *(undefined8 *)(param_1 + 0x20 + lVar19) = uVar9;
        }
        param_2 = (ulong)((int)param_2 + 1);
        iVar21 = -iVar20;
      }
    } while ((int)param_2 <= iVar21);
    if (iVar12 < iVar21) {
      quickSortRecursive<hkpRootCdPoint,hkAlgorithm::less<hkpRootCdPoint>>(param_1);
    }
  } while ((int)param_2 < param_3);
  return;
}

