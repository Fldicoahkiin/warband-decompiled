// void hkAlgorithm::quickSortRecursive<hkFreeList::Element*, hkBool (*)(hkFreeList::Element const*, hkFreeList::Element const*)>(hkFreeList::Element**, int, int, hkBool (*)(hkFreeList::Element const*, hkFreeList::Element const*))  Linux 0x1123c10

/* void hkAlgorithm::quickSortRecursive<hkFreeList::Element*, hkBool (*)(hkFreeList::Element const*,
   hkFreeList::Element const*)>(hkFreeList::Element**, int, int, hkBool (*)(hkFreeList::Element
   const*, hkFreeList::Element const*)) */

void hkAlgorithm::
     quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
               (Element **param_1,int param_2,int param_3,
               _func_hkBool_Element_ptr_Element_ptr *param_4)

{
  Element *pEVar1;
  Element *pEVar2;
  char cVar3;
  int iVar4;
  Element **ppEVar5;
  Element **ppEVar6;
  int local_50;
  int local_4c;
  int local_40;
  
  local_40 = param_2;
LAB_01123c33:
  pEVar1 = param_1[local_40 + param_3 >> 1];
  ppEVar6 = param_1 + local_40;
  iVar4 = param_3;
  local_4c = local_40;
  do {
    local_50 = local_4c + 1;
    cVar3 = (*param_4)(*ppEVar6,pEVar1);
    if (cVar3 == '\0') {
      ppEVar5 = param_1 + iVar4;
      while( true ) {
        cVar3 = (*param_4)(pEVar1,*ppEVar5);
        if (cVar3 == '\0') break;
        iVar4 = iVar4 + -1;
        ppEVar5 = ppEVar5 + -1;
      }
      if (iVar4 < local_4c) break;
      if (iVar4 != local_4c) {
        pEVar2 = *ppEVar5;
        *ppEVar5 = *ppEVar6;
        *ppEVar6 = pEVar2;
      }
      iVar4 = iVar4 + -1;
      local_4c = local_50;
      if (iVar4 < local_50) break;
    }
    ppEVar6 = ppEVar6 + 1;
    local_4c = local_50;
  } while( true );
  if (local_40 < iVar4) {
    quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
              (param_1,local_40,iVar4,param_4);
  }
  if (param_3 <= local_4c) {
    return;
  }
  local_40 = local_4c;
  goto LAB_01123c33;
}

