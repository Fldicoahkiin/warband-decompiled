// hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer, hkContainerHeapAllocator>::insert(hkgpMeshInternals::VertexPointer const&)  Linux 0x13ee2b0

/* hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,
   hkContainerHeapAllocator>::insert(hkgpMeshInternals::VertexPointer const&) */

void __thiscall
hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>::insert
          (HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator> *this,
          VertexPointer *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)param_1;
  insert(this,piVar1[1] * 0x4037bad5 ^ *piVar1 * 0x402e2f4b ^ piVar1[2] * 0x728eebf3,param_1);
  return;
}

