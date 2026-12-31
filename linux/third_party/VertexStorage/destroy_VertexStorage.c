// hkcdPlanarGeometry::VertexStorage::~VertexStorage()  Linux 0x1134c30

/* hkcdPlanarGeometry::VertexStorage::~VertexStorage() */

void __thiscall hkcdPlanarGeometry::VertexStorage::~VertexStorage(VertexStorage *this)

{
  *(undefined ***)this = &PTR__VertexStorage_0196de90;
  hkArray<hkVector4d,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkVector4d,hkContainerHeapAllocator> *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

