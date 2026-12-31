// hkxAnimatedMatrix::~hkxAnimatedMatrix()  Linux 0x1340c30

/* hkxAnimatedMatrix::~hkxAnimatedMatrix() */

void __thiscall hkxAnimatedMatrix::~hkxAnimatedMatrix(hkxAnimatedMatrix *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkxAnimatedMatrix_019d4070;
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

