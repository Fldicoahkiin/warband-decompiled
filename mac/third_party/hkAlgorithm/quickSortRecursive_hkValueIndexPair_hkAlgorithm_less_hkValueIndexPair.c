// hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>  macOS 0x1007b1f00

/* void hkAlgorithm::quickSortRecursive<hkValueIndexPair, hkAlgorithm::less<hkValueIndexPair>
   >(hkValueIndexPair*, int, int, hkAlgorithm::less<hkValueIndexPair>) */

void hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>
               (long param_1,ulong param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  param_2 = param_2 & 0xffffffff;
  do {
    iVar4 = (int)param_2;
    uVar2 = *(uint *)(param_1 + (long)(iVar4 + param_3 >> 1) * 8);
    iVar9 = param_3;
    do {
      uVar5 = (long)(int)param_2;
      iVar8 = ((int)param_2 + -1) - iVar9;
      do {
        iVar7 = iVar8;
        param_2 = uVar5;
        uVar5 = param_2 + 1;
        iVar8 = iVar7 + 1;
      } while (*(uint *)(param_1 + param_2 * 8) < uVar2);
      iVar8 = -iVar9;
      puVar6 = (undefined8 *)(param_1 + 8 + (long)iVar9 * 8);
      do {
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1;
        puVar1 = (uint *)(puVar6 + -1);
        puVar6 = puVar6 + -1;
      } while (uVar2 < *puVar1);
      iVar9 = 1 - iVar8;
      if ((int)param_2 <= iVar9) {
        if (iVar7 != 0) {
          uVar3 = *puVar6;
          *puVar6 = *(undefined8 *)(param_1 + param_2 * 8);
          *(undefined8 *)(param_1 + param_2 * 8) = uVar3;
        }
        param_2 = (ulong)((int)param_2 + 1);
        iVar9 = -iVar8;
      }
    } while ((int)param_2 <= iVar9);
    if (iVar4 < iVar9) {
      quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>(param_1);
    }
  } while ((int)param_2 < param_3);
  return;
}

