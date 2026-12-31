// hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>  macOS 0x10073f4c0

/* void hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive,
   hkAlgorithm::less<hkpMoppCompilerPrimitive> >(hkpMoppCompilerPrimitive*, int, int,
   hkAlgorithm::less<hkpMoppCompilerPrimitive>) */

void hkAlgorithm::
     quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
               (long param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  
  uVar15 = (ulong)param_2;
  do {
    iVar8 = (int)uVar15;
    fVar3 = *(float *)(param_1 + 8 + (long)(iVar8 + param_3 >> 1) * 0x14);
    iVar13 = param_3;
    do {
      uVar9 = (long)(int)uVar15;
      iVar12 = ((int)uVar15 + -1) - iVar13;
      do {
        iVar14 = iVar12;
        uVar15 = uVar9;
        pfVar2 = (float *)(param_1 + 8 + uVar15 * 0x14);
        uVar9 = uVar15 + 1;
        iVar12 = iVar14 + 1;
      } while (*pfVar2 <= fVar3 && fVar3 != *pfVar2);
      puVar1 = (undefined8 *)(param_1 + uVar15 * 0x14);
      iVar12 = -iVar13;
      puVar11 = (undefined8 *)(param_1 + 0x14 + (long)iVar13 * 0x14);
      do {
        puVar10 = puVar11;
        iVar14 = iVar14 + 1;
        iVar12 = iVar12 + 1;
        puVar11 = (undefined8 *)((long)puVar10 + -0x14);
      } while (fVar3 < *(float *)((long)puVar10 + -0xc));
      iVar13 = 1 - iVar12;
      if ((int)uVar15 <= iVar13) {
        if (iVar14 != 0) {
          uVar4 = *(undefined4 *)((long)puVar10 + -4);
          uVar5 = *puVar11;
          uVar6 = *(undefined8 *)((long)puVar10 + -0xc);
          *(undefined4 *)((long)puVar10 + -4) = *(undefined4 *)(puVar1 + 2);
          uVar7 = *puVar1;
          *(undefined8 *)((long)puVar10 + -0xc) = puVar1[1];
          *puVar11 = uVar7;
          *(undefined4 *)(puVar1 + 2) = uVar4;
          puVar1[1] = uVar6;
          *puVar1 = uVar5;
        }
        uVar15 = (ulong)((int)uVar15 + 1);
        iVar13 = -iVar12;
      }
    } while ((int)uVar15 <= iVar13);
    if (iVar8 < iVar13) {
      quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                (param_1);
    }
  } while ((int)uVar15 < param_3);
  return;
}

