// hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex, hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::~hkgpAbstractMesh()  Linux 0x13b5fd0

/* hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Vertex,
   hkgpIndexedMeshDefinitions::Triangle, hkContainerHeapAllocator>::~hkgpAbstractMesh() */

void __thiscall
hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
::~hkgpAbstractMesh(hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
                    *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x28);
  *(undefined ***)this = &PTR__hkgpAbstractMesh_019d9e10;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xe08) == 0) {
      *(long *)(this + 0x28) = *(long *)(lVar1 + 0xe10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xe08) + 0xe10) = *(undefined8 *)(lVar1 + 0xe10);
    }
    if (*(long *)(lVar1 + 0xe10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xe10) + 0xe08) = *(undefined8 *)(lVar1 + 0xe08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0xe20);
    lVar1 = *(long *)(this + 0x28);
  }
  lVar1 = *(long *)(this + 0x10);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x608) == 0) {
      *(long *)(this + 0x10) = *(long *)(lVar1 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x608) + 0x610) = *(undefined8 *)(lVar1 + 0x610);
    }
    if (*(long *)(lVar1 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x608) = *(undefined8 *)(lVar1 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x620);
    lVar1 = *(long *)(this + 0x10);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

