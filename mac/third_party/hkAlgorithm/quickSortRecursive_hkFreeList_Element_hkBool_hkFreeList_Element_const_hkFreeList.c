// hkAlgorithm::quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>  macOS 0x10080e0a0

/* void hkAlgorithm::quickSortRecursive<hkFreeList::Element*, hkBool (*)(hkFreeList::Element const*,
   hkFreeList::Element const*)>(hkFreeList::Element**, int, int, hkBool (*)(hkFreeList::Element
   const*, hkFreeList::Element const*)) */

void hkAlgorithm::
     quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
               (Element **param_1,int param_2,int param_3,
               _func_hkBool_Element_ptr_Element_ptr *param_4)

{
  Element **ppEVar1;
  Element *pEVar2;
  Element *pEVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  Element **ppEVar11;
  
  uVar9 = (ulong)(uint)param_2;
  do {
    iVar4 = (int)uVar9;
    pEVar2 = param_1[iVar4 + param_3 >> 1];
    iVar8 = param_3;
    do {
      uVar5 = (long)(int)uVar9;
      iVar7 = ((int)uVar9 + -1) - iVar8;
      do {
        iVar10 = iVar7;
        uVar9 = uVar5;
        cVar6 = (*param_4)(param_1[uVar9],pEVar2);
        uVar5 = uVar9 + 1;
        iVar7 = iVar10 + 1;
      } while (cVar6 != '\0');
      iVar7 = -iVar8;
      ppEVar11 = param_1 + (long)iVar8 + 1;
      do {
        ppEVar1 = ppEVar11 + -1;
        ppEVar11 = ppEVar11 + -1;
        cVar6 = (*param_4)(pEVar2,*ppEVar1);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 1;
      } while (cVar6 != '\0');
      iVar8 = 1 - iVar7;
      if ((int)uVar9 <= iVar8) {
        if (iVar10 != 0) {
          pEVar3 = *ppEVar11;
          *ppEVar11 = param_1[uVar9];
          param_1[uVar9] = pEVar3;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar8 = -iVar7;
      }
    } while ((int)uVar9 <= iVar8);
    if (iVar4 < iVar8) {
      quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
                (param_1,iVar4,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  return;
}

