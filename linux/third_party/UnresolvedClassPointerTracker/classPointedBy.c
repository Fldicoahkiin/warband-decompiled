// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::classPointedBy(hkClass const*, hkClass const**)  Linux 0x11c9860

/* hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::classPointedBy(hkClass
   const*, hkClass const**) */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::classPointedBy
          (UnresolvedClassPointerTracker *this,hkClass *param_1,hkClass **param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  hkClass *phVar4;
  hkClass **pphVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  
  phVar4 = *param_2;
  if (phVar4 != (hkClass *)0x0) {
    iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x10),(ulong)phVar4,0xffffffffffffffff);
    if (iVar6 != -1) {
      lVar9 = *(long *)this;
      lVar14 = (long)iVar6 * 0x10;
      plVar1 = (long *)(lVar9 + lVar14);
      pphVar5 = (hkClass **)*plVar1;
      while (pphVar5 != param_2) {
        iVar6 = (int)plVar1[1];
        if (iVar6 == -1) goto LAB_011c98ec;
        lVar14 = (long)iVar6 * 0x10;
        plVar1 = (long *)(lVar9 + lVar14);
        pphVar5 = (hkClass **)*plVar1;
      }
      if (param_1 == phVar4) {
        return;
      }
      iVar8 = (int)plVar1[1];
      if (iVar8 == -1) {
        iVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           (this + 0x10),(ulong)phVar4);
        lVar9 = (long)iVar8 * 0x10 + *(long *)(this + 0x10);
        iVar8 = (int)*(undefined8 *)(lVar9 + 8);
        if (iVar6 == iVar8) {
          *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
        }
        else {
          lVar11 = (long)iVar8 * 0x10;
          iVar3 = *(int *)(*(long *)this + lVar11 + 8);
          if (iVar6 == iVar3) {
            *(undefined4 *)(*(long *)this + lVar11 + 8) = 0xffffffff;
            iVar8 = iVar6;
          }
          else {
            *(long *)(lVar9 + 8) = (long)iVar3;
            *(undefined8 *)(*(long *)this + lVar14) = *(undefined8 *)(*(long *)this + lVar11);
            lVar14 = lVar11;
          }
        }
      }
      else {
        lVar14 = (long)iVar8 * 0x10;
        *plVar1 = *(long *)(lVar9 + lVar14);
        *(undefined4 *)(plVar1 + 1) = *(undefined4 *)(lVar9 + 8 + lVar14);
      }
      *(undefined4 *)(*(long *)this + 8 + lVar14) = *(undefined4 *)(this + 0x20);
      *(int *)(this + 0x20) = iVar8;
    }
  }
LAB_011c98ec:
  if (param_1 != (hkClass *)0x0) {
    uVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x10),(ulong)param_1,0xffffffffffffffff);
    uVar10 = (ulong)*(int *)(this + 0x20);
    if (*(int *)(this + 0x20) == -1) {
      uVar2 = *(uint *)(this + 8);
      if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10)
        ;
        uVar12 = *(uint *)(this + 8);
      }
      else {
        uVar12 = uVar2;
      }
      uVar10 = (ulong)(int)uVar2;
      *(uint *)(this + 8) = uVar12 + 1;
      puVar13 = (undefined8 *)(uVar10 * 0x10 + *(long *)this);
    }
    else {
      puVar13 = (undefined8 *)(uVar10 * 0x10 + *(long *)this);
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(puVar13 + 1);
    }
    *puVar13 = param_2;
    *(undefined4 *)(puVar13 + 1) = uVar7;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (this + 0x10),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
               uVar10);
  }
  *param_2 = param_1;
  return;
}

