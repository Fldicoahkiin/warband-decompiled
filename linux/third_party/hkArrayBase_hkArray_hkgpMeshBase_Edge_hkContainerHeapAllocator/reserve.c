// hkArrayBase<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*>::_reserve(hkMemoryAllocator&, int)  Linux 0x13f07c0

/* hkArrayBase<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*>::_reserve(hkMemoryAllocator&,
   int) */

undefined8 __thiscall
hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*>::_reserve
          (hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (param_2 <= iVar1) {
      param_2 = iVar1;
    }
    uVar2 = hkArrayUtil::_reserve(param_1,this,param_2,8);
  }
  return uVar2;
}

