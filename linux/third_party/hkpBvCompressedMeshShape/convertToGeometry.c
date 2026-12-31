// hkpBvCompressedMeshShape::convertToGeometry(hkGeometry&, hkArray<unsigned int, hkContainerHeapAllocator> const*, hkArray<unsigned int, hkContainerHeapAllocator> const*) const  Linux 0x130df40

/* hkpBvCompressedMeshShape::convertToGeometry(hkGeometry&, hkArray<unsigned int,
   hkContainerHeapAllocator> const*, hkArray<unsigned int, hkContainerHeapAllocator> const*) const
    */

void __thiscall
hkpBvCompressedMeshShape::convertToGeometry
          (hkpBvCompressedMeshShape *this,hkGeometry *param_1,hkArray *param_2,hkArray *param_3)

{
  int iVar1;
  int iVar2;
  undefined **local_48;
  hkArray *local_40;
  hkArray *local_38;
  
  local_48 = &PTR__hkpBvCompressedMeshShapeGc_019ceed0;
  local_40 = param_2;
  local_38 = param_3;
  hkGeometry::clear(param_1);
  iVar1 = *(int *)(this + 0x90);
  iVar2 = *(int *)(param_1 + 0x28) + iVar1;
  if ((int)(*(uint *)(param_1 + 0x2c) & 0x3fffffff) < iVar2) {
    iVar1 = (*(uint *)(param_1 + 0x2c) & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,iVar2,0x10);
    iVar1 = *(int *)(this + 0x90);
  }
  iVar1 = iVar1 * 3 + *(int *)(param_1 + 0x18);
  if ((int)(*(uint *)(param_1 + 0x1c) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(param_1 + 0x1c) & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x10,iVar2,0x10);
  }
  iVar1 = 0;
  if (0 < *(int *)(this + 0xa8)) {
    do {
      iVar2 = iVar1 + 1;
      FUN_0130d5f0(this + 0x60,iVar1,param_1,&local_48);
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(this + 0xa8));
  }
  hkGeometryUtils::weldVertices(param_1,0.0);
  return;
}

