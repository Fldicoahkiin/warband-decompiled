// hkcdPlanarGeometry::addPolygon(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, int)  Linux 0x1137060

/* hkcdPlanarGeometry::addPolygon(hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, int) */

int __thiscall
hkcdPlanarGeometry::addPolygon
          (hkcdPlanarGeometry *this,undefined8 param_2,undefined8 param_3,int param_4)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = hkcdPlanarGeometryPolygonCollection::alloc
                    (*(hkcdPlanarGeometryPolygonCollection **)(this + 0x20));
  lVar2 = *(long *)(*(long *)(this + 0x20) + 0x10);
  iVar5 = 0;
  if (0 < param_4) {
    do {
      iVar3 = iVar5 * 2;
      iVar5 = iVar5 + 1;
      puVar1 = (uint *)(lVar2 + (long)iVar4 * 4 + 0x10 + (long)iVar3 * 4);
      *puVar1 = *puVar1 | 0x1fffffff;
    } while (iVar5 != param_4);
  }
  return iVar4;
}

