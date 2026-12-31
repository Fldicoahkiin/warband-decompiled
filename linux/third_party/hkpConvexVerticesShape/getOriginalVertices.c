// hkpConvexVerticesShape::getOriginalVertices(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x1231370

/* hkpConvexVerticesShape::getOriginalVertices(hkArray<hkVector4f, hkContainerHeapAllocator>&) const
    */

void __thiscall
hkpConvexVerticesShape::getOriginalVertices(hkpConvexVerticesShape *this,hkArray *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x48) * 4;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar1,0x10);
  }
  *(int *)(param_1 + 8) = iVar2;
  hkFourTransposedPointsf::getOriginalVertices
            (*(hkFourTransposedPointsf **)(this + 0x40),*(int *)(this + 0x50),
             *(hkcdVertex **)param_1);
  iVar2 = *(int *)(this + 0x50);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar1,0x10);
  }
  *(int *)(param_1 + 8) = iVar2;
  return;
}

