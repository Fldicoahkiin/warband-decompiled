// hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometryPlanesCollection*, hkcdPlanarGeometryPolygonCollection*, hkcdPlanarEntityDebugger*)  Linux 0x1127d80

/* hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometryPlanesCollection*,
   hkcdPlanarGeometryPolygonCollection*, hkcdPlanarEntityDebugger*) */

void __thiscall
hkcdPlanarGeometry::hkcdPlanarGeometry
          (hkcdPlanarGeometry *this,hkcdPlanarGeometryPlanesCollection *param_1,
          hkcdPlanarGeometryPolygonCollection *param_2,hkcdPlanarEntityDebugger *param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  if ((param_3 != (hkcdPlanarEntityDebugger *)0x0) && (*(short *)(param_3 + 10) != 0)) {
    FUN_01127be0(param_3);
  }
  *(hkcdPlanarEntityDebugger **)(this + 0x10) = param_3;
  *(undefined ***)this = &PTR__hkcdPlanarGeometry_0196de50;
  if ((param_1 != (hkcdPlanarGeometryPlanesCollection *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    FUN_01127be0(param_1);
  }
  *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18) = param_1;
  if ((param_2 != (hkcdPlanarGeometryPolygonCollection *)0x0) && (*(short *)(param_2 + 10) != 0)) {
    FUN_01127be0(param_2);
  }
  *(hkcdPlanarGeometryPolygonCollection **)(this + 0x20) = param_2;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

