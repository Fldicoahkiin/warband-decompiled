// hkxSparselyAnimatedString::~hkxSparselyAnimatedString()  Linux 0x1343260

/* hkxSparselyAnimatedString::~hkxSparselyAnimatedString() */

void __thiscall
hkxSparselyAnimatedString::~hkxSparselyAnimatedString(hkxSparselyAnimatedString *this)

{
  hkStringPtr *this_00;
  long lVar1;
  uint uVar2;
  long lVar3;
  
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkxSparselyAnimatedString_019d5090;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 2);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  lVar1 = *(long *)(this + 0x10);
  uVar2 = *(int *)(this + 0x18) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar3 + lVar1 + (long)(int)uVar2 * 8);
      lVar3 = lVar3 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar3 != (ulong)uVar2 * -8 + -8);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

