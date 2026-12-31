// hkpWorld::addPhantom(hkpPhantom*)  Linux 0x126c110

/* hkpWorld::addPhantom(hkpPhantom*) */

hkpPhantom * __thiscall hkpWorld::addPhantom(hkpWorld *this,hkpPhantom *param_1)

{
  hkpWorld *phVar1;
  uint uVar2;
  undefined8 uVar3;
  hkpPhantom *phVar4;
  bool bVar5;
  BaseOperation local_28 [8];
  hkpPhantom *local_20;
  
  if (*(int *)(this + 0xec) + *(int *)(this + 0xe8) == 0) {
    *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
    if (*(long *)(param_1 + 0x30) == 0) {
      uVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      *(undefined8 *)(param_1 + 0x30) = uVar3;
    }
    *(hkpWorld **)(param_1 + 0x10) = this;
    if (*(short *)(param_1 + 10) != 0) {
      do {
        uVar2 = *(uint *)(param_1 + 8);
        LOCK();
        bVar5 = uVar2 == *(uint *)(param_1 + 8);
        if (bVar5) {
          *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar5);
    }
    uVar2 = *(uint *)(this + 400);
    if (uVar2 == (*(uint *)(this + 0x194) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x188,8);
      uVar2 = *(uint *)(this + 400);
    }
    *(hkpPhantom **)(*(long *)(this + 0x188) + (long)(int)uVar2 * 8) = param_1;
    *(int *)(this + 400) = *(int *)(this + 400) + 1;
    hkpWorldOperationUtil::addPhantomBP(this,param_1);
    hkpWorldCallbackUtil::firePhantomAdded(this,param_1);
    hkpPhantom::firePhantomAdded(param_1);
    phVar1 = this + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    phVar4 = param_1;
    if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
  }
  else {
    phVar4 = (hkpPhantom *)0x0;
    local_28[0] = (BaseOperation)0xe;
    local_20 = param_1;
    queueOperation(this,local_28);
  }
  return phVar4;
}

