// hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>  macOS 0x100888770

/* void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,
   hkAlgorithm::less<hk1AxisSweep::AabbInt> >(hk1AxisSweep::AabbInt*, int, int,
   hkAlgorithm::less<hk1AxisSweep::AabbInt>) */

void hkAlgorithm::quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>
               (long param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  ulong uVar17;
  
  uVar17 = (ulong)param_2;
  do {
    iVar5 = (int)uVar17;
    uVar4 = *(uint *)(param_1 + (long)(iVar5 + param_3 >> 1) * 0x20);
    iVar14 = param_3;
    do {
      uVar11 = (long)(int)uVar17;
      iVar13 = ((int)uVar17 + -1) - iVar14;
      do {
        iVar16 = iVar13;
        uVar17 = uVar11;
        lVar12 = uVar17 * 0x20;
        uVar11 = uVar17 + 1;
        iVar13 = iVar16 + 1;
      } while (*(uint *)(param_1 + lVar12) < uVar4);
      puVar1 = (undefined8 *)(param_1 + lVar12);
      iVar13 = -iVar14;
      puVar3 = (undefined8 *)((long)iVar14 * 0x20 + param_1 + 0x30);
      do {
        puVar15 = puVar3;
        iVar16 = iVar16 + 1;
        iVar13 = iVar13 + 1;
        puVar3 = puVar15 + -4;
      } while (uVar4 < *(uint *)(puVar15 + -6));
      iVar14 = 1 - iVar13;
      if ((int)uVar17 <= iVar14) {
        if (iVar16 != 0) {
          uVar6 = puVar15[-6];
          uVar7 = puVar15[-5];
          uVar8 = *puVar3;
          uVar9 = puVar15[-3];
          uVar10 = puVar1[1];
          puVar15[-6] = *puVar1;
          puVar15[-5] = uVar10;
          puVar2 = (undefined8 *)(param_1 + 0x10 + lVar12);
          uVar10 = puVar2[1];
          *puVar3 = *puVar2;
          puVar15[-3] = uVar10;
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
          puVar3 = (undefined8 *)(param_1 + 0x10 + lVar12);
          *puVar3 = uVar8;
          puVar3[1] = uVar9;
        }
        uVar17 = (ulong)((int)uVar17 + 1);
        iVar14 = -iVar13;
      }
    } while ((int)uVar17 <= iVar14);
    if (iVar5 < iVar14) {
      quickSortRecursive<hk1AxisSweep::AabbInt,hkAlgorithm::less<hk1AxisSweep::AabbInt>>(param_1);
    }
  } while ((int)uVar17 < param_3);
  return;
}

