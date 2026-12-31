// FUN_011a7cd0  Linux 0x11a7cd0

void FUN_011a7cd0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *param_1 = &PTR_FUN_019bb130;
  plVar2 = (long *)param_1[2];
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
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
  param_1[2] = 0;
  *param_1 = &PTR__hkBaseObject_0196b1b0;
  return;
}

