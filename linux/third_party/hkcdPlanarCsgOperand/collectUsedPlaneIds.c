// hkcdPlanarCsgOperand::collectUsedPlaneIds(hkBitField&) const  Linux 0x1125b10

/* hkcdPlanarCsgOperand::collectUsedPlaneIds(hkBitField&) const */

void __thiscall
hkcdPlanarCsgOperand::collectUsedPlaneIds(hkcdPlanarCsgOperand *this,hkBitField *param_1)

{
  if (*(hkcdPlanarGeometry **)(this + 0x18) != (hkcdPlanarGeometry *)0x0) {
    hkcdPlanarGeometry::collectUsedPlaneIds(*(hkcdPlanarGeometry **)(this + 0x18),param_1);
  }
  if (*(hkcdPlanarSolid **)(this + 0x10) != (hkcdPlanarSolid *)0x0) {
    hkcdPlanarSolid::collectUsedPlaneIds(*(hkcdPlanarSolid **)(this + 0x10),param_1);
  }
  if (*(hkcdConvexCellsTree3D **)(this + 0x20) == (hkcdConvexCellsTree3D *)0x0) {
    return;
  }
  hkcdConvexCellsTree3D::collectUsedPlaneIds(*(hkcdConvexCellsTree3D **)(this + 0x20),param_1);
  return;
}

