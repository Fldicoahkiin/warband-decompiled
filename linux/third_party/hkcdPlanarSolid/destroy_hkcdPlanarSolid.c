// hkcdPlanarSolid::~hkcdPlanarSolid()  Linux 0x114bc20

/* hkcdPlanarSolid::~hkcdPlanarSolid() */

void __thiscall hkcdPlanarSolid::~hkcdPlanarSolid(hkcdPlanarSolid *this)

{
  *(undefined ***)this = &PTR__hkcdPlanarSolid_0196e030;
  if ((*(long *)(this + 0x20) != 0) && (*(short *)(*(long *)(this + 0x20) + 10) != 0)) {
    FUN_0114bb30();
  }
  *(undefined8 *)(this + 0x20) = 0;
  if ((*(long *)(this + 0x18) != 0) && (*(short *)(*(long *)(this + 0x18) + 10) != 0)) {
    FUN_0114bb30();
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((*(long *)(this + 0x10) != 0) && (*(short *)(*(long *)(this + 0x10) + 10) != 0)) {
    FUN_0114bb30();
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

