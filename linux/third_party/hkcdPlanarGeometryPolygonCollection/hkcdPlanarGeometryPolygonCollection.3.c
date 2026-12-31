// hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection()  Linux 0x113ff80

/* hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection() */

void __thiscall
hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection
          (hkcdPlanarGeometryPolygonCollection *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPolygonCollection_0196dfb0;
  hkcdPlanarGeometryPrimitives::Collection<28>::clear((Collection<28> *)this);
  return;
}

