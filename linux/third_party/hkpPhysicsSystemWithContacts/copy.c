// hkpPhysicsSystemWithContacts::copy(hkpPhysicsSystemWithContacts const&)  Linux 0x13290d0

/* hkpPhysicsSystemWithContacts::copy(hkpPhysicsSystemWithContacts const&) */

void __thiscall
hkpPhysicsSystemWithContacts::copy
          (hkpPhysicsSystemWithContacts *this,hkpPhysicsSystemWithContacts *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int local_1c;
  
  hkpPhysicsSystem::copy((hkpPhysicsSystem *)this,(hkpPhysicsSystem *)param_1);
  uVar1 = *(uint *)(this + 0x74);
  local_1c = *(int *)(param_1 + 0x70);
  if ((int)(uVar1 & 0x3fffffff) < local_1c) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),uVar1 << 3);
      local_1c = *(int *)(param_1 + 0x70);
    }
    local_1c = local_1c << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x68) = lVar3;
    if (local_1c < 0) {
      local_1c = local_1c + 7;
    }
    *(int *)(this + 0x74) = local_1c >> 3;
    local_1c = *(int *)(param_1 + 0x70);
  }
  else {
    lVar3 = *(long *)(this + 0x68);
  }
  *(int *)(this + 0x70) = local_1c;
  lVar4 = 0;
  lVar2 = *(long *)(param_1 + 0x68);
  if (0 < local_1c) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < local_1c);
  }
  return;
}

