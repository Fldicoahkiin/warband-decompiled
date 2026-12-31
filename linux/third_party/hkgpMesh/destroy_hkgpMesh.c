// hkgpMesh::~hkgpMesh()  Linux 0x13d8ad0

/* hkgpMesh::~hkgpMesh() */

void __thiscall hkgpMesh::~hkgpMesh(hkgpMesh *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkgpMesh_019da110;
  reset(this);
  puVar1 = *(undefined8 **)(this + 0x48);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 1) = 0;
    if (-1 < *(int *)((long)puVar1 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar1,*(int *)((long)puVar1 + 0xc) << 6);
    }
    *puVar1 = 0;
    *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar1,0x28);
  }
  *(undefined4 *)(this + 0x78) = 0;
  if (-1 < *(int *)(this + 0x7c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x70),
               *(int *)(this + 0x7c) << 3);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  if (-1 < *(int *)(this + 0x6c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x60),
               *(int *)(this + 0x6c) << 4);
  }
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 4);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
  ::~hkgpAbstractMesh((hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
                       *)this);
  return;
}

