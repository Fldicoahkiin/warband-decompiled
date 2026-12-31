// hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometryPlanesCollection*, int, hkcdPlanarEntityDebugger*)  Linux 0x112d1b0

/* hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometryPlanesCollection*, int,
   hkcdPlanarEntityDebugger*) */

void __thiscall
hkcdPlanarGeometry::hkcdPlanarGeometry
          (hkcdPlanarGeometry *this,hkcdPlanarGeometryPlanesCollection *param_1,int param_2,
          hkcdPlanarEntityDebugger *param_3)

{
  hkcdPlanarGeometryPolygonCollection *phVar1;
  undefined8 *puVar2;
  hkcdPlanarGeometryPolygonCollection *this_00;
  undefined8 *puVar3;
  undefined8 *in_FS_OFFSET;
  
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
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this_00 = (hkcdPlanarGeometryPolygonCollection *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xd90);
  hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection(this_00);
  phVar1 = *(hkcdPlanarGeometryPolygonCollection **)(this + 0x20);
  if (((phVar1 != (hkcdPlanarGeometryPolygonCollection *)0x0) && (this_00 != phVar1)) &&
     (*(short *)(phVar1 + 10) != 0)) {
    FUN_01127c10();
  }
  *(hkcdPlanarGeometryPolygonCollection **)(this + 0x20) = this_00;
  puVar3 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  *(undefined4 *)(puVar3 + 1) = 0xffff0001;
  *(undefined4 *)((long)puVar3 + 0x1c) = 0x80000000;
  *puVar3 = &PTR__VertexStorage_0196de90;
  puVar2 = *(undefined8 **)(this + 0x28);
  if (((puVar2 != (undefined8 *)0x0) && (puVar3 != puVar2)) && (*(short *)((long)puVar2 + 10) != 0))
  {
    FUN_01127c10();
  }
  *(undefined8 **)(this + 0x28) = puVar3;
  if (param_2 == 0) {
    return;
  }
  hkcdPlanarGeometryPrimitives::Collection<28>::create(*(Collection<28> **)(this + 0x20),param_2);
  return;
}

