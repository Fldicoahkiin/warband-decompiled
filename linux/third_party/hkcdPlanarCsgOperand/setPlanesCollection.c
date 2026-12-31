// hkcdPlanarCsgOperand::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int const*)  Linux 0x1125160

/* hkcdPlanarCsgOperand::setPlanesCollection(hkcdPlanarGeometryPlanesCollection const*, int const*)
    */

void __thiscall
hkcdPlanarCsgOperand::setPlanesCollection
          (hkcdPlanarCsgOperand *this,hkcdPlanarGeometryPlanesCollection *param_1,int *param_2)

{
  if (*(hkcdPlanarGeometry **)(this + 0x18) != (hkcdPlanarGeometry *)0x0) {
    hkcdPlanarGeometry::setPlanesCollection(*(hkcdPlanarGeometry **)(this + 0x18),param_1,param_2);
  }
  if (*(hkcdPlanarSolid **)(this + 0x10) != (hkcdPlanarSolid *)0x0) {
    hkcdPlanarSolid::setPlanesCollection(*(hkcdPlanarSolid **)(this + 0x10),param_1,param_2,false);
  }
  if (*(hkcdConvexCellsTree3D **)(this + 0x20) == (hkcdConvexCellsTree3D *)0x0) {
    return;
  }
  hkcdConvexCellsTree3D::setPlanesCollection
            (*(hkcdConvexCellsTree3D **)(this + 0x20),param_1,param_2);
  return;
}

