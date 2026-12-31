// hkArrayBase<hkStringPtr>::_clearAndDeallocate(hkMemoryAllocator&)  Linux 0x12a6b60

/* hkArrayBase<hkStringPtr>::_clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkArrayBase<hkStringPtr>::_clearAndDeallocate
          (hkArrayBase<hkStringPtr> *this,hkMemoryAllocator *param_1)

{
  hkStringPtr *this_00;
  long lVar1;
  uint uVar2;
  long lVar3;
  
  lVar1 = *(long *)this;
  uVar2 = *(int *)(this + 8) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar3 + lVar1 + (long)(int)uVar2 * 8);
      lVar3 = lVar3 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar3 != (ulong)uVar2 * -8 + -8);
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(*(long *)param_1 + 0x28))(param_1,*(undefined8 *)this,*(int *)(this + 0xc) << 3);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

