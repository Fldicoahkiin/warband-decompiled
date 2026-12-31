// hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkFinishLoadedObjectFlag)  Linux 0x11382f0

/* hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(hkFinishLoadedObjectFlag)
    */

void __thiscall
hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
          (hkcdPlanarGeometryPlanesCollection *this,int param_2)

{
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarGeometryPlanesCollection_0196df70;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

