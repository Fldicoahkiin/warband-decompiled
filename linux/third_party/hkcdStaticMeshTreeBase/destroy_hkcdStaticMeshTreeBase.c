// hkcdStaticMeshTreeBase::~hkcdStaticMeshTreeBase()  Linux 0x12a60b0

/* hkcdStaticMeshTreeBase::~hkcdStaticMeshTreeBase() */

void __thiscall hkcdStaticMeshTreeBase::~hkcdStaticMeshTreeBase(hkcdStaticMeshTreeBase *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < (int)*(uint *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               (*(uint *)(this + 0x6c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 2);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  iVar3 = *(int *)(this + 0x48) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(*(long *)(this + 0x40) + 0xc + (long)iVar3 * 0x60);
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar2 + -3),*piVar2 << 2);
      }
      iVar3 = iVar3 + -1;
      piVar2[-3] = 0;
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      piVar2 = piVar2 + -0x18;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) * 0x60);
  }
  *(undefined8 *)(this + 0x40) = 0;
  uVar1 = *(uint *)(this + 0xc);
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)uVar1) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
               (uVar1 & 0x3fffffff) + uVar1 * 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

