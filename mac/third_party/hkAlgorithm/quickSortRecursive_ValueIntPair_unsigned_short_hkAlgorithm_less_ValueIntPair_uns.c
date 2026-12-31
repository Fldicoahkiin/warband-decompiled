// hkAlgorithm::quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>  macOS 0x100879380

/* void hkAlgorithm::quickSortRecursive<ValueIntPair<unsigned short>,
   hkAlgorithm::less<ValueIntPair<unsigned short> > >(ValueIntPair<unsigned short>*, int, int,
   hkAlgorithm::less<ValueIntPair<unsigned short> >) */

void hkAlgorithm::
     quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
               (long param_1,uint param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_2;
  do {
    iVar4 = (int)uVar10;
    uVar2 = *(ushort *)(param_1 + (long)(iVar4 + param_3 >> 1) * 4);
    iVar9 = param_3;
    do {
      uVar5 = (long)(int)uVar10;
      iVar8 = ((int)uVar10 + -1) - iVar9;
      do {
        iVar7 = iVar8;
        uVar10 = uVar5;
        uVar5 = uVar10 + 1;
        iVar8 = iVar7 + 1;
      } while (*(ushort *)(param_1 + uVar10 * 4) < uVar2);
      iVar8 = -iVar9;
      puVar6 = (undefined4 *)(param_1 + 4 + (long)iVar9 * 4);
      do {
        puVar1 = (ushort *)(puVar6 + -1);
        puVar6 = puVar6 + -1;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1;
      } while (uVar2 < *puVar1);
      iVar9 = 1 - iVar8;
      if ((int)uVar10 <= iVar9) {
        if (iVar7 != 0) {
          uVar3 = *puVar6;
          *puVar6 = *(undefined4 *)(param_1 + uVar10 * 4);
          *(undefined4 *)(param_1 + uVar10 * 4) = uVar3;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar9 = -iVar8;
      }
    } while ((int)uVar10 <= iVar9);
    if (iVar4 < iVar9) {
      quickSortRecursive<ValueIntPair<unsigned_short>,hkAlgorithm::less<ValueIntPair<unsigned_short>>>
                (param_1);
    }
  } while ((int)uVar10 < param_3);
  return;
}

