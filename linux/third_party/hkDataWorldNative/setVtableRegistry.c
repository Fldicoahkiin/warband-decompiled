// hkDataWorldNative::setVtableRegistry(hkVtableClassRegistry const*)  Linux 0x13589f0

/* hkDataWorldNative::setVtableRegistry(hkVtableClassRegistry const*) */

void __thiscall
hkDataWorldNative::setVtableRegistry(hkDataWorldNative *this,hkVtableClassRegistry *param_1)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  if ((param_1 != (hkVtableClassRegistry *)0x0) && (*(short *)(param_1 + 10) != 0)) {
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
  plVar2 = *(long **)(this + 0x18);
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
      *(hkVtableClassRegistry **)(this + 0x18) = param_1;
      return;
    }
  }
  *(hkVtableClassRegistry **)(this + 0x18) = param_1;
  return;
}

