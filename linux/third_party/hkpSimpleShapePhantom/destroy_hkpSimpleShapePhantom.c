// hkpSimpleShapePhantom::~hkpSimpleShapePhantom()  Linux 0x12628d0

/* hkpSimpleShapePhantom::~hkpSimpleShapePhantom() */

void __thiscall hkpSimpleShapePhantom::~hkpSimpleShapePhantom(hkpSimpleShapePhantom *this)

{
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined ***)this = &PTR__hkpSimpleShapePhantom_019ca410;
  if (-1 < *(int *)(this + 0x1ac)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x1a0),
               *(int *)(this + 0x1ac) << 3);
  }
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1ac) = 0x80000000;
  *(undefined ***)this = &PTR__hkpShapePhantom_019ca1b0;
  hkpPhantom::~hkpPhantom((hkpPhantom *)this);
  return;
}

