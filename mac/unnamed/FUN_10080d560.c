// FUN_10080d560  macOS 0x10080d560

undefined4 FUN_10080d560(Element *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  Element **ppEVar4;
  Element **ppEVar5;
  Element *pEVar6;
  ulong uVar7;
  int iVar8;
  undefined4 uVar9;
  Element *pEVar10;
  Element *pEVar11;
  Element *pEVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  
  iVar8 = *(int *)(param_2 + 0x18);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = iVar8 * 8 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar3 + 0x10) < (int)uVar15) {
LAB_10080d5a6:
    ppEVar4 = (Element **)FUN_1008137f0(pvVar3);
  }
  else {
    ppEVar4 = *(Element ***)((long)pvVar3 + 0x18);
    uVar7 = (long)ppEVar4 + (long)(int)uVar15;
    if (*(ulong *)((long)pvVar3 + 0x20) < uVar7) goto LAB_10080d5a6;
    *(ulong *)((long)pvVar3 + 0x18) = uVar7;
  }
  pEVar6 = *(Element **)(param_2 + 0x10);
  pEVar10 = *(Element **)param_1;
  lVar1 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_2 + 0x18);
  uVar7 = 0;
  uVar13 = 0;
  if (pEVar10 != (Element *)0x0) {
    pEVar11 = param_1;
    do {
      uVar14 = uVar7 & 0xffffffff;
      uVar7 = (ulong)(int)uVar7;
      pEVar12 = pEVar10;
      while ((pEVar6 <= pEVar12 && (pEVar12 < pEVar6 + lVar1 * lVar2))) {
        ppEVar4[uVar7] = pEVar12;
        uVar7 = uVar7 + 1;
        *(long *)pEVar11 = *(long *)pEVar12;
        pEVar12 = *(Element **)pEVar12;
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulong)uVar13;
        if (pEVar12 == (Element *)0x0) goto LAB_10080d62e;
      }
      pEVar10 = *(Element **)pEVar12;
      uVar13 = (uint)uVar7;
      pEVar11 = pEVar12;
    } while (pEVar10 != (Element *)0x0);
  }
LAB_10080d62e:
  pEVar10 = *(Element **)(param_1 + 0x40);
  if ((pEVar10 < pEVar6) || (pEVar6 + lVar1 * lVar2 <= pEVar10)) {
    uVar9 = 1;
    if (uVar13 == *(uint *)(param_2 + 0x18)) goto LAB_10080d6db;
  }
  else if ((int)((ulong)(*(long *)(param_1 + 0x48) - (long)pEVar10) / *(ulong *)(param_1 + 8)) +
           uVar13 == *(int *)(param_2 + 0x18)) {
    *(long *)(param_1 + 0x48) = 0;
    *(long *)(param_1 + 0x40) = 0;
    uVar9 = 1;
    goto LAB_10080d6db;
  }
  uVar9 = 0;
  if (0 < (int)uVar13) {
    if (1 < (int)uVar13) {
      iVar8 = uVar13 - 1;
      hkAlgorithm::
      quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
                (ppEVar4,0,iVar8,FUN_10080e090);
      pEVar6 = *ppEVar4;
      ppEVar5 = ppEVar4;
      do {
        ppEVar5 = ppEVar5 + 1;
        pEVar10 = *ppEVar5;
        *(Element **)pEVar6 = pEVar10;
        iVar8 = iVar8 + -1;
        pEVar6 = pEVar10;
      } while (iVar8 != 0);
    }
    *(long *)ppEVar4[(int)(uVar13 - 1)] = *(long *)param_1;
    *(Element **)param_1 = *ppEVar4;
    uVar9 = 0;
  }
LAB_10080d6db:
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar15) ||
      ((long)(int)uVar15 + (long)ppEVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(Element ***)((long)pvVar3 + 0x28) == ppEVar4)) {
    FUN_100813ba0(pvVar3,ppEVar4,uVar15);
  }
  else {
    *(Element ***)((long)pvVar3 + 0x18) = ppEVar4;
  }
  return uVar9;
}

