// hkgpCgoInternal::bake()  Linux 0x13fe090

/* hkgpCgoInternal::bake() */

void __thiscall hkgpCgoInternal::bake(hkgpCgoInternal *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  uint *puVar18;
  hkGeometry *phVar19;
  ulong uVar20;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  if (*(long **)(this + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x50) + 0x18))();
  }
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
             *(int *)(*(long *)(this + 0x58) + 0x18));
  lVar14 = *(long *)(this + 0x58);
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  iVar16 = *(int *)(lVar14 + 0x18);
  lVar4 = *(long *)(lVar14 + 0x10);
  if (0 < iVar16) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar16,0x10);
    lVar14 = 0;
    do {
      puVar1 = (undefined4 *)(lVar4 + lVar14);
      uVar7 = puVar1[1];
      uVar8 = puVar1[2];
      uVar9 = puVar1[3];
      puVar2 = (undefined4 *)((long)local_40 * 0x10 + local_48 + lVar14);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      lVar14 = lVar14 + 0x10;
    } while (lVar14 != ((ulong)(iVar16 - 1) + 1) * 0x10);
    lVar14 = *(long *)(this + 0x58);
  }
  *(undefined4 *)(lVar14 + 0x18) = 0;
  local_40 = iVar16;
  if (-1 < *(int *)(lVar14 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar14 + 0x10),
               *(int *)(lVar14 + 0x1c) << 4);
  }
  *(undefined8 *)(lVar14 + 0x10) = 0;
  *(undefined4 *)(lVar14 + 0x1c) = 0x80000000;
  lVar14 = *(long *)(this + 0x58);
  *(undefined4 *)(lVar14 + 0x28) = 0;
  if (-1 < *(int *)(lVar14 + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar14 + 0x20),
               *(int *)(lVar14 + 0x2c) << 4);
  }
  *(undefined8 *)(lVar14 + 0x20) = 0;
  *(undefined4 *)(lVar14 + 0x2c) = 0x80000000;
  phVar19 = *(hkGeometry **)(this + 0x58);
  iVar16 = *(int *)(this + 0x98);
  if ((int)(*(uint *)(phVar19 + 0x2c) & 0x3fffffff) < iVar16) {
    iVar6 = (*(uint *)(phVar19 + 0x2c) & 0x3fffffff) * 2;
    if (iVar16 <= iVar6) {
      iVar16 = iVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar19 + 0x20,iVar16,0x10);
    phVar19 = *(hkGeometry **)(this + 0x58);
  }
  for (puVar5 = *(undefined8 **)(this + 0x90); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)*puVar5) {
    uVar11 = *(uint *)(phVar19 + 0x28);
    if (uVar11 == (*(uint *)(phVar19 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar19 + 0x20,0x10);
      uVar11 = *(uint *)(phVar19 + 0x28);
    }
    *(uint *)(phVar19 + 0x28) = uVar11 + 1;
    puVar18 = (uint *)((long)(int)uVar11 * 0x10 + *(long *)(phVar19 + 0x20));
    uVar20 = (ulong)*(int *)(puVar5[2] + 0x10);
    uVar11 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        &local_58,uVar20,0xffffffffffffffff);
    if ((int)uVar11 < 0) {
      lVar14 = *(long *)(this + 0x58);
      puVar15 = (undefined8 *)(uVar20 * 0x10 + local_48);
      uVar11 = *(uint *)(lVar14 + 0x18);
      uVar12 = uVar11;
      if (uVar11 == (*(uint *)(lVar14 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x10),
                   0x10);
        uVar12 = *(uint *)(lVar14 + 0x18);
      }
      uVar10 = puVar15[1];
      puVar17 = (undefined8 *)((long)(int)uVar12 * 0x10 + *(long *)(lVar14 + 0x10));
      *puVar17 = *puVar15;
      puVar17[1] = uVar10;
      *(int *)(lVar14 + 0x18) = *(int *)(lVar14 + 0x18) + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar20,(long)(int)uVar11);
    }
    uVar20 = (ulong)*(int *)(puVar5[3] + 0x10);
    uVar12 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        &local_58,uVar20,0xffffffffffffffff);
    if ((int)uVar12 < 0) {
      lVar14 = *(long *)(this + 0x58);
      puVar15 = (undefined8 *)(uVar20 * 0x10 + local_48);
      uVar12 = *(uint *)(lVar14 + 0x18);
      uVar13 = uVar12;
      if (uVar12 == (*(uint *)(lVar14 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x10),
                   0x10);
        uVar13 = *(uint *)(lVar14 + 0x18);
      }
      uVar10 = puVar15[1];
      puVar17 = (undefined8 *)((long)(int)uVar13 * 0x10 + *(long *)(lVar14 + 0x10));
      *puVar17 = *puVar15;
      puVar17[1] = uVar10;
      *(int *)(lVar14 + 0x18) = *(int *)(lVar14 + 0x18) + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar20,(long)(int)uVar12);
    }
    uVar20 = (ulong)*(int *)(puVar5[4] + 0x10);
    uVar13 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        &local_58,uVar20,0xffffffffffffffff);
    if ((int)uVar13 < 0) {
      lVar14 = *(long *)(this + 0x58);
      puVar15 = (undefined8 *)(uVar20 * 0x10 + local_48);
      uVar13 = *(uint *)(lVar14 + 0x18);
      uVar3 = uVar13;
      if (uVar13 == (*(uint *)(lVar14 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar14 + 0x10),
                   0x10);
        uVar3 = *(uint *)(lVar14 + 0x18);
      }
      uVar10 = puVar15[1];
      puVar17 = (undefined8 *)((long)(int)uVar3 * 0x10 + *(long *)(lVar14 + 0x10));
      *puVar17 = *puVar15;
      puVar17[1] = uVar10;
      *(int *)(lVar14 + 0x18) = *(int *)(lVar14 + 0x18) + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar20,(long)(int)uVar13);
    }
    uVar3 = *(uint *)((long)puVar5 + 0x4c);
    *puVar18 = uVar11;
    puVar18[1] = uVar12;
    puVar18[2] = uVar13;
    puVar18[3] = uVar3;
    phVar19 = *(hkGeometry **)(this + 0x58);
  }
  load(this,phVar19);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
  }
  local_48 = 0;
  local_3c = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58);
  return;
}

