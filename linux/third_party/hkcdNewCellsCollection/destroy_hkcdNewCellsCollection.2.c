// hkcdNewCellsCollection::~hkcdNewCellsCollection()  Linux 0x11629f0

/* hkcdNewCellsCollection::~hkcdNewCellsCollection() */

void __thiscall hkcdNewCellsCollection::~hkcdNewCellsCollection(hkcdNewCellsCollection *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkcdNewCellsCollection_0196e1f0;
  if (-1 < *(int *)(this + 0x34)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x28),
               *(int *)(this + 0x34) << 2);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  FUN_01156f90(*(undefined8 *)(this + 0x10),*(undefined4 *)(this + 0x18));
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 0x48);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

