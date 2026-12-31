// hkAlgorithm::quickSortRecursive<void*,hkAlgorithm::less<void*>>  macOS 0x1007f2900

/* void hkAlgorithm::quickSortRecursive<void*, hkAlgorithm::less<void*> >(void**, int, int,
   hkAlgorithm::less<void*>) */

void hkAlgorithm::quickSortRecursive<void*,hkAlgorithm::less<void*>>
               (long param_1,uint param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  ulong uVar9;
  
  uVar9 = (ulong)param_2;
  do {
    iVar4 = (int)uVar9;
    uVar1 = *(ulong *)(param_1 + (long)(iVar4 + param_3 >> 1) * 8);
    iVar6 = param_3;
    do {
      uVar3 = (long)(int)uVar9;
      iVar5 = ((int)uVar9 + -1) - iVar6;
      do {
        iVar8 = iVar5;
        uVar9 = uVar3;
        uVar2 = *(ulong *)(param_1 + uVar9 * 8);
        uVar3 = uVar9 + 1;
        iVar5 = iVar8 + 1;
      } while (uVar2 < uVar1);
      iVar5 = -iVar6;
      puVar7 = (ulong *)(param_1 + 8 + (long)iVar6 * 8);
      do {
        uVar3 = puVar7[-1];
        puVar7 = puVar7 + -1;
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 1;
      } while (uVar1 < uVar3);
      iVar6 = 1 - iVar5;
      if ((int)uVar9 <= iVar6) {
        if (iVar8 != 0) {
          *puVar7 = uVar2;
          *(ulong *)(param_1 + uVar9 * 8) = uVar3;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar6 = -iVar5;
      }
    } while ((int)uVar9 <= iVar6);
    if (iVar4 < iVar6) {
      quickSortRecursive<void*,hkAlgorithm::less<void*>>(param_1);
    }
  } while ((int)uVar9 < param_3);
  return;
}

