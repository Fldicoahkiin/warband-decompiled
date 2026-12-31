// hkcdPlanarGeometryPolygonCollection::getFirstPolygonId() const  Linux 0x1134560

/* hkcdPlanarGeometryPolygonCollection::getFirstPolygonId() const */

undefined4 __thiscall
hkcdPlanarGeometryPolygonCollection::getFirstPolygonId(hkcdPlanarGeometryPolygonCollection *this)

{
  undefined4 uVar1;
  
  uVar1 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
                    ((Collection<28> *)this,0);
  return uVar1;
}

