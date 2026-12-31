// hkFreeList::_calcBlockFree(hkFreeList::Block*)  Linux 0x1123910

/* hkFreeList::_calcBlockFree(hkFreeList::Block*) */

undefined8 __thiscall hkFreeList::_calcBlockFree(hkFreeList *this,Block *param_1)

{
  hkLifoAllocator *phVar1;
  hkFreeList *phVar2;
  hkFreeList *phVar3;
  Element *pEVar4;
  ulong uVar5;
  Element **extraout_RAX;
  long lVar6;
  hkFreeList *phVar7;
  Element **ppEVar8;
  hkFreeList *phVar9;
  int iVar10;
  undefined8 uVar11;
  Element *pEVar12;
  long lVar13;
  Element **ppEVar14;
  uint uVar15;
  undefined8 *in_FS_OFFSET;
  
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  ppEVar14 = *(Element ***)(phVar1 + 0x18);
  uVar15 = (int)*(undefined8 *)(param_1 + 0x18) * 8 + 0x7fU & 0xffffff80;
  if ((*(int *)(phVar1 + 0x10) < (int)uVar15) ||
     (uVar5 = (long)(int)uVar15 + (long)ppEVar14, *(ulong *)(phVar1 + 0x20) < uVar5)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,uVar15);
    ppEVar14 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar1 + 0x18) = uVar5;
  }
  lVar13 = *(long *)(param_1 + 0x18);
  iVar10 = 0;
  phVar2 = *(hkFreeList **)(param_1 + 0x10);
  lVar6 = lVar13 * *(long *)(this + 8);
  phVar3 = *(hkFreeList **)this;
  phVar9 = this;
  if (*(hkFreeList **)this != (hkFreeList *)0x0) {
    do {
      while ((phVar7 = phVar3, phVar7 < phVar2 + lVar6 && (phVar2 <= phVar7))) {
        lVar13 = (long)iVar10;
        iVar10 = iVar10 + 1;
        ppEVar14[lVar13] = (Element *)phVar7;
        *(undefined8 *)phVar9 = *(undefined8 *)phVar7;
        phVar3 = *(hkFreeList **)phVar7;
        if (*(hkFreeList **)phVar7 == (hkFreeList *)0x0) goto LAB_011239ce;
      }
      phVar3 = *(hkFreeList **)phVar7;
      phVar9 = phVar7;
    } while (*(hkFreeList **)phVar7 != (hkFreeList *)0x0);
LAB_011239ce:
    lVar13 = *(long *)(param_1 + 0x18);
  }
  phVar3 = *(hkFreeList **)(this + 0x40);
  if ((phVar3 < phVar2) || (phVar2 + lVar6 <= phVar3)) {
    if (iVar10 == (int)lVar13) {
      uVar11 = 1;
      goto LAB_01123a56;
    }
  }
  else if ((int)((ulong)(*(long *)(this + 0x48) - (long)phVar3) / *(ulong *)(this + 8)) + iVar10 ==
           (int)lVar13) {
    *(undefined8 *)(this + 0x40) = 0;
    uVar11 = 1;
    *(undefined8 *)(this + 0x48) = 0;
    goto LAB_01123a56;
  }
  if (iVar10 == 0) {
    uVar11 = 0;
  }
  else {
    lVar13 = 0;
    if (iVar10 != 1) {
      hkAlgorithm::
      quickSortRecursive<hkFreeList::Element*,hkBool(*)(hkFreeList::Element_const*,hkFreeList::Element_const*)>
                (ppEVar14,0,iVar10 + -1,_compareElements);
      ppEVar8 = ppEVar14 + 1;
      lVar13 = (long)(iVar10 + -1);
      pEVar12 = *ppEVar14;
      do {
        pEVar4 = *ppEVar8;
        ppEVar8 = ppEVar8 + 1;
        *(Element **)pEVar12 = pEVar4;
        pEVar12 = pEVar4;
      } while (ppEVar8 != ppEVar14 + (ulong)(iVar10 - 2) + 2);
    }
    uVar11 = 0;
    *(undefined8 *)ppEVar14[lVar13] = *(undefined8 *)this;
    *(Element **)this = *ppEVar14;
  }
LAB_01123a56:
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar15) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar15 + (long)ppEVar14)) ||
     (ppEVar14 == *(Element ***)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,ppEVar14,uVar15);
  }
  else {
    *(Element ***)(phVar1 + 0x18) = ppEVar14;
  }
  return uVar11;
}

