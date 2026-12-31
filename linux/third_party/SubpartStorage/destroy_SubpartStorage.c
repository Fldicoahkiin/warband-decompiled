// hkpStorageMeshShape::SubpartStorage::~SubpartStorage()  Linux 0x121e880

/* hkpStorageMeshShape::SubpartStorage::~SubpartStorage() */

void __thiscall hkpStorageMeshShape::SubpartStorage::~SubpartStorage(SubpartStorage *this)

{
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__SubpartStorage_019c2cf0;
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
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < (int)*(uint *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(uint *)(this + 0x4c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < (int)*(uint *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               (*(uint *)(this + 0x2c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

