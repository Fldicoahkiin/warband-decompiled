// hkxEnum::~hkxEnum()  Linux 0x1342e60

/* hkxEnum::~hkxEnum() */

void __thiscall hkxEnum::~hkxEnum(hkxEnum *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  uVar4 = *(int *)(this + 0x18) - 1;
  *(undefined ***)this = &PTR__hkxEnum_019d4fb0;
  lVar2 = *(long *)(this + 0x10);
  if (-1 < (int)uVar4) {
    lVar3 = 0;
    do {
      lVar1 = lVar3 + 8;
      lVar3 = lVar3 + -0x10;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar1 + (long)(int)uVar4 * 0x10 + lVar2));
    } while (lVar3 != (ulong)uVar4 * -0x10 + -0x10);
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

