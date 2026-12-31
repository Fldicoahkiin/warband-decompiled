// hkpCollidable::checkPerformance()  Linux 0x11fb0a0

/* hkpCollidable::checkPerformance() */

undefined8 __thiscall hkpCollidable::checkPerformance(hkpCollidable *this)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 uVar5;
  
  plVar2 = *(long **)this;
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  cVar4 = *(char *)((long)plVar2 + 0xc);
  if (cVar4 == '\b') {
    iVar1 = (**(code **)(*plVar2 + 0xc0))(plVar2);
    plVar2 = *(long **)this;
    cVar4 = *(char *)((long)plVar2 + 0xc);
    if (100 < iVar1) {
      uVar5 = 0;
      goto LAB_011fb0bf;
    }
  }
  uVar5 = 1;
LAB_011fb0bf:
  if (cVar4 == '\x1b') {
    iVar1 = (**(code **)(plVar2[3] + 0x10))(plVar2 + 3);
    plVar2 = *(long **)this;
    cVar4 = *(char *)((long)plVar2 + 0xc);
    if (100 < iVar1) {
      uVar5 = 0;
    }
  }
  if ((cVar4 == '\x12') || (cVar4 == '\x06')) {
    iVar1 = (**(code **)(plVar2[3] + 0x10))(plVar2 + 3);
    cVar4 = *(char *)(*(long *)this + 0xc);
    if (100 < iVar1) {
      uVar5 = 0;
    }
  }
  uVar3 = 0;
  if (cVar4 != '\x0e') {
    uVar3 = uVar5;
  }
  return uVar3;
}

