// hkpPhysicsSystem::copy(hkpPhysicsSystem const&)  Linux 0x125c170

/* hkpPhysicsSystem::copy(hkpPhysicsSystem const&) */

void __thiscall hkpPhysicsSystem::copy(hkpPhysicsSystem *this,hkpPhysicsSystem *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int local_1c;
  
  uVar1 = *(uint *)(this + 0x1c);
  iVar5 = *(int *)(param_1 + 0x18);
  if ((int)(uVar1 & 0x3fffffff) < iVar5) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),uVar1 << 3);
      iVar5 = *(int *)(param_1 + 0x18);
    }
    local_1c = iVar5 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x10) = lVar3;
    iVar5 = local_1c;
    if (local_1c < 0) {
      iVar5 = local_1c + 7;
    }
    *(int *)(this + 0x1c) = iVar5 >> 3;
    iVar5 = *(int *)(param_1 + 0x18);
  }
  else {
    lVar3 = *(long *)(this + 0x10);
  }
  *(int *)(this + 0x18) = iVar5;
  lVar4 = 0;
  lVar2 = *(long *)(param_1 + 0x10);
  if (0 < iVar5) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
  }
  uVar1 = *(uint *)(this + 0x4c);
  iVar5 = *(int *)(param_1 + 0x48);
  if ((int)(uVar1 & 0x3fffffff) < iVar5) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),uVar1 << 3);
      iVar5 = *(int *)(param_1 + 0x48);
    }
    local_1c = iVar5 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x40) = lVar3;
    iVar5 = local_1c;
    if (local_1c < 0) {
      iVar5 = local_1c + 7;
    }
    *(int *)(this + 0x4c) = iVar5 >> 3;
    iVar5 = *(int *)(param_1 + 0x48);
  }
  else {
    lVar3 = *(long *)(this + 0x40);
  }
  *(int *)(this + 0x48) = iVar5;
  lVar4 = 0;
  lVar2 = *(long *)(param_1 + 0x40);
  if (0 < iVar5) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
  }
  uVar1 = *(uint *)(this + 0x2c);
  iVar5 = *(int *)(param_1 + 0x28);
  if ((int)(uVar1 & 0x3fffffff) < iVar5) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),uVar1 << 3);
      iVar5 = *(int *)(param_1 + 0x28);
    }
    local_1c = iVar5 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x20) = lVar3;
    iVar5 = local_1c;
    if (local_1c < 0) {
      iVar5 = local_1c + 7;
    }
    *(int *)(this + 0x2c) = iVar5 >> 3;
    iVar5 = *(int *)(param_1 + 0x28);
  }
  else {
    lVar3 = *(long *)(this + 0x20);
  }
  *(int *)(this + 0x28) = iVar5;
  lVar4 = 0;
  lVar2 = *(long *)(param_1 + 0x20);
  if (0 < iVar5) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
  }
  uVar1 = *(uint *)(this + 0x3c);
  iVar5 = *(int *)(param_1 + 0x38);
  if ((int)(uVar1 & 0x3fffffff) < iVar5) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),uVar1 << 3);
      iVar5 = *(int *)(param_1 + 0x38);
    }
    local_1c = iVar5 << 3;
    lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x30) = lVar3;
    iVar5 = local_1c;
    if (local_1c < 0) {
      iVar5 = local_1c + 7;
    }
    *(int *)(this + 0x3c) = iVar5 >> 3;
    iVar5 = *(int *)(param_1 + 0x38);
  }
  else {
    lVar3 = *(long *)(this + 0x30);
  }
  *(int *)(this + 0x38) = iVar5;
  lVar4 = 0;
  lVar2 = *(long *)(param_1 + 0x30);
  if (0 < iVar5) {
    do {
      *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar2 + lVar4 * 8);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
  }
  hkStringPtr::operator=((hkStringPtr *)(this + 0x50),(hkStringPtr *)(param_1 + 0x50));
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  this[0x60] = param_1[0x60];
  return;
}

