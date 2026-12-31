// hkResourceContainer::tryToResolveLinks(hkResourceMap&)  Linux 0x137cc50

/* hkResourceContainer::tryToResolveLinks(hkResourceMap&) */

void __thiscall
hkResourceContainer::tryToResolveLinks(hkResourceContainer *this,hkResourceMap *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long local_28;
  int local_20;
  int local_1c;
  
  lVar3 = 0;
  iVar2 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  findAllResourceRecursively(this,(hkArray *)&local_28);
  if (0 < local_20) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(local_28 + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*(long *)*puVar1 + 0x78))((long *)*puVar1,param_1);
    } while (iVar2 < local_20);
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
  }
  return;
}

