// hkpCollisionDispatcher::registerContactMgrFactoryWithAll(hkpContactMgrFactory*, int)  Linux 0x11fee10

/* hkpCollisionDispatcher::registerContactMgrFactoryWithAll(hkpContactMgrFactory*, int) */

void __thiscall
hkpCollisionDispatcher::registerContactMgrFactoryWithAll
          (hkpCollisionDispatcher *this,hkpContactMgrFactory *param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  
  lVar3 = (long)param_2;
  lVar4 = 0;
  do {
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
    plVar2 = *(long **)(this + lVar4 * 8 + lVar3 * 8 + 0x18);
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
    *(hkpContactMgrFactory **)(this + lVar4 * 8 + lVar3 * 8 + 0x18) = param_1;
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
    plVar2 = *(long **)(this + lVar4 + lVar3 * 0x40 + 0x18);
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
    *(hkpContactMgrFactory **)(this + lVar4 + lVar3 * 0x40 + 0x18) = param_1;
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x40);
  return;
}

