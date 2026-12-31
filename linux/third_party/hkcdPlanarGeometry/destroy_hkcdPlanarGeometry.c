// hkcdPlanarGeometry::~hkcdPlanarGeometry()  Linux 0x1127c50

/* hkcdPlanarGeometry::~hkcdPlanarGeometry() */

void __thiscall hkcdPlanarGeometry::~hkcdPlanarGeometry(hkcdPlanarGeometry *this)

{
  *(undefined ***)this = &PTR__hkcdPlanarGeometry_0196de50;
  if ((*(long *)(this + 0x18) != 0) && (*(short *)(*(long *)(this + 0x18) + 10) != 0)) {
    FUN_01127c10();
  }
  *(undefined8 *)(this + 0x18) = 0;
  if ((*(long *)(this + 0x20) != 0) && (*(short *)(*(long *)(this + 0x20) + 10) != 0)) {
    FUN_01127c10();
  }
  *(undefined8 *)(this + 0x20) = 0;
  if ((*(long *)(this + 0x28) == 0) || (*(short *)(*(long *)(this + 0x28) + 10) == 0)) {
    *(undefined8 *)(this + 0x28) = 0;
  }
  else {
    FUN_01127c10();
    *(undefined8 *)(this + 0x28) = 0;
    if ((*(long *)(this + 0x20) != 0) && (*(short *)(*(long *)(this + 0x20) + 10) != 0)) {
      FUN_01127c10();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  if ((*(long *)(this + 0x18) != 0) && (*(short *)(*(long *)(this + 0x18) + 10) != 0)) {
    FUN_01127c10();
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((*(long *)(this + 0x10) != 0) && (*(short *)(*(long *)(this + 0x10) + 10) != 0)) {
    FUN_01127c10();
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

