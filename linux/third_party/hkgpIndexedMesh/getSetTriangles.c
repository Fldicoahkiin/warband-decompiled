// hkgpIndexedMesh::getSetTriangles(int, hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator>&) const  Linux 0x13d6cf0

/* hkgpIndexedMesh::getSetTriangles(int, hkArray<hkgpIndexedMeshDefinitions::Triangle*,
   hkContainerHeapAllocator>&) const */

void __thiscall hkgpIndexedMesh::getSetTriangles(hkgpIndexedMesh *this,int param_1,hkArray *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(this + 0x30); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)*puVar2) {
    if (*(int *)(puVar2 + 9) == param_1) {
      uVar1 = *(uint *)(param_2 + 8);
      if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8)
        ;
        uVar1 = *(uint *)(param_2 + 8);
      }
      *(undefined8 **)(*(long *)param_2 + (long)(int)uVar1 * 8) = puVar2;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    }
  }
  return;
}

