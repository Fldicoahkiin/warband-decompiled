// hkpCollisionDispatcher::registerContactMgrFactory(hkpContactMgrFactory*, int, int)  Linux 0x11fecd0

/* hkpCollisionDispatcher::registerContactMgrFactory(hkpContactMgrFactory*, int, int) */

void __thiscall
hkpCollisionDispatcher::registerContactMgrFactory
          (hkpCollisionDispatcher *this,hkpContactMgrFactory *param_1,int param_2,int param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  lVar4 = (long)param_2;
  lVar3 = (long)param_3;
  plVar2 = *(long **)(this + (lVar4 + 2 + lVar3 * 8) * 8 + 8);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(hkpContactMgrFactory **)(this + (lVar4 + 2 + lVar3 * 8) * 8 + 8) = param_1;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar5 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar5) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
  }
  plVar2 = *(long **)(this + (lVar3 + 2 + lVar4 * 8) * 8 + 8);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar5 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar5) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(hkpContactMgrFactory **)(this + (lVar3 + 2 + lVar4 * 8) * 8 + 8) = param_1;
  return;
}

