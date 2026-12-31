// hkResourceContainer::findAllResourceRecursively(hkArray<hkResourceHandle*, hkContainerHeapAllocator>&)  Linux 0x137cb90

/* hkResourceContainer::findAllResourceRecursively(hkArray<hkResourceHandle*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkResourceContainer::findAllResourceRecursively(hkResourceContainer *this,hkArray *param_1)

{
  uint uVar1;
  hkResourceContainer *this_00;
  long lVar2;
  
  this_00 = (hkResourceContainer *)0x0;
  lVar2 = *(long *)this;
  while (this_00 = (hkResourceContainer *)(**(code **)(lVar2 + 0x78))(this,0,this_00),
        this_00 != (hkResourceContainer *)0x0) {
    findAllResourceRecursively(this_00,param_1);
    lVar2 = *(long *)this;
  }
  for (lVar2 = (**(code **)(*(long *)this + 0x50))(this,0,0,0); lVar2 != 0;
      lVar2 = (**(code **)(*(long *)this + 0x50))(this,0,0,lVar2)) {
    uVar1 = *(uint *)(param_1 + 8);
    if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
      uVar1 = *(uint *)(param_1 + 8);
    }
    *(long *)(*(long *)param_1 + (long)(int)uVar1 * 8) = lVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}

