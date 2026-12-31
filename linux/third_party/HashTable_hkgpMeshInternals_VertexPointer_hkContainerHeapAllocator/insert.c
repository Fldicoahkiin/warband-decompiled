// hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer, hkContainerHeapAllocator>::insert(int, hkgpMeshInternals::VertexPointer const&)  Linux 0x13ee220

/* hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,
   hkContainerHeapAllocator>::insert(int, hkgpMeshInternals::VertexPointer const&) */

long __thiscall
hkGeometryProcessing::HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator>::insert
          (HashTable<hkgpMeshInternals::VertexPointer,hkContainerHeapAllocator> *this,int param_1,
          VertexPointer *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  plVar3 = (long *)((long)(int)((uint)param_1 % *(uint *)(this + 8)) * 0x10 + *(long *)this);
  uVar2 = *(uint *)(plVar3 + 1);
  if (uVar2 == (*(uint *)((long)plVar3 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar3,0x10);
    uVar2 = *(uint *)(plVar3 + 1);
  }
  *(uint *)(plVar3 + 1) = uVar2 + 1;
  puVar1 = (undefined8 *)((long)(int)uVar2 * 0x10 + *plVar3);
  *puVar1 = *(undefined8 *)param_2;
  puVar1[1] = *(undefined8 *)(param_2 + 8);
  return (long)((int)plVar3[1] + -1) * 0x10 + *plVar3;
}

