// hkPackfileObjectUpdateTracker::objectPointedBy(void*, void*)  Linux 0x11cb6c0

/* hkPackfileObjectUpdateTracker::objectPointedBy(void*, void*) */

void __thiscall
hkPackfileObjectUpdateTracker::objectPointedBy
          (hkPackfileObjectUpdateTracker *this,void *param_1,void *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  long lVar14;
  
  pvVar4 = *(void **)param_2;
  if (pvVar4 != (void *)0x0) {
    iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x28),(ulong)pvVar4,0xffffffffffffffff);
    if (iVar6 != -1) {
      lVar9 = *(long *)(this + 0x18);
      lVar14 = (long)iVar6 * 0x10;
      plVar1 = (long *)(lVar9 + lVar14);
      pvVar5 = (void *)*plVar1;
      while (pvVar5 != param_2) {
        iVar6 = (int)plVar1[1];
        if (iVar6 == -1) goto LAB_011cb74c;
        lVar14 = (long)iVar6 * 0x10;
        plVar1 = (long *)(lVar9 + lVar14);
        pvVar5 = (void *)*plVar1;
      }
      if (param_1 == pvVar4) {
        return;
      }
      iVar8 = (int)plVar1[1];
      if (iVar8 == -1) {
        iVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           (this + 0x28),(ulong)pvVar4);
        lVar9 = (long)iVar8 * 0x10 + *(long *)(this + 0x28);
        iVar8 = (int)*(undefined8 *)(lVar9 + 8);
        if (iVar6 == iVar8) {
          *(undefined8 *)(lVar9 + 8) = 0xffffffffffffffff;
        }
        else {
          lVar11 = (long)iVar8 * 0x10;
          iVar3 = *(int *)(*(long *)(this + 0x18) + lVar11 + 8);
          if (iVar6 == iVar3) {
            *(undefined4 *)(*(long *)(this + 0x18) + lVar11 + 8) = 0xffffffff;
            iVar8 = iVar6;
          }
          else {
            *(long *)(lVar9 + 8) = (long)iVar3;
            *(undefined8 *)(*(long *)(this + 0x18) + lVar14) =
                 *(undefined8 *)(*(long *)(this + 0x18) + lVar11);
            lVar14 = lVar11;
          }
        }
      }
      else {
        lVar14 = (long)iVar8 * 0x10;
        *plVar1 = *(long *)(lVar9 + lVar14);
        *(undefined4 *)(plVar1 + 1) = *(undefined4 *)(lVar9 + 8 + lVar14);
      }
      *(undefined4 *)(*(long *)(this + 0x18) + 8 + lVar14) = *(undefined4 *)(this + 0x38);
      *(int *)(this + 0x38) = iVar8;
    }
  }
LAB_011cb74c:
  if (param_1 != (void *)0x0) {
    uVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x28),(ulong)param_1,0xffffffffffffffff);
    uVar10 = (ulong)*(int *)(this + 0x38);
    if (*(int *)(this + 0x38) == -1) {
      uVar2 = *(uint *)(this + 0x20);
      if (uVar2 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,0x10);
        uVar12 = *(uint *)(this + 0x20);
      }
      else {
        uVar12 = uVar2;
      }
      uVar10 = (ulong)(int)uVar2;
      *(uint *)(this + 0x20) = uVar12 + 1;
      puVar13 = (undefined8 *)(uVar10 * 0x10 + *(long *)(this + 0x18));
    }
    else {
      puVar13 = (undefined8 *)(uVar10 * 0x10 + *(long *)(this + 0x18));
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(puVar13 + 1);
    }
    *puVar13 = param_2;
    *(undefined4 *)(puVar13 + 1) = uVar7;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (this + 0x28),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
               uVar10);
  }
  *(void **)param_2 = param_1;
  return;
}

