// hkcdPlanarCsgOperand::shiftPlaneIds(int)  Linux 0x11251f0

/* hkcdPlanarCsgOperand::shiftPlaneIds(int) */

void __thiscall hkcdPlanarCsgOperand::shiftPlaneIds(hkcdPlanarCsgOperand *this,int param_1)

{
  if (*(hkcdPlanarGeometry **)(this + 0x18) != (hkcdPlanarGeometry *)0x0) {
    hkcdPlanarGeometry::shiftPlaneIds(*(hkcdPlanarGeometry **)(this + 0x18),param_1);
  }
  if (*(hkcdPlanarSolid **)(this + 0x10) != (hkcdPlanarSolid *)0x0) {
    hkcdPlanarSolid::shiftPlaneIds(*(hkcdPlanarSolid **)(this + 0x10),param_1);
  }
  if (*(hkcdConvexCellsTree3D **)(this + 0x20) == (hkcdConvexCellsTree3D *)0x0) {
    return;
  }
  hkcdConvexCellsTree3D::shiftPlaneIds(*(hkcdConvexCellsTree3D **)(this + 0x20),param_1);
  return;
}

