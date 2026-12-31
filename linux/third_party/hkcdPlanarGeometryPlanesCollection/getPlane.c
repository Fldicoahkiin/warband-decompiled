// hkcdPlanarGeometryPlanesCollection::getPlane(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkcdPlanarGeometryPrimitives::Plane&) const  Linux 0x1135040

/* hkcdPlanarGeometryPlanesCollection::getPlane(hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkcdPlanarGeometryPrimitives::Plane&) const
    */

void __thiscall
hkcdPlanarGeometryPlanesCollection::getPlane
          (hkcdPlanarGeometryPlanesCollection *this,uint param_2,Plane *param_3)

{
  Plane *pPVar1;
  
  pPVar1 = (Plane *)((long)(int)(param_2 & 0xefffffff) * 0x40 + *(long *)(this + 0x20));
  if ((param_2 & 0x10000000) == 0) {
    *(undefined8 *)param_3 = *(undefined8 *)pPVar1;
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(pPVar1 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pPVar1 + 0x10);
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(pPVar1 + 0x18);
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(pPVar1 + 0x20);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(pPVar1 + 0x28);
    *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(pPVar1 + 0x30);
    *(undefined8 *)(param_3 + 0x38) = *(undefined8 *)(pPVar1 + 0x38);
    return;
  }
  hkcdPlanarGeometryPrimitives::Plane::setOpposite(param_3,pPVar1);
  return;
}

