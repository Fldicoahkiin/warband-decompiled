// hkObjectResource::setClassNameRegistry(hkClassNameRegistry const*)  Linux 0x13655b0

/* hkObjectResource::setClassNameRegistry(hkClassNameRegistry const*) */

void __thiscall
hkObjectResource::setClassNameRegistry(hkObjectResource *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  if ((param_1 != (hkClassNameRegistry *)0x0) && (*(short *)(param_1 + 10) != 0)) {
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
  plVar2 = *(long **)(this + 0x20);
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
      *(hkClassNameRegistry **)(this + 0x20) = param_1;
      return;
    }
  }
  *(hkClassNameRegistry **)(this + 0x20) = param_1;
  return;
}

