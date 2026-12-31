// hkArrayBase<unsigned long>::_pushBack(hkMemoryAllocator&, unsigned long const&)  Linux 0x12a8060

/* hkArrayBase<unsigned long>::_pushBack(hkMemoryAllocator&, unsigned long const&) */

void __thiscall
hkArrayBase<unsigned_long>::_pushBack
          (hkArrayBase<unsigned_long> *this,hkMemoryAllocator *param_1,ulong *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,8);
    uVar1 = *(uint *)(this + 8);
  }
  *(ulong *)(*(long *)this + (long)(int)uVar1 * 8) = *param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

