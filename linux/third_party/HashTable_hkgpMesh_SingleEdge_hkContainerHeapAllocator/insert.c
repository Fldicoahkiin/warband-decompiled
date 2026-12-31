// hkGeometryProcessing::HashTable<hkgpMesh::SingleEdge, hkContainerHeapAllocator>::insert(int, hkgpMesh::SingleEdge const&)  Linux 0x13efe30

/* hkGeometryProcessing::HashTable<hkgpMesh::SingleEdge, hkContainerHeapAllocator>::insert(int,
   hkgpMesh::SingleEdge const&) */

long __thiscall
hkGeometryProcessing::HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator>::insert
          (HashTable<hkgpMesh::SingleEdge,hkContainerHeapAllocator> *this,int param_1,
          SingleEdge *param_2)

{
  undefined8 *puVar1;
  hkArrayBase<hkgpMesh::SingleEdge> *this_00;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  this_00 = (hkArrayBase<hkgpMesh::SingleEdge> *)
            ((long)(int)((uint)param_1 % *(uint *)(this + 8)) * 0x10 + *(long *)this);
  puVar1 = (undefined8 *)
           hkArrayBase<hkgpMesh::SingleEdge>::_expandOne
                     (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  *puVar1 = *(undefined8 *)param_2;
  puVar1[1] = *(undefined8 *)(param_2 + 8);
  puVar1[2] = *(undefined8 *)(param_2 + 0x10);
  puVar1[3] = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_2 + 0x20);
  return *(long *)this_00 + (long)(*(int *)(this_00 + 8) + -1) * 0x28;
}

