// hkpLinkedCollidable::getCollisionEntriesSorted(hkArray<hkpLinkedCollidable::CollisionEntry, hkContainerHeapAllocator>&) const  Linux 0x1401640

/* hkpLinkedCollidable::getCollisionEntriesSorted(hkArray<hkpLinkedCollidable::CollisionEntry,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpLinkedCollidable::getCollisionEntriesSorted(hkpLinkedCollidable *this,hkArray *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  iVar1 = *(int *)(this + 0x78);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar1 <= *(int *)(param_1 + 8)) {
    iVar7 = iVar1;
  }
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    iVar5 = iVar1;
    if (iVar1 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,0x10);
  }
  lVar4 = *(long *)(this + 0x70);
  lVar6 = *(long *)param_1;
  if (0 < iVar7) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar4 + lVar3);
      *(undefined8 *)(lVar6 + 8 + lVar3) = *(undefined8 *)(lVar4 + 8 + lVar3);
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != ((ulong)(iVar7 - 1) + 1) * 0x10);
    lVar4 = *(long *)(this + 0x70);
    lVar6 = *(long *)param_1;
  }
  lVar4 = lVar4 + (long)iVar7 * 0x10;
  lVar6 = lVar6 + (long)iVar7 * 0x10;
  if (0 < iVar1 - iVar7) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar4 + lVar3);
      *(undefined8 *)(lVar6 + 8 + lVar3) = *(undefined8 *)(lVar4 + 8 + lVar3);
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != ((ulong)((iVar1 - iVar7) - 1) + 1) * 0x10);
  }
  *(int *)(param_1 + 8) = iVar1;
  if ((this[(long)(char)this[0x20] + 0x15c] == (hkpLinkedCollidable)0x5) && (1 < iVar1)) {
    FUN_01401510(*(undefined8 *)param_1,iVar1 + -1);
    return;
  }
  return;
}

