// hkpLinkedCollidable::sortEntries()  macOS 0x1008cc3d0

long FUN_1008cc3d0(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x78);
  if (1 < iVar3) {
    hkAlgorithm::
    quickSortRecursive<hkpLinkedCollidable::CollisionEntry,bool(*)(hkpLinkedCollidable::CollisionEntry_const&,hkpLinkedCollidable::CollisionEntry_const&)>
              (*(CollisionEntry **)(param_1 + 0x70),0,iVar3 + -1,FUN_1008cc390);
    iVar3 = *(int *)(param_1 + 0x78);
  }
  lVar2 = 0;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x70) + lVar2);
      *(short *)(lVar1 + 4 + (ulong)(*(long *)(lVar1 + 0x20) == param_1) * 2) = (short)iVar3;
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x78));
  }
  return lVar2;
}

