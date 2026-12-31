// hkxEnvironment::~hkxEnvironment()  Linux 0x1346640

/* hkxEnvironment::~hkxEnvironment() */

void __thiscall hkxEnvironment::~hkxEnvironment(hkxEnvironment *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long lVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR__hkxEnvironment_019d5710;
  lVar1 = *(long *)(this + 0x10);
  uVar3 = *(int *)(this + 0x18) - 1;
  if (-1 < (int)uVar3) {
    lVar2 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar2 + (long)(int)uVar3 * 0x10 + lVar1);
      lVar2 = lVar2 + -0x10;
      hkStringPtr::~hkStringPtr(this_00 + 8);
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar2 != (ulong)uVar3 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 4);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

