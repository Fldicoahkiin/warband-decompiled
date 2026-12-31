// hkArrayBase<hkgpMesh*>::_expandBy(hkMemoryAllocator&, int)  Linux 0x13edab0

/* hkArrayBase<hkgpMesh*>::_expandBy(hkMemoryAllocator&, int) */

long __thiscall
hkArrayBase<hkgpMesh*>::_expandBy
          (hkArrayBase<hkgpMesh*> *this,hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 8);
  iVar3 = iVar1 + param_2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve(param_1,this,iVar3,8);
    iVar3 = *(int *)(this + 8) + param_2;
  }
  *(int *)(this + 8) = iVar3;
  return *(long *)this + (long)iVar1 * 8;
}

