// hkpCachingShapePhantom::deallocateInternalArrays()  Linux 0x1283fc0

/* hkpCachingShapePhantom::deallocateInternalArrays() */

void __thiscall hkpCachingShapePhantom::deallocateInternalArrays(hkpCachingShapePhantom *this)

{
  if (*(int *)(this + 0x1a8) != 0) {
    hkpShapePhantom::deallocateInternalArrays((hkpShapePhantom *)this);
    return;
  }
  *(undefined4 *)(this + 0x1a8) = 0;
  if (-1 < *(int *)(this + 0x1ac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1a0),
               *(int *)(this + 0x1ac) << 4);
  }
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1ac) = 0x80000000;
  hkpShapePhantom::deallocateInternalArrays((hkpShapePhantom *)this);
  return;
}

