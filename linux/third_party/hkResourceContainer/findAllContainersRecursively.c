// hkResourceContainer::findAllContainersRecursively(hkArray<hkResourceContainer*, hkContainerHeapAllocator>&)  Linux 0x137cce0

/* hkResourceContainer::findAllContainersRecursively(hkArray<hkResourceContainer*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkResourceContainer::findAllContainersRecursively(hkResourceContainer *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  hkResourceContainer *this_00;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(hkResourceContainer **)(*(long *)param_1 + (long)(int)uVar1 * 8) = this;
  this_00 = (hkResourceContainer *)0x0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  lVar2 = *(long *)this;
  while( true ) {
    this_00 = (hkResourceContainer *)(**(code **)(lVar2 + 0x78))(this,0,this_00);
    if (this_00 == (hkResourceContainer *)0x0) break;
    findAllContainersRecursively(this_00,param_1);
    lVar2 = *(long *)this;
  }
  return;
}

