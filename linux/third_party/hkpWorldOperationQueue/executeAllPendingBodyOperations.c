// hkpWorldOperationQueue::executeAllPendingBodyOperations()  Linux 0x1277ce0

/* hkpWorldOperationQueue::executeAllPendingBodyOperations() */

void __thiscall
hkpWorldOperationQueue::executeAllPendingBodyOperations(hkpWorldOperationQueue *this)

{
  hkpBodyOperationEntry *phVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  hkpBodyOperationEntry *phVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  hkpBodyOperationEntry *phVar10;
  bool bVar11;
  undefined1 local_48;
  undefined1 local_47;
  
LAB_01277cfa:
  iVar2 = *(int *)(this + 0x30);
  do {
    if (iVar2 == 0) {
      return;
    }
    *(undefined4 *)(this + 0x30) = 0;
    phVar5 = *(hkpBodyOperationEntry **)(this + 0x28);
    *(undefined8 *)(this + 0x28) = 0;
    iVar3 = *(int *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = 0x80000000;
    *(undefined4 *)(*(long *)(this + 0x10) + 0xe4) = 0;
    if ((*(uint *)(this + 0x34) & 0x3fffffff) < 0x10) {
      uVar4 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
      uVar9 = 0x10;
      if (0xf < uVar4) {
        uVar9 = uVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,uVar9,0x18);
    }
    if (iVar2 < 2) {
      if (0 < iVar2) goto LAB_01277d80;
      hkReferencedObject::lockAll();
    }
    else {
      hkAlgorithm::
      quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
                (phVar5,0,iVar2 + -1,hkpWorldBodyOperationQueueSortCmp);
LAB_01277d80:
      phVar10 = phVar5;
      do {
        local_48 = 0;
        local_47 = 1;
        phVar1 = phVar10 + 8;
        uVar6 = *(undefined8 *)phVar10;
        phVar10 = phVar10 + 0x18;
        (**(code **)(**(long **)phVar1 + 0x28))(*(long **)phVar1,uVar6,&local_48);
      } while (phVar10 != phVar5 + (ulong)(iVar2 - 1) * 0x18 + 0x18);
      hkReferencedObject::lockAll();
      phVar10 = phVar5;
      do {
        plVar7 = *(long **)phVar10;
        plVar8 = *(long **)(phVar10 + 8);
        if (*(short *)((long)plVar7 + 10) != 0) {
          do {
            uVar4 = *(uint *)(plVar7 + 1);
            LOCK();
            bVar11 = uVar4 == *(uint *)(plVar7 + 1);
            if (bVar11) {
              *(uint *)(plVar7 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar11);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*plVar7 + 0x20))();
          }
        }
        if (*(short *)((long)plVar8 + 10) != 0) {
          do {
            uVar4 = *(uint *)(plVar8 + 1);
            LOCK();
            bVar11 = uVar4 == *(uint *)(plVar8 + 1);
            if (bVar11) {
              *(uint *)(plVar8 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar11);
          if ((short)(uVar4 - 1) == 0) {
            (**(code **)(*plVar8 + 0x20))(plVar8);
          }
        }
        phVar10 = phVar10 + 0x18;
      } while (phVar10 != phVar5 + (ulong)(iVar2 - 1) * 0x18 + 0x18);
    }
    hkReferencedObject::unlockAll();
    if (iVar3 < 0) goto LAB_01277cfa;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,phVar5,iVar3 * 0x18);
    iVar2 = *(int *)(this + 0x30);
  } while( true );
}

