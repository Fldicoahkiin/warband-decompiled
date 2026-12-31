// hkcdPlanarGeometry::hkcdPlanarGeometry(hkFinishLoadedObjectFlag)  Linux 0x11292f0

/* hkcdPlanarGeometry::hkcdPlanarGeometry(hkFinishLoadedObjectFlag) */

void __thiscall hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometry *this,int param_2)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarGeometry_0196de50;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

