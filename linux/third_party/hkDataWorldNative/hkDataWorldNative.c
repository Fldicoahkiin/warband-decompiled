// hkDataWorldNative::hkDataWorldNative(hkBool)  Linux 0x1358710

/* hkDataWorldNative::hkDataWorldNative(hkBool) */

ulong __thiscall
hkDataWorldNative::hkDataWorldNative(hkDataWorldNative *this,hkDataWorldNative param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkDataWorldNative_019d80b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x28);
  this[0x50] = param_2;
  hkTypeManager::hkTypeManager((hkTypeManager *)(this + 0x58));
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0x80000000;
  *(undefined8 *)(this + 0x48) = 0;
  plVar3 = hkSingleton<hkBuiltinTypeRegistry>::s_instance;
  *(undefined8 *)(this + 0x40) = 0;
  lVar4 = (**(code **)(*plVar3 + 0x38))();
  if ((lVar4 != 0) && (*(short *)(lVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      LOCK();
      bVar7 = uVar1 == *(uint *)(lVar4 + 8);
      if (bVar7) {
        *(uint *)(lVar4 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
  }
  plVar3 = *(long **)(this + 0x18);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar7) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  plVar3 = hkSingleton<hkBuiltinTypeRegistry>::s_instance;
  *(long *)(this + 0x18) = lVar4;
  lVar4 = (**(code **)(*plVar3 + 0x30))();
  if ((lVar4 != 0) && (*(short *)(lVar4 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      LOCK();
      bVar7 = uVar1 == *(uint *)(lVar4 + 8);
      if (bVar7) {
        *(uint *)(lVar4 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
  }
  plVar3 = *(long **)(this + 0x10);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar7) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  plVar3 = hkSingleton<hkBuiltinTypeRegistry>::s_instance;
  *(long *)(this + 0x10) = lVar4;
  uVar5 = (**(code **)(*plVar3 + 0x28))();
  uVar6 = uVar5;
  if ((uVar5 != 0) && (*(short *)(uVar5 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(uVar5 + 8);
      LOCK();
      uVar1 = *(uint *)(uVar5 + 8);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(uVar5 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar6 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
  }
  plVar3 = *(long **)(this + 0x20);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar7 = uVar2 == uVar1;
      if (bVar7) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar6 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      uVar6 = (**(code **)(*plVar3 + 0x20))();
      *(ulong *)(this + 0x20) = uVar5;
      return uVar6;
    }
  }
  *(ulong *)(this + 0x20) = uVar5;
  return uVar6;
}

