// hkpShapePhantom::setShape(hkpShape const*)  Linux 0x1261f10

/* hkpShapePhantom::setShape(hkpShape const*) */

undefined8 __thiscall hkpShapePhantom::setShape(hkpShapePhantom *this,hkpShape *param_1)

{
  uint uVar1;
  hkpWorld *phVar2;
  long *plVar3;
  hkpWorld *this_00;
  bool bVar4;
  BaseOperation local_38 [8];
  hkpShapePhantom *local_30;
  hkpShape *local_28;
  
  phVar2 = *(hkpWorld **)(this + 0x10);
  if (phVar2 != (hkpWorld *)0x0) {
    if (*(int *)(phVar2 + 0xe8) != 0) {
      local_38[0] = (BaseOperation)0x5;
      local_30 = this;
      local_28 = param_1;
      hkpWorld::queueOperation(phVar2,local_38);
      return 0;
    }
    *(undefined4 *)(phVar2 + 0xe8) = 1;
    hkpWorldOperationUtil::removePhantomBP(*(hkpWorld **)(this + 0x10),(hkpPhantom *)this);
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  plVar3 = *(long **)(this + 0x20);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(hkpShape **)(this + 0x20) = param_1;
  if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
    hkpWorldCallbackUtil::firePhantomShapeSet(*(hkpWorld **)(this + 0x10),(hkpPhantom *)this);
  }
  hkpPhantom::firePhantomShapeSet((hkpPhantom *)this);
  if (*(hkpWorld **)(this + 0x10) != (hkpWorld *)0x0) {
    hkpWorldOperationUtil::addPhantomBP(*(hkpWorld **)(this + 0x10),(hkpPhantom *)this);
    this_00 = *(hkpWorld **)(this + 0x10);
    phVar2 = this_00 + 0xe8;
    *(int *)phVar2 = *(int *)phVar2 + -1;
    if ((*(int *)phVar2 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(this_00 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(this_00);
      }
      if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(this_00);
      }
    }
  }
  return 1;
}

