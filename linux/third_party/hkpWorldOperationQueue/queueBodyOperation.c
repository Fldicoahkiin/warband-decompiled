// hkpWorldOperationQueue::queueBodyOperation(hkpEntity*, hkpBodyOperation*, int, hkpBodyOperation::ExecutionState)  Linux 0x1277bf0

/* hkpWorldOperationQueue::queueBodyOperation(hkpEntity*, hkpBodyOperation*, int,
   hkpBodyOperation::ExecutionState) */

void __thiscall
hkpWorldOperationQueue::queueBodyOperation
          (hkpWorldOperationQueue *this,long param_1,long param_2,undefined4 param_3,
          undefined4 param_5)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  
  hkReferencedObject::lockAll();
  *(int *)(*(long *)(this + 0x10) + 0xe4) = *(int *)(*(long *)(this + 0x10) + 0xe4) + 1;
  uVar2 = *(uint *)(this + 0x30);
  if (uVar2 == (*(uint *)(this + 0x34) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,0x18);
    uVar2 = *(uint *)(this + 0x30);
  }
  *(uint *)(this + 0x30) = uVar2 + 1;
  plVar1 = (long *)(*(long *)(this + 0x28) + (long)(int)uVar2 * 0x18);
  *plVar1 = param_1;
  plVar1[1] = param_2;
  *(undefined4 *)(plVar1 + 2) = param_3;
  *(undefined4 *)((long)plVar1 + 0x14) = param_5;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar2 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_2 + 8);
      LOCK();
      bVar3 = uVar2 == *(uint *)(param_2 + 8);
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  hkReferencedObject::unlockAll();
  return;
}

