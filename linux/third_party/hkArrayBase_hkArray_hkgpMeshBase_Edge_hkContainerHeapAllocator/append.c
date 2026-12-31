// hkArrayBase<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*>::_append(hkMemoryAllocator&, hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>* const*, int)  Linux 0x13f0800

/* hkArrayBase<hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>*>::_append(hkMemoryAllocator&,
   hkArray<hkgpMeshBase::Edge, hkContainerHeapAllocator>* const*, int) */

void __thiscall
hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*>::_append
          (hkArrayBase<hkArray<hkgpMeshBase::Edge,hkContainerHeapAllocator>*> *this,
          hkMemoryAllocator *param_1,hkArray **param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = *(int *)(this + 8);
  iVar4 = iVar1 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar4) {
    _reserve(this,param_1,iVar4);
    iVar1 = *(int *)(this + 8);
  }
  lVar2 = *(long *)this;
  lVar3 = 0;
  if (0 < param_3) {
    do {
      *(hkArray **)(lVar2 + (long)iVar1 * 8 + lVar3 * 8) = param_2[lVar3];
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < param_3);
  }
  *(int *)(this + 8) = iVar4;
  return;
}

