// hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>  macOS 0x10088e4e0

/* void hkAlgorithm::quickSortRecursive<unsigned int, hkAlgorithm::less<unsigned int> >(unsigned
   int*, int, int, hkAlgorithm::less<unsigned int>) */

void hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
               (long param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  do {
    iVar4 = (int)uVar10;
    uVar1 = *(uint *)(param_1 + (long)(iVar4 + param_3 >> 1) * 4);
    iVar7 = param_3;
    do {
      uVar5 = (long)(int)uVar10;
      iVar6 = ((int)uVar10 + -1) - iVar7;
      do {
        iVar9 = iVar6;
        uVar10 = uVar5;
        uVar2 = *(uint *)(param_1 + uVar10 * 4);
        uVar5 = uVar10 + 1;
        iVar6 = iVar9 + 1;
      } while (uVar2 < uVar1);
      iVar6 = -iVar7;
      puVar8 = (uint *)(param_1 + 4 + (long)iVar7 * 4);
      do {
        uVar3 = puVar8[-1];
        puVar8 = puVar8 + -1;
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + 1;
      } while (uVar1 < uVar3);
      iVar7 = 1 - iVar6;
      if ((int)uVar10 <= iVar7) {
        if (iVar9 != 0) {
          *puVar8 = uVar2;
          *(uint *)(param_1 + uVar10 * 4) = uVar3;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar7 = -iVar6;
      }
    } while ((int)uVar10 <= iVar7);
    if (iVar4 < iVar7) {
      quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>(param_1);
    }
  } while ((int)uVar10 < param_3);
  return;
}

