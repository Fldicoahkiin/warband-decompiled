// hkFreeList::_calcBlockFree(hkFreeList::Block*)  Linux 0x1123910

/* hkFreeList::_calcBlockFree(hkFreeList::Block*) */

undefined8 __thiscall hkFreeList::_calcBlockFree(hkFreeList *this,Block *param_1)

{
  hkLifoAllocator *phVar1;
  hkFreeList *phVar2;
  hkFreeList *phVar3;
  Element *pEVar4;
  ulong uVar5;
  Element **ppEVar6;
  long lVar7;
  hkFreeList *phVar8;
  Element **ppEVar9;
  hkFreeList *phVar10;
  int iVar11;
  undefined8 uVar12;
  Element *pEVar13;
  long lVar14;
  uint uVar15;
  undefined8 *in_FS_OFFSET;
  
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  ppEVar6 = *(Element ***)(phVar1 + 0x18);
  uVar15 = (int)*(undefined8 *)(param_1 + 0x18) * 8 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar1 + 0x10) < (int)uVar15) ||
     (uVar5 = (long)(int)uVar15 + (long)ppEVar6, *(ulong *)(phVar1 + 0x20) < uVar5)) {
    ppEVar6 = (Element **)hkLifoAllocator::allocateFromNewSlab(phVar1,uVar15);
  }
  else {
    *(ulong *)(phVar1 + 0x18) = uVar5;
  }
  lVar14 = *(long *)(param_1 + 0x18);
  iVar11 = 0;
  phVar2 = *(hkFreeList **)(param_1 + 0x10);
  lVar7 = lVar14 * *(long *)(this + 8);
  phVar3 = *(hkFreeList **)this;
  phVar10 = this;
  if (*(hkFreeList **)this != (hkFreeList *)0x0) {
    do {
      while ((phVar8 = phVar3, phVar8 < phVar2 + lVar7 && (phVar2 <= phVar8))) {
        lVar14 = (long)iVar11;
        iVar11 = iVar11 + 1;
        ppEVar6[lVar14] = (Element *)phVar8;
        *(undefined8 *)phVar10 = *(undefined8 *)phVar8;
        phVar3 = *(hkFreeList **)phVar8;
        if (*(hkFreeList **)phVar8 == (hkFreeList *)0x0) goto LAB_011239ce;
      }
      phVar3 = *(hkFreeList **)phVar8;
      phVar10 = phVar8;
    } while (*(hkFreeList **)phVar8 != (hkFreeList *)0x0);
LAB_011239ce:
    lVar14 = *(long *)(param_1 + 0x18);
  }
  phVar3 = *(hkFreeList **)(this + 0x40);
  if ((phVar3 < phVar2) || (phVar2 + lVar7 <= phVar3)) {
    if (iVar11 == (int)lVar14) {
      uVar12 = 1;
      goto LAB_01123a56;
    }
  }
  else if ((int)((ulong)(*(long *)(this + 0x48) - (long)phVar3) / *(ulong *)(this + 8)) + iVar11 ==
           (int)lVar14) {
    *(undefined8 *)(this + 0x40) = 0;
    uVar12 = 1;
    *(undefined8 *)(this + 0x48) = 0;
    goto LAB_01123a56;
  }
  if (iVar11 == 0) {
    uVar12 = 0;
  }
  else {
    lVar14 = 0;
    if (iVar11 != 1) {
      hkAlgorithm::
      quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
                (ppEVar6,0,iVar11 + -1,_compareElements);
      ppEVar9 = ppEVar6 + 1;
      lVar14 = (long)(iVar11 + -1);
      pEVar13 = *ppEVar6;
      do {
        pEVar4 = *ppEVar9;
        ppEVar9 = ppEVar9 + 1;
        *(Element **)pEVar13 = pEVar4;
        pEVar13 = pEVar4;
      } while (ppEVar9 != ppEVar6 + (ulong)(iVar11 - 2) + 2);
    }
    uVar12 = 0;
    *(undefined8 *)ppEVar6[lVar14] = *(undefined8 *)this;
    *(Element **)this = *ppEVar6;
  }
LAB_01123a56:
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar15 + (long)ppEVar6)) ||
     (ppEVar6 == *(Element ***)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,ppEVar6,uVar15);
  }
  else {
    *(Element ***)(phVar1 + 0x18) = ppEVar6;
  }
  return uVar12;
}

