// hkpAabbPhantom::~hkpAabbPhantom()  Linux 0x127ecb0

/* hkpAabbPhantom::~hkpAabbPhantom() */

void __thiscall hkpAabbPhantom::~hkpAabbPhantom(hkpAabbPhantom *this)

{
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined ***)this = &PTR__hkpAabbPhantom_019cba70;
  if (-1 < *(int *)(this + 0x11c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),
               *(int *)(this + 0x11c) << 3);
  }
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  hkpPhantom::~hkpPhantom((hkpPhantom *)this);
  return;
}

