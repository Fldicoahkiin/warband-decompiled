// hkMemoryRouter::hkMemoryRouter()  Linux 0x10f9450

/* hkMemoryRouter::hkMemoryRouter() */

void __thiscall hkMemoryRouter::hkMemoryRouter(hkMemoryRouter *this)

{
  hkLifoAllocator::hkLifoAllocator((hkLifoAllocator *)this);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  return;
}

