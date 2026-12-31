// hkXmlPackfileUpdateTracker::removeFinish(void*)  Linux 0x11b6a50

/* hkXmlPackfileUpdateTracker::removeFinish(void*) */

void __thiscall
hkXmlPackfileUpdateTracker::removeFinish(hkXmlPackfileUpdateTracker *this,void *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  
  *(undefined4 *)(this + 0x58) = 1;
  plVar2 = *(long **)(this + 0x60);
  plVar3 = (long *)*plVar2;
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
  *plVar2 = 0;
  hkPackfileObjectUpdateTracker::removeFinish((hkPackfileObjectUpdateTracker *)this,param_1);
  return;
}

