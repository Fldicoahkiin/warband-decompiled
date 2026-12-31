// hkgpConvexHull::generateGeometry(hkgpConvexHull::Inputs, hkGeometry&, int, bool) const  Linux 0x13bbc30

/* WARNING: Removing unreachable block (ram,0x013bbdc9) */
/* WARNING: Removing unreachable block (ram,0x013bbfc3) */
/* hkgpConvexHull::generateGeometry(hkgpConvexHull::Inputs, hkGeometry&, int, bool) const */

void __thiscall
hkgpConvexHull::generateGeometry
          (hkgpConvexHull *this,int param_2,long param_3,undefined4 param_4,char param_5)

{
  undefined1 (*pauVar1) [12];
  long lVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined1 auVar7 [12];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  undefined4 uVar15;
  long *plVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  undefined4 *puVar21;
  float *pfVar22;
  undefined4 *local_48;
  uint local_40;
  uint local_3c;
  
  lVar20 = *(long *)(this + 0x10);
  if (*(int *)(lVar20 + 0x1e0) == 2) {
    local_40 = 0;
    iVar4 = *(int *)(param_3 + 0x18);
    local_48 = (undefined4 *)0x0;
    local_3c = 0x80000000;
    iVar17 = *(int *)(lVar20 + 0x38);
    uVar14 = *(uint *)(param_3 + 0x1c) & 0x3fffffff;
    iVar19 = iVar4 + iVar17;
    iVar18 = iVar4;
    if ((int)uVar14 < iVar19) {
      iVar18 = uVar14 * 2;
      if (iVar19 <= iVar18) {
        iVar19 = iVar18;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_3 + 0x10),
                 iVar19,0x10);
      iVar18 = *(int *)(param_3 + 0x18);
    }
    *(int *)(param_3 + 0x18) = iVar18 + iVar17;
    pfVar22 = (float *)((long)iVar4 * 0x10 + *(long *)(param_3 + 0x10));
    iVar18 = (*(int *)(*(long *)(this + 0x10) + 0x38) + -2) * (2 - (uint)(param_5 == '\0'));
    iVar19 = *(int *)(param_3 + 0x28);
    uVar14 = *(uint *)(param_3 + 0x2c) & 0x3fffffff;
    iVar17 = iVar18 + iVar19;
    if ((int)uVar14 < iVar17) {
      iVar6 = uVar14 * 2;
      if (iVar17 < iVar6) {
        iVar17 = iVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_3 + 0x20),
                 iVar17,0x10);
      iVar17 = *(int *)(param_3 + 0x28) + iVar18;
    }
    *(int *)(param_3 + 0x28) = iVar17;
    lVar20 = *(long *)(this + 0x10);
    puVar21 = (undefined4 *)((long)iVar19 * 0x10 + *(long *)(param_3 + 0x20));
    iVar19 = *(int *)(lVar20 + 0x38);
    if ((int)(local_3c & 0x3fffffff) < iVar19) {
      iVar17 = (local_3c & 0x3fffffff) * 2;
      if (iVar19 <= iVar17) {
        iVar19 = iVar17;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar19,4);
      lVar20 = *(long *)(this + 0x10);
    }
    plVar16 = *(long **)(lVar20 + 0x30);
    if (plVar16 != (long *)0x0) {
      if (param_2 == 0) {
        do {
          local_48[(int)local_40] = local_40 + iVar4;
          local_40 = local_40 + 1;
          lVar20 = plVar16[3];
          *(long *)pfVar22 = plVar16[2];
          *(long *)(pfVar22 + 2) = lVar20;
          plVar16 = (long *)*plVar16;
          pfVar22 = pfVar22 + 4;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          local_48[(int)local_40] = local_40 + iVar4;
          local_40 = local_40 + 1;
          lVar20 = *(long *)(this + 0x10);
          pauVar1 = (undefined1 (*) [12])(plVar16 + 4);
          lVar2 = *(long *)*pauVar1;
          auVar7 = *pauVar1;
          fVar8 = *(float *)(lVar20 + 0x134);
          fVar9 = *(float *)(lVar20 + 0x138);
          fVar10 = *(float *)(lVar20 + 0x13c);
          fVar11 = *(float *)(lVar20 + 0x114);
          fVar12 = *(float *)(lVar20 + 0x118);
          fVar13 = *(float *)(lVar20 + 0x11c);
          *pfVar22 = (float)(int)*(long *)*pauVar1 * *(float *)(lVar20 + 0x130) +
                     *(float *)(lVar20 + 0x110);
          pfVar22[1] = (float)(int)((ulong)lVar2 >> 0x20) * fVar8 + fVar11;
          pfVar22[2] = (float)auVar7._8_4_ * fVar9 + fVar12;
          pfVar22[3] = fVar10 * 0.0 + fVar13;
          plVar16 = (long *)*plVar16;
          pfVar22 = pfVar22 + 4;
        } while (plVar16 != (long *)0x0);
      }
    }
    if (2 < (int)local_40) {
      if (param_5 == '\0') {
        lVar20 = 4;
        do {
          *puVar21 = *local_48;
          puVar3 = (undefined4 *)((long)local_48 + lVar20);
          lVar20 = lVar20 + 4;
          puVar21[1] = *puVar3;
          uVar15 = *(undefined4 *)((long)local_48 + lVar20);
          puVar21[3] = param_4;
          puVar21[2] = uVar15;
          puVar21 = puVar21 + 4;
        } while ((ulong)(local_40 - 3) * 4 + 8 != lVar20);
      }
      else {
        lVar20 = 4;
        do {
          lVar2 = lVar20 + 4;
          *puVar21 = *local_48;
          puVar21[1] = *(undefined4 *)((long)local_48 + lVar20);
          uVar15 = *(undefined4 *)((long)local_48 + lVar2);
          puVar21[3] = param_4;
          puVar21[2] = uVar15;
          puVar21[4] = *local_48;
          puVar21[5] = *(undefined4 *)((long)local_48 + lVar2);
          uVar15 = *(undefined4 *)((long)local_48 + lVar20);
          puVar21[7] = param_4;
          puVar21[6] = uVar15;
          lVar20 = lVar2;
          puVar21 = puVar21 + 8;
        } while ((ulong)(local_40 - 3) * 4 + 8 != lVar2);
      }
    }
    local_40 = 0;
    if (-1 < (int)local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
      return;
    }
  }
  else if (*(int *)(lVar20 + 0x1e0) == 3) {
    iVar19 = *(int *)(param_3 + 0x18);
    local_40 = 0;
    local_48 = (undefined4 *)0x0;
    local_3c = 0xffffffff;
    iVar4 = *(int *)(lVar20 + 0x38);
    iVar17 = iVar19 + iVar4;
    uVar14 = *(uint *)(param_3 + 0x1c) & 0x3fffffff;
    if ((int)uVar14 < iVar17) {
      iVar18 = uVar14 * 2;
      if (iVar17 <= iVar18) {
        iVar17 = iVar18;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_3 + 0x10),
                 iVar17,0x10);
      iVar17 = *(int *)(param_3 + 0x18) + iVar4;
    }
    *(int *)(param_3 + 0x18) = iVar17;
    iVar4 = *(int *)(param_3 + 0x28);
    iVar17 = *(int *)(*(long *)(this + 0x10) + 0x50);
    pfVar22 = (float *)((long)iVar19 * 0x10 + *(long *)(param_3 + 0x10));
    iVar18 = iVar17 + iVar4;
    uVar14 = *(uint *)(param_3 + 0x2c) & 0x3fffffff;
    if ((int)uVar14 < iVar18) {
      iVar6 = uVar14 * 2;
      if (iVar18 <= iVar6) {
        iVar18 = iVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_3 + 0x20),
                 iVar18,0x10);
      iVar18 = *(int *)(param_3 + 0x28) + iVar17;
    }
    *(int *)(param_3 + 0x28) = iVar18;
    puVar21 = (undefined4 *)((long)iVar4 * 0x10 + *(long *)(param_3 + 0x20));
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
               *(int *)(*(long *)(this + 0x10) + 0x38));
    lVar20 = *(long *)(this + 0x10);
    plVar16 = *(long **)(lVar20 + 0x30);
    if (plVar16 != (long *)0x0) {
      if (param_2 == 0) {
        do {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong)plVar16,(long)(int)((local_40 & 0x7fffffff) + iVar19));
          lVar20 = plVar16[3];
          *(long *)pfVar22 = plVar16[2];
          *(long *)(pfVar22 + 2) = lVar20;
          plVar16 = (long *)*plVar16;
          pfVar22 = pfVar22 + 4;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong)plVar16,(long)(int)((local_40 & 0x7fffffff) + iVar19));
          lVar20 = *(long *)(this + 0x10);
          pauVar1 = (undefined1 (*) [12])(plVar16 + 4);
          lVar2 = *(long *)*pauVar1;
          auVar7 = *pauVar1;
          fVar8 = *(float *)(lVar20 + 0x134);
          fVar9 = *(float *)(lVar20 + 0x138);
          fVar10 = *(float *)(lVar20 + 0x13c);
          fVar11 = *(float *)(lVar20 + 0x114);
          fVar12 = *(float *)(lVar20 + 0x118);
          fVar13 = *(float *)(lVar20 + 0x11c);
          *pfVar22 = (float)(int)*(long *)*pauVar1 * *(float *)(lVar20 + 0x130) +
                     *(float *)(lVar20 + 0x110);
          pfVar22[1] = (float)(int)((ulong)lVar2 >> 0x20) * fVar8 + fVar11;
          pfVar22[2] = (float)auVar7._8_4_ * fVar9 + fVar12;
          pfVar22[3] = fVar10 * 0.0 + fVar13;
          plVar16 = (long *)*plVar16;
          pfVar22 = pfVar22 + 4;
        } while (plVar16 != (long *)0x0);
      }
      lVar20 = *(long *)(this + 0x10);
    }
    for (puVar5 = *(undefined8 **)(lVar20 + 0x48); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)*puVar5) {
      uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                         ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          &local_48,puVar5[2],0xffffffffffffffff);
      *puVar21 = uVar15;
      uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                         ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          &local_48,puVar5[3],0xffffffffffffffff);
      puVar21[1] = uVar15;
      uVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                         ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          &local_48,puVar5[4],0xffffffffffffffff);
      puVar21[3] = param_4;
      puVar21[2] = uVar15;
      puVar21 = puVar21 + 4;
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
    return;
  }
  return;
}

