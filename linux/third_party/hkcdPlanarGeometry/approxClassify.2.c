// hkcdPlanarGeometry::approxClassify(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>) const  Linux 0x1128400

/* hkcdPlanarGeometry::approxClassify(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>) const */

undefined8 __thiscall
hkcdPlanarGeometry::approxClassify(hkcdPlanarGeometry *this,int param_2,uint param_3)

{
  undefined8 uVar1;
  undefined1 auStack_60 [72];
  
  uVar1 = 0;
  if ((*(uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + 8 + (long)param_2 * 4) & 0xfffffff) !=
      (param_3 & 0xefffffff)) {
    hkcdPlanarGeometryPlanesCollection::getPlane
              (*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18),param_3,auStack_60);
    uVar1 = approxClassify(this,param_2,auStack_60);
  }
  return uVar1;
}

