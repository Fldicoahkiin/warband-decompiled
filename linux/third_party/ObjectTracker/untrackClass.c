// hkDataWorldDict::ObjectTracker::untrackClass(hkDataClassDict*)  Linux 0x13574c0

/* hkDataWorldDict::ObjectTracker::untrackClass(hkDataClassDict*) */

void __thiscall
hkDataWorldDict::ObjectTracker::untrackClass(ObjectTracker *this,hkDataClassDict *param_1)

{
  int *piVar1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_01;
  hkLifoAllocator *phVar2;
  hkDataClassDict *phVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  hkDataClassDict *phVar9;
  void *extraout_RAX;
  ulong uVar10;
  hkDataClassDict *phVar11;
  void *extraout_RAX_00;
  void *pvVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  undefined8 *in_FS_OFFSET;
  bool bVar16;
  bool bVar17;
  long local_b8;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *local_a8;
  hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
  *local_98;
  ulong local_88;
  int local_80;
  void *local_78;
  uint local_70;
  uint local_6c;
  void *local_68;
  int local_60;
  void *local_58;
  uint local_50;
  uint local_4c;
  void *local_48;
  int local_40;
  
  local_88 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  if (local_88 == 0) {
    local_88 = 0;
    plVar8 = (long *)0x0;
  }
  else {
    plVar8 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                (this + 8),local_88,0);
  }
  local_a8 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8);
  removeClassContent(this,param_1);
  phVar9 = (hkDataClassDict *)(**(code **)(*plVar8 + 0x28))(plVar8);
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x30);
  if ((phVar9 != (hkDataClassDict *)0x0) &&
     (iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (this_00,(ulong)phVar9,0xffffffffffffffff), iVar6 != -1)) {
    plVar8 = (long *)(*(long *)(this + 0x20) + (long)iVar6 * 0x10);
    if ((hkDataClassDict *)*plVar8 != param_1) {
      do {
        iVar6 = (int)plVar8[1];
        if (iVar6 == -1) goto LAB_0135759d;
        plVar8 = (long *)((long)iVar6 * 0x10 + *(long *)(this + 0x20));
      } while ((hkDataClassDict *)*plVar8 != param_1);
    }
    hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
    ::removeByIndex((hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
                     *)(this + 0x20),phVar9,iVar6);
  }
LAB_0135759d:
  local_98 = (hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
              *)(this + 0x20);
  hkDataClassDict::selfDestruct(param_1);
  local_70 = 0;
  local_78 = (void *)0x0;
  local_6c = 0x80000000;
  local_60 = 0x40;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_68 = *(void **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < 0x200) || (*(ulong *)(phVar2 + 0x20) < (long)local_68 + 0x200U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0x200);
    local_68 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)local_68 + 0x200U;
  }
  local_6c = 0x80000040;
  local_78 = local_68;
  iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,(ulong)param_1,0xffffffffffffffff);
  bVar16 = iVar6 != -1;
  if (bVar16) {
    lVar15 = *(long *)(this + 0x20);
    do {
      uVar5 = *(undefined8 *)(lVar15 + (long)iVar6 * 0x10);
      if ((local_6c & 0x3fffffff) == local_70) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,8);
      }
      *(undefined8 *)((long)local_78 + (long)(int)local_70 * 8) = uVar5;
      lVar15 = *(long *)(this + 0x20);
      local_70 = local_70 + 1;
      iVar6 = *(int *)(lVar15 + 8 + (long)iVar6 * 0x10);
    } while (iVar6 != -1);
  }
  this_01 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x90);
  local_b8 = 0;
  local_80 = 0;
  if (0 < (int)local_70) {
    do {
      phVar9 = *(hkDataClassDict **)((long)local_78 + local_b8);
      uVar10 = (**(code **)(*(long *)phVar9 + 0x18))(phVar9);
      if (uVar10 == 0) {
        uVar10 = 0;
        plVar8 = (long *)0x0;
      }
      else {
        plVar8 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                         getWithDefault(local_a8,uVar10,0);
      }
      removeClassContent(this,phVar9);
      phVar11 = (hkDataClassDict *)(**(code **)(*plVar8 + 0x28))(plVar8);
      if ((phVar11 != (hkDataClassDict *)0x0) &&
         (iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(this_00,(ulong)phVar11,0xffffffffffffffff), iVar6 != -1)) {
        puVar13 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)local_98);
        phVar3 = (hkDataClassDict *)*puVar13;
        while (phVar9 != phVar3) {
          iVar6 = *(int *)(puVar13 + 1);
          if (iVar6 == -1) goto LAB_0135770b;
          puVar13 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)local_98);
          phVar3 = (hkDataClassDict *)*puVar13;
        }
        hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
        ::removeByIndex(local_98,phVar11,iVar6);
      }
