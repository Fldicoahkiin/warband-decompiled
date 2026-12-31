// FUN_011c9300  Linux 0x11c9300

void FUN_011c9300(hkPackfileObjectUpdateTracker *param_1,void *param_2,void *param_3,
                 hkClass *param_4)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  
  *(undefined4 *)(param_1 + 0x58) = 1;
  plVar2 = *(long **)(param_1 + 0x60);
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
  hkPackfileObjectUpdateTracker::replaceObject(param_1,param_2,param_3,param_4);
  return;
}

