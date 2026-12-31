// hkpWorld::setBroadPhaseBorder(hkpBroadPhaseBorder*)  Linux 0x1268490

/* hkpWorld::setBroadPhaseBorder(hkpBroadPhaseBorder*) */

void __thiscall hkpWorld::setBroadPhaseBorder(hkpWorld *this,hkpBroadPhaseBorder *param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  if (*(long **)(this + 0x280) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x280) + 0x30))();
    plVar2 = *(long **)(this + 0x280);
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
  }
  *(hkpBroadPhaseBorder **)(this + 0x280) = param_1;
  if ((param_1 != (hkpBroadPhaseBorder *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return;
}

