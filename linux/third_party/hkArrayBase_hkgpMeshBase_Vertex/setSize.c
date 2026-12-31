// hkArrayBase<hkgpMeshBase::Vertex*>::_setSize(hkMemoryAllocator&, int, hkgpMeshBase::Vertex* const&)  Linux 0x13ee1b0

/* hkArrayBase<hkgpMeshBase::Vertex*>::_setSize(hkMemoryAllocator&, int, hkgpMeshBase::Vertex*
   const&) */

void __thiscall
hkArrayBase<hkgpMeshBase::Vertex*>::_setSize
          (hkArrayBase<hkgpMeshBase::Vertex*> *this,hkMemoryAllocator *param_1,int param_2,
          Vertex **param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar4 = param_2;
    if (param_2 <= iVar1) {
      iVar4 = iVar1;
    }
    hkArrayUtil::_reserve(param_1,this,iVar4,8);
  }
  iVar1 = *(int *)(this + 8);
  lVar2 = *(long *)this;
  iVar4 = param_2 - iVar1;
  lVar3 = 0;
  if (0 < iVar4) {
    do {
      *(Vertex **)(lVar2 + (long)iVar1 * 8 + lVar3 * 8) = *param_3;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar4);
  }
  *(int *)(this + 8) = param_2;
  return;
}

