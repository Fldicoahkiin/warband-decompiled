// void hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive, hkAlgorithm::less<hkpMoppCompilerPrimitive>>(hkpMoppCompilerPrimitive*, int, int, hkAlgorithm::less<hkpMoppCompilerPrimitive>)  Linux 0x12d23b0

/* void hkAlgorithm::quickSortRecursive<hkpMoppCompilerPrimitive,
   hkAlgorithm::less<hkpMoppCompilerPrimitive> >(hkpMoppCompilerPrimitive*, int, int,
   hkAlgorithm::less<hkpMoppCompilerPrimitive>) */

void hkAlgorithm::
     quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
               (long param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  
LAB_012d23be:
  uVar8 = (uint)param_2;
  fVar2 = *(float *)(param_1 + 8 + (long)((int)(uVar8 + param_3) >> 1) * 0x14);
  puVar12 = (undefined8 *)(param_1 + (long)(int)uVar8 * 0x14);
  uVar11 = uVar8;
  uVar10 = param_3;
  do {
    uVar13 = uVar11 + 1;
    if (fVar2 < *(float *)(puVar12 + 1) || fVar2 == *(float *)(puVar12 + 1)) {
      puVar1 = (undefined8 *)(param_1 + (long)(int)uVar10 * 0x14);
      fVar3 = *(float *)(puVar1 + 1);
      puVar9 = (undefined8 *)(param_1 + -0x14 + (long)(int)uVar10 * 0x14);
      while (fVar2 < fVar3) {
        uVar10 = uVar10 - 1;
        fVar3 = *(float *)(puVar9 + 1);
        puVar1 = puVar9;
        puVar9 = (undefined8 *)((long)puVar9 + -0x14);
      }
      if ((int)uVar10 < (int)uVar11) break;
      if (uVar10 != uVar11) {
        uVar5 = *(undefined4 *)puVar1;
        uVar6 = *(undefined4 *)((long)puVar1 + 4);
        uVar4 = *(undefined4 *)((long)puVar1 + 0xc);
        *puVar1 = *puVar12;
        uVar7 = *(undefined4 *)(puVar1 + 2);
        puVar1[1] = puVar12[1];
        *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar12 + 2);
        *(undefined4 *)puVar12 = uVar5;
        *(undefined4 *)((long)puVar12 + 4) = uVar6;
        *(float *)(puVar12 + 1) = fVar3;
        *(undefined4 *)((long)puVar12 + 0xc) = uVar4;
        *(undefined4 *)(puVar12 + 2) = uVar7;
      }
      uVar10 = uVar10 - 1;
      uVar11 = uVar13;
      if ((int)uVar10 < (int)uVar13) break;
    }
    puVar12 = (undefined8 *)((long)puVar12 + 0x14);
    uVar11 = uVar13;
  } while( true );
  if ((int)uVar8 < (int)uVar10) {
    quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
              (param_1,param_2,uVar10);
  }
  if ((int)param_3 <= (int)uVar11) {
    return;
  }
  param_2 = (ulong)uVar11;
  goto LAB_012d23be;
}

