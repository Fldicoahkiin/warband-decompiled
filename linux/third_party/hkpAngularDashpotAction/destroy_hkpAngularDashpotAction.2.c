// hkpAngularDashpotAction::~hkpAngularDashpotAction()  Linux 0x1323c10

/* hkpAngularDashpotAction::~hkpAngularDashpotAction() */

void __thiscall hkpAngularDashpotAction::~hkpAngularDashpotAction(hkpAngularDashpotAction *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpBinaryAction_019dab50;
  plVar2 = *(long **)(this + 0x30);
  if (plVar2 != (long *)0x0) {
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar3 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar3) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar3);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0x30) = 0;
  }
  plVar2 = *(long **)(this + 0x38);
  if (plVar2 != (long *)0x0) {
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar3 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar3) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar3);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0x38) = 0;
  }
  *(undefined ***)this = &PTR__hkpAction_019c8970;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x28));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

