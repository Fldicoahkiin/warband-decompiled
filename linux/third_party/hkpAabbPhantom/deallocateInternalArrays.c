// hkpAabbPhantom::deallocateInternalArrays()  Linux 0x127f780

/* hkpAabbPhantom::deallocateInternalArrays() */

void __thiscall hkpAabbPhantom::deallocateInternalArrays(hkpAabbPhantom *this)

{
  if (*(int *)(this + 0x118) != 0) {
    hkpPhantom::deallocateInternalArrays((hkpPhantom *)this);
    return;
  }
  *(undefined4 *)(this + 0x118) = 0;
  if (-1 < *(int *)(this + 0x11c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),
               *(int *)(this + 0x11c) << 3);
  }
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  hkpPhantom::deallocateInternalArrays((hkpPhantom *)this);
  return;
}

