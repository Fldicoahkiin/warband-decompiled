// FUN_01368740  Linux 0x1368740

void FUN_01368740(hkStringPtr *param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  plVar2 = *(long **)(param_1 + 0x10);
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
  *(undefined8 *)(param_1 + 0x10) = 0;
  hkStringPtr::~hkStringPtr(param_1 + 8);
  hkStringPtr::~hkStringPtr(param_1);
  return;
}

