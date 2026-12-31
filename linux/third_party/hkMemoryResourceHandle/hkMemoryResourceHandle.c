// hkMemoryResourceHandle::hkMemoryResourceHandle()  Linux 0x137c8d0

/* hkMemoryResourceHandle::hkMemoryResourceHandle() */

void __thiscall hkMemoryResourceHandle::hkMemoryResourceHandle(hkMemoryResourceHandle *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkMemoryResourceHandle_019d9030;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x18));
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  return;
}

