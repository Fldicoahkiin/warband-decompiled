// hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>  macOS 0x1008886a0

/* void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair, hkAlgorithm::less<hkpShapeKeyPair>
   >(hkpShapeKeyPair*, int, int, hkAlgorithm::less<hkpShapeKeyPair>) */

void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>
               (long param_1,ulong param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  param_2 = param_2 & 0xffffffff;
  do {
    iVar4 = (int)param_2;
    uVar2 = *(undefined8 *)(param_1 + (long)(iVar4 + param_3 >> 1) * 8);
    iVar7 = param_3;
    do {
      iVar8 = (int)param_2;
      param_2 = (ulong)iVar8;
      iVar8 = iVar8 - iVar7;
      while( true ) {
        uVar1 = *(uint *)(param_1 + param_2 * 8);
        uVar5 = (uint)uVar2;
        if ((uVar5 <= uVar1) &&
           ((uVar9 = (uint)((ulong)uVar2 >> 0x20), uVar1 != uVar5 ||
            (uVar9 <= *(uint *)(param_1 + 4 + param_2 * 8))))) break;
        param_2 = param_2 + 1;
        iVar8 = iVar8 + 1;
      }
      puVar6 = (uint *)(param_1 + 4 + (long)iVar7 * 8);
      while( true ) {
        if ((puVar6[-1] <= uVar5) && ((uVar5 != puVar6[-1] || (*puVar6 <= uVar9)))) break;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        puVar6 = puVar6 + -2;
      }
      if ((int)param_2 <= iVar7) {
        if (iVar8 != 0) {
          uVar3 = *(undefined8 *)(puVar6 + -1);
          *(undefined8 *)(puVar6 + -1) = *(undefined8 *)(param_1 + param_2 * 8);
          *(undefined8 *)(param_1 + param_2 * 8) = uVar3;
        }
        param_2 = (ulong)((int)param_2 + 1);
        iVar7 = iVar7 + -1;
      }
    } while ((int)param_2 <= iVar7);
    if (iVar4 < iVar7) {
      quickSortRecursive<hkpShapeKeyPair,hkAlgorithm::less<hkpShapeKeyPair>>(param_1);
    }
  } while ((int)param_2 < param_3);
  return;
}

