// hkpShapePhantom::deallocateInternalArrays()  Linux 0x12621f0

/* hkpShapePhantom::deallocateInternalArrays() */

void __thiscall hkpShapePhantom::deallocateInternalArrays(hkpShapePhantom *this)

{
  if (*(int *)(this + 0xd0) == 0) {
    *(undefined4 *)(this + 0xd0) = 0;
    if (-1 < *(int *)(this + 0xd4)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 200),
                 *(int *)(this + 0xd4) << 3);
    }
    *(undefined8 *)(this + 200) = 0;
    *(undefined4 *)(this + 0xd4) = 0x80000000;
  }
  if (*(int *)(this + 0xe0) != 0) {
    return;
  }
  *(undefined4 *)(this + 0xe0) = 0;
  if (-1 < *(int *)(this + 0xe4)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xd8),
               *(int *)(this + 0xe4) << 3);
  }
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xe4) = 0x80000000;
  return;
}

