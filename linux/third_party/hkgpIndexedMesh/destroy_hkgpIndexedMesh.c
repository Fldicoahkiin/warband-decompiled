// hkgpIndexedMesh::~hkgpIndexedMesh()  Linux 0x13b70c0

/* hkgpIndexedMesh::~hkgpIndexedMesh() */

void __thiscall hkgpIndexedMesh::~hkgpIndexedMesh(hkgpIndexedMesh *this)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 0x88) + -1;
  *(undefined ***)this = &PTR__hkgpIndexedMesh_019d9f50;
  if (-1 < iVar2) {
    piVar1 = (int *)(*(long *)(this + 0x80) + 0xc + (long)iVar2 * 0x10);
    do {
      piVar1[-1] = 0;
      if (-1 < *piVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar1 + -3),*piVar1 << 2);
      }
      iVar2 = iVar2 + -1;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      *piVar1 = -0x80000000;
      piVar1 = piVar1 + -4;
    } while (iVar2 != -1);
  }
  *(undefined4 *)(this + 0x88) = 0;
  if (-1 < *(int *)(this + 0x8c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x80),
               *(int *)(this + 0x8c) << 4);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x70) = 0;
  if (-1 < *(int *)(this + 0x74)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x68),
               *(int *)(this + 0x74) << 3);
  }
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0x80000000;
  iVar2 = *(int *)(this + 0x58) + -1;
  if (-1 < iVar2) {
    piVar1 = (int *)(*(long *)(this + 0x50) + 0xc + (long)iVar2 * 0x10);
    do {
      piVar1[-1] = 0;
      if (-1 < *piVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar1 + -3),*piVar1 << 4);
      }
      iVar2 = iVar2 + -1;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      *piVar1 = -0x80000000;
      piVar1 = piVar1 + -4;
    } while (iVar2 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40))
  ;
  hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
  ::~hkgpAbstractMesh((hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
                       *)this);
  return;
}

