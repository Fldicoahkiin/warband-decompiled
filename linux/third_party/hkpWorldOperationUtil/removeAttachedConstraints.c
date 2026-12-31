// hkpWorldOperationUtil::removeAttachedConstraints(hkpEntity*, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x127c270

/* hkpWorldOperationUtil::removeAttachedConstraints(hkpEntity*, hkArray<hkpConstraintInstance*,
   hkContainerHeapAllocator>&) */

void hkpWorldOperationUtil::removeAttachedConstraints(hkpEntity *param_1,hkArray *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(ushort *)(param_1 + 0x100) - 1;
  if (uVar4 != 0xffffffff) {
    lVar5 = (long)(int)uVar4 * 0x50;
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0xf8) + lVar5);
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar6 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar6) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
      }
      removeConstraintImmediately(uVar2,lVar3,0);
      uVar1 = *(uint *)(param_2 + 8);
      if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8)
        ;
        uVar1 = *(uint *)(param_2 + 8);
      }
      lVar5 = lVar5 + -0x50;
      *(long *)(*(long *)param_2 + (long)(int)uVar1 * 8) = lVar3;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    } while (lVar5 != ((long)(int)uVar4 - (ulong)uVar4) * 0x50 + -0x50);
  }
  uVar4 = *(int *)(param_1 + 0x110) - 1;
  if (-1 < (int)uVar4) {
    lVar5 = (long)(int)uVar4 * 8;
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x108) + lVar5);
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar6 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar6) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
      }
      removeConstraintImmediately(uVar2,lVar3,0);
      uVar1 = *(uint *)(param_2 + 8);
      if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8)
        ;
        uVar1 = *(uint *)(param_2 + 8);
      }
      lVar5 = lVar5 + -8;
      *(long *)(*(long *)param_2 + (long)(int)uVar1 * 8) = lVar3;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    } while (lVar5 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
  }
  return;
}

