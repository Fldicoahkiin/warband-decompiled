// hkPackfileObjectUpdateTracker::replaceObject(void*, void*, hkClass const*)  Linux 0x11cb2a0

/* hkPackfileObjectUpdateTracker::replaceObject(void*, void*, hkClass const*) */

void __thiscall
hkPackfileObjectUpdateTracker::replaceObject
          (hkPackfileObjectUpdateTracker *this,void *param_1,void *param_2,hkClass *param_3)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  hkPackfileObjectUpdateTracker *phVar1;
  uint uVar2;
  undefined8 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  Dummy *pDVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  bool bVar14;
  
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x28);
  phVar1 = this + 0x18;
  iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    (this_00,(ulong)param_1,0xffffffffffffffff);
  if (param_2 == (void *)0x0) {
    bVar14 = false;
    iVar5 = -1;
  }
  else {
    iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (this_00,(ulong)param_2,0xffffffffffffffff);
    bVar14 = iVar5 != -1;
  }
  if (iVar4 == -1) {
    if ((!bVar14) && (param_2 != (void *)0x0)) goto LAB_011cb3f1;
  }
  else {
    lVar7 = *(long *)(this + 0x18);
    if (iVar5 == -1) {
      do {
        **(undefined8 **)(lVar7 + (long)iVar4 * 0x10) = param_2;
        lVar7 = *(long *)(this + 0x18);
        iVar4 = *(int *)(lVar7 + 8 + (long)iVar4 * 0x10);
      } while (iVar4 != -1);
    }
    else {
      do {
        puVar3 = *(undefined8 **)(lVar7 + (long)iVar4 * 0x10);
        *puVar3 = param_2;
        uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(this + 0x28),(ulong)param_2,0xffffffffffffffff);
        uVar10 = (ulong)*(int *)(this + 0x38);
        if (*(int *)(this + 0x38) == -1) {
          uVar2 = *(uint *)(this + 0x20);
          uVar12 = uVar2;
          if (uVar2 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x10);
            uVar12 = *(uint *)(this + 0x20);
          }
          uVar10 = (ulong)(int)uVar2;
          *(uint *)(this + 0x20) = uVar12 + 1;
          lVar11 = uVar10 << 4;
          lVar7 = *(long *)phVar1;
        }
        else {
          lVar7 = *(long *)phVar1;
          lVar11 = uVar10 * 0x10;
          *(undefined4 *)(this + 0x38) = *(undefined4 *)(lVar7 + 8 + lVar11);
        }
        *(undefined8 *)(lVar11 + lVar7) = puVar3;
        *(undefined4 *)((undefined8 *)(lVar11 + lVar7) + 1) = uVar6;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   (this + 0x28),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (ulong)param_2,uVar10);
        lVar7 = *(long *)(this + 0x18);
        iVar4 = *(int *)(lVar7 + 8 + (long)iVar4 * 0x10);
      } while (iVar4 != -1);
    }
    if ((!bVar14) && (param_2 != (void *)0x0)) {
      pDVar8 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        findKey(this_00,(ulong)param_1);
      uVar9 = *(undefined8 *)((long)(int)pDVar8 * 0x10 + *(long *)(this + 0x28) + 8);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,pDVar8);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_2,
                 (long)(int)uVar9);
      goto LAB_011cb3f1;
    }
  }
  pDVar8 = (Dummy *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              (this_00,(ulong)param_1);
  uVar9 = *(undefined8 *)((long)(int)pDVar8 * 0x10 + *(long *)(this + 0x28) + 8);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove(this_00,pDVar8);
  iVar4 = (int)uVar9;
  if (iVar4 != -1) {
    iVar5 = iVar4;
    do {
      lVar7 = *(long *)(this + 0x18) + (long)iVar5 * 0x10;
      iVar5 = *(int *)(lVar7 + 8);
    } while (iVar5 != -1);
    *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(this + 0x38);
    *(int *)(this + 0x38) = iVar4;
  }
LAB_011cb3f1:
  lVar7 = *(long *)(this + 0x10);
  lVar11 = 0;
  iVar4 = 0;
  if (0 < *(int *)(lVar7 + 0x80)) {
    do {
      while (lVar13 = *(long *)(lVar7 + 0x78) + lVar11, param_1 != *(void **)(lVar13 + 8)) {
        iVar4 = iVar4 + 1;
        lVar11 = lVar11 + 0x10;
        if (*(int *)(lVar7 + 0x80) <= iVar4) goto LAB_011cb440;
      }
      *(void **)(lVar13 + 8) = param_2;
      iVar4 = iVar4 + 1;
      lVar11 = lVar11 + 0x10;
      lVar7 = *(long *)(this + 0x10);
    } while (iVar4 < *(int *)(lVar7 + 0x80));
  }
LAB_011cb440:
  (**(code **)(*(long *)this + 0x50))(this,param_1);
  if (param_3 == (hkClass *)0x0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x48);
  uVar9 = hkClass::getName(param_3);
                    /* WARNING: Could not recover jumptable at 0x011cb485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,param_2,uVar9);
  return;
}

