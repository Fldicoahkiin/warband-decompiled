// hkcdPlanarGeometryPolygonCollection::~hkcdPlanarGeometryPolygonCollection()  Linux 0x1140040

/* hkcdPlanarGeometryPolygonCollection::~hkcdPlanarGeometryPolygonCollection() */

void __thiscall
hkcdPlanarGeometryPolygonCollection::~hkcdPlanarGeometryPolygonCollection
          (hkcdPlanarGeometryPolygonCollection *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Collection_0196db30;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