LAB_0135770b:
      plVar8 = *(long **)(*(long *)(phVar9 + 0x10) + 0x18);
      *(undefined4 *)(phVar9 + 0x48) = 0;
      if (-1 < *(int *)(phVar9 + 0x4c)) {
        (**(code **)(*plVar8 + 0x28))
                  (plVar8,*(undefined8 *)(phVar9 + 0x40),*(int *)(phVar9 + 0x4c) << 5);
      }
      lVar15 = 0;
      *(undefined8 *)(phVar9 + 0x40) = 0;
      *(undefined4 *)(phVar9 + 0x4c) = 0x80000000;
      if (0 < *(int *)(phVar9 + 0x38)) {
        do {
          lVar4 = *(long *)(*(long *)(phVar9 + 0x30) + lVar15 * 8);
          *(undefined4 *)(lVar4 + 0x10) = 0;
          if (-1 < *(int *)(lVar4 + 0x14)) {
            (**(code **)(*plVar8 + 0x28))
                      (plVar8,*(undefined8 *)(lVar4 + 8),*(int *)(lVar4 + 0x14) << 4);
          }
          *(undefined8 *)(lVar4 + 8) = 0;
          *(undefined4 *)(lVar4 + 0x14) = 0x80000000;
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar4,0x18);
          iVar6 = (int)lVar15;
          lVar15 = lVar15 + 1;
        } while (iVar6 + 1 < *(int *)(phVar9 + 0x38));
      }
      *(undefined4 *)(phVar9 + 0x38) = 0;
      if (-1 < *(int *)(phVar9 + 0x3c)) {
        (**(code **)(*plVar8 + 0x28))
                  (plVar8,*(undefined8 *)(phVar9 + 0x30),*(int *)(phVar9 + 0x3c) << 3);
      }
      *(undefined8 *)(phVar9 + 0x30) = 0;
      *(undefined4 *)(phVar9 + 0x3c) = 0x80000000;
      hkReferencedObject::addReference((hkReferencedObject *)&DAT_0488e9b0);
      plVar8 = *(long **)(phVar9 + 0x18);
      if ((plVar8 != (long *)0x0) && (*(short *)((long)plVar8 + 10) != 0)) {
        do {
          uVar7 = *(uint *)(plVar8 + 1);
          LOCK();
          bVar17 = uVar7 == *(uint *)(plVar8 + 1);
          if (bVar17) {
            *(uint *)(plVar8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar17);
        if ((short)(uVar7 - 1) == 0) {
          (**(code **)(*plVar8 + 0x20))();
        }
      }
      local_50 = 0;
      *(undefined8 **)(phVar9 + 0x18) = &DAT_0488e9b0;
      local_58 = (void *)0x0;
      local_4c = 0x80000000;
      local_40 = 0x40;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar12 = *(void **)(phVar2 + 0x18);
      if ((*(int *)(phVar2 + 0x10) < 0x200) || (*(ulong *)(phVar2 + 0x20) < (long)pvVar12 + 0x200U))
      {
        hkLifoAllocator::allocateFromNewSlab(phVar2,0x200);
        pvVar12 = extraout_RAX_00;
      }
      else {
        *(ulong *)(phVar2 + 0x18) = (long)pvVar12 + 0x200U;
      }
      local_4c = 0x80000040;
      local_58 = pvVar12;
      local_48 = pvVar12;
      iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (this_00,(ulong)phVar9,0xffffffffffffffff);
      bVar17 = iVar6 != -1;
      if (bVar17) {
        lVar15 = *(long *)(this + 0x20);
        do {
          uVar5 = *(undefined8 *)(lVar15 + (long)iVar6 * 0x10);
          if ((local_4c & 0x3fffffff) == local_50) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,8);
          }
          *(undefined8 *)((long)local_58 + (long)(int)local_50 * 8) = uVar5;
          lVar15 = *(long *)(this + 0x20);
          local_50 = local_50 + 1;
          iVar6 = *(int *)(lVar15 + 8 + (long)iVar6 * 0x10);
        } while (iVar6 != -1);
      }
      lVar15 = 0;
      iVar6 = 0;
      if (0 < (int)local_50) {
        do {
          untrackClass(this,*(hkDataClassDict **)((long)local_58 + lVar15));
          plVar8 = *(long **)((long)local_58 + lVar15);
          piVar1 = (int *)((long)plVar8 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar8 + 8))();
          }
          iVar6 = iVar6 + 1;
          lVar15 = lVar15 + 8;
        } while (iVar6 < (int)local_50);
      }
      if (bVar17) {
        hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
        ::removeKey(local_98,phVar9);
      }
      uVar7 = 0;
      if (local_58 != local_48) {
        uVar7 = local_50;
      }
      uVar14 = local_40 * 8 + 0x7fU & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar2 + 0x10) < (int)uVar14) ||
          (*(long *)(phVar2 + 0x18) != (long)(int)uVar14 + (long)local_48)) ||
         (local_48 == *(void **)(phVar2 + 0x28))) {
        local_50 = uVar7;
        hkLifoAllocator::slowBlockFree(phVar2,local_48,uVar14);
      }
      else {
        *(void **)(phVar2 + 0x18) = local_48;
      }
      local_50 = 0;
      if (-1 < (int)local_4c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
      }
      plVar8 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                       getWithDefault(this_01,uVar10,0);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_01,uVar10);
      if (*(short *)((long)plVar8 + 10) != 0) {
        do {
          uVar7 = *(uint *)(plVar8 + 1);
          LOCK();
          bVar17 = uVar7 == *(uint *)(plVar8 + 1);
          if (bVar17) {
            *(uint *)(plVar8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar17);
        if ((short)(uVar7 - 1) == 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(local_a8,uVar10);
      plVar8 = *(long **)((long)local_78 + local_b8);
      piVar1 = (int *)((long)plVar8 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar8 + 8))();
      }
      local_80 = local_80 + 1;
      local_b8 = local_b8 + 8;
    } while (local_80 < (int)local_70);
  }
  if (bVar16) {
    hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
    ::removeKey(local_98,param_1);
  }
  uVar7 = 0;
  if (local_78 != local_68) {
    uVar7 = local_70;
  }
  uVar14 = local_60 * 8 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar14) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar14 + (long)local_68)) ||
     (local_68 == *(void **)(phVar2 + 0x28))) {
    local_70 = uVar7;
    hkLifoAllocator::slowBlockFree(phVar2,local_68,uVar14);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 8);
  }
  plVar8 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                             (this_01,local_88,0);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_01,local_88);
  if (*(short *)((long)plVar8 + 10) != 0) {
    do {
      uVar7 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar16 = uVar7 == *(uint *)(plVar8 + 1);
      if (bVar16) {
        *(uint *)(plVar8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
    if ((short)(uVar7 - 1) == 0) {
      (**(code **)(*plVar8 + 0x20))(plVar8);
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(local_a8,local_88);
  return;
}

