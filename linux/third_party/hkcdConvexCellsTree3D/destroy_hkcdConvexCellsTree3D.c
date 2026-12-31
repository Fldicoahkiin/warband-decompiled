// hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D()  Linux 0x11571a0

/* hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D() */

void __thiscall hkcdConvexCellsTree3D::~hkcdConvexCellsTree3D(hkcdConvexCellsTree3D *this)

{
  *(undefined ***)this = &PTR__hkcdConvexCellsTree3D_0196e0f0;
  if ((*(long *)(this + 0x28) != 0) && (*(short *)(*(long *)(this + 0x28) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x28) = 0;
  if ((*(long *)(this + 0x20) != 0) && (*(short *)(*(long *)(this + 0x20) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkcdConvexCellsTree_0196e150;
  if ((*(long *)(this + 0x18) != 0) && (*(short *)(*(long *)(this + 0x18) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((*(long *)(this + 0x10) != 0) && (*(short *)(*(long *)(this + 0x10) + 10) != 0)) {
    FUN_01156ed0();
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

