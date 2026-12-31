// hkpWorld::removePhantom(hkpPhantom*)  Linux 0x126a7f0

/* hkpWorld::removePhantom(hkpPhantom*) */

ulong __thiscall hkpWorld::removePhantom(hkpWorld *this,hkpPhantom *param_1)

{
  hkpWorld *phVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  bool bVar8;
  BaseOperation local_28 [8];
  hkpPhantom *local_20;
  
  if (*(int *)(this + 0xec) + *(int *)(this + 0xe8) != 0) {
    local_28[0] = (BaseOperation)0xf;
    local_20 = param_1;
    uVar5 = queueOperation(this,local_28);
    return uVar5;
  }
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  hkpWorldCallbackUtil::firePhantomRemoved(this,param_1);
  hkpPhantom::firePhantomRemoved(param_1);
  hkpWorldOperationUtil::removePhantomBP(this,param_1);
  iVar6 = *(int *)(this + 400);
  iVar4 = -1;
  if (0 < iVar6) {
    plVar7 = *(long **)(this + 0x188);
    if ((hkpPhantom *)*plVar7 == param_1) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        plVar7 = plVar7 + 1;
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar6) {
          iVar4 = -1;
          break;
        }
      } while ((hkpPhantom *)*plVar7 != param_1);
    }
  }
  iVar6 = iVar6 + -1;
  *(int *)(this + 400) = iVar6;
  if (iVar4 != iVar6) {
    *(undefined8 *)(*(long *)(this + 0x188) + (long)iVar4 * 8) =
         *(undefined8 *)(*(long *)(this + 0x188) + (long)iVar6 * 8);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*(short *)(param_1 + 10) != 0) ||
     (uVar5 = (**(code **)(*(long *)param_1 + 0x80))(param_1), *(short *)(param_1 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar8 = uVar3 == uVar2;
      if (bVar8) {
        *(uint *)(param_1 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      uVar5 = (ulong)uVar2;
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar3 - 1) == 0) {
      uVar5 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
    }
  }
  phVar1 = this + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    uVar5 = (ulong)*(uint *)(this + 0xe0);
    if (*(uint *)(this + 0xe0) != 0) {
      uVar5 = internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      uVar5 = internal_executePendingBodyOperations(this);
    }
  }
  return uVar5;
}

