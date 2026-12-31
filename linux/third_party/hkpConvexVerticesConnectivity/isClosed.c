// hkpConvexVerticesConnectivity::isClosed() const  Linux 0x12301a0

/* hkpConvexVerticesConnectivity::isClosed() const */

undefined8 __thiscall hkpConvexVerticesConnectivity::isClosed(hkpConvexVerticesConnectivity *this)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long local_60;
  int local_50;
  long *local_48;
  undefined4 local_40;
  int local_3c;
  
  iVar5 = *(int *)(this + 0x28);
  local_48 = (long *)0x0;
  local_40 = 0;
  local_3c = -1;
  if (0 < iVar5) {
    local_50 = 0;
    local_60 = 0;
    do {
      uVar6 = (uint)*(byte *)(*(long *)(this + 0x20) + local_60);
      lVar8 = *(long *)(this + 0x10) + (long)local_50 * 2;
      if (uVar6 != 0) {
        lVar13 = 0;
        lVar1 = (ulong)(uVar6 - 1) * 2 + 2;
        uVar4 = (uint)*(ushort *)
                       (lVar8 + -2 + (ulong)*(byte *)(*(long *)(this + 0x20) + local_60) * 2);
        do {
          while( true ) {
            uVar2 = *(ushort *)(lVar8 + lVar13);
            uVar12 = (uint)uVar2;
            if (uVar4 < uVar12) {
              uVar11 = 2;
              uVar7 = uVar4 << 0x10 | uVar12;
            }
            else {
              uVar11 = 1;
              uVar7 = (uint)uVar2 << 0x10 | uVar4;
            }
            iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_48,(ulong)(uVar7 + 1));
            uVar4 = uVar12;
            if (local_3c < iVar3) break;
            if (((uint)uVar11 & (uint)local_48[(long)iVar3 * 2 + 1]) != 0) goto LAB_01230350;
            lVar13 = lVar13 + 2;
            local_48[(long)iVar3 * 2 + 1] =
                 (ulong)((uint)uVar11 | (uint)local_48[(long)iVar3 * 2 + 1]);
            if (lVar13 == lVar1) goto LAB_012302e8;
          }
          lVar13 = lVar13 + 2;
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong)(uVar7 + 1),uVar11);
        } while (lVar13 != lVar1);
      }
LAB_012302e8:
      local_60 = local_60 + 1;
      local_50 = local_50 + uVar6;
    } while ((int)local_60 < iVar5);
    if (-1 < local_3c) {
      if (*local_48 == -1) {
        iVar5 = 0;
        plVar9 = local_48;
        do {
          iVar5 = iVar5 + 1;
          if (local_3c < iVar5) goto LAB_01230339;
          plVar9 = plVar9 + 2;
        } while (*plVar9 == -1);
        lVar8 = (long)iVar5 << 4;
      }
      else {
        lVar8 = 0;
        iVar5 = 0;
      }
      iVar3 = *(int *)((long)local_48 + lVar8 + 8);
      while (iVar3 == 3) {
        iVar5 = iVar5 + 1;
        if (local_3c < iVar5) goto LAB_01230339;
        lVar8 = (long)iVar5;
        if (local_48[lVar8 * 2] == -1) {
          plVar9 = local_48 + (lVar8 + 1) * 2;
          do {
            iVar5 = iVar5 + 1;
            if (local_3c < iVar5) {
              uVar10 = 1;
              goto LAB_01230352;
            }
            lVar8 = *plVar9;
            plVar9 = plVar9 + 2;
          } while (lVar8 == -1);
          lVar8 = (long)iVar5;
        }
        iVar3 = (int)local_48[lVar8 * 2 + 1];
      }
LAB_01230350:
      uVar10 = 0;
      goto LAB_01230352;
    }
  }
LAB_01230339:
  uVar10 = 1;
LAB_01230352:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  return uVar10;
}

