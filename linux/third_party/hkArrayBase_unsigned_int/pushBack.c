// hkArrayBase<unsigned int>::_pushBack(hkMemoryAllocator&, unsigned int const&)  Linux 0x1163940

/* hkArrayBase<unsigned int>::_pushBack(hkMemoryAllocator&, unsigned int const&) */

void __thiscall
hkArrayBase<unsigned_int>::_pushBack
          (hkArrayBase<unsigned_int> *this,hkMemoryAllocator *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,4);
    uVar1 = *(uint *)(this + 8);
  }
  *(uint *)(*(long *)this + (long)(int)uVar1 * 4) = *param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

