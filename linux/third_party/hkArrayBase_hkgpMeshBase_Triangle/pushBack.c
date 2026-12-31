// hkArrayBase<hkgpMeshBase::Triangle*>::_pushBack(hkMemoryAllocator&, hkgpMeshBase::Triangle* const&)  Linux 0x13ed730

/* hkArrayBase<hkgpMeshBase::Triangle*>::_pushBack(hkMemoryAllocator&, hkgpMeshBase::Triangle*
   const&) */

void __thiscall
hkArrayBase<hkgpMeshBase::Triangle*>::_pushBack
          (hkArrayBase<hkgpMeshBase::Triangle*> *this,hkMemoryAllocator *param_1,Triangle **param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,8);
    uVar1 = *(uint *)(this + 8);
  }
  *(Triangle **)(*(long *)this + (long)(int)uVar1 * 8) = *param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

