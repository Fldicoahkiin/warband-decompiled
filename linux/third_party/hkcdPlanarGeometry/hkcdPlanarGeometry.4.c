// hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometry const&)  Linux 0x1131de0

/* hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometry const&) */

void __thiscall
hkcdPlanarGeometry::hkcdPlanarGeometry(hkcdPlanarGeometry *this,hkcdPlanarGeometry *param_1)

{
  hkcdPlanarGeometryPolygonCollection *phVar1;
  undefined8 *puVar2;
  hkcdPlanarGeometryPolygonCollection *this_00;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkcdPlanarEntity_0196da30;
  lVar4 = *(long *)(param_1 + 0x10);
  if ((lVar4 != 0) && (*(short *)(lVar4 + 10) != 0)) {
    FUN_01127be0();
    lVar4 = *(long *)(param_1 + 0x10);
  }
  *(long *)(this + 0x10) = lVar4;
  *(undefined ***)this = &PTR__hkcdPlanarGeometry_0196de50;
  lVar4 = *(long *)(param_1 + 0x18);
  if ((lVar4 != 0) && (*(short *)(lVar4 + 10) != 0)) {
    FUN_01127be0();
    lVar4 = *(long *)(param_1 + 0x18);
  }
  *(long *)(this + 0x18) = lVar4;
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
  hkcdPlanarGeometryPrimitives::Collection<28>::copy
            (*(Collection<28> **)(this + 0x20),*(Collection **)(param_1 + 0x20));
  hkArrayBase<hkVector4d>::_append
            ((hkArrayBase<hkVector4d> *)(*(long *)(this + 0x28) + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
             *(hkVector4d **)(*(long *)(param_1 + 0x28) + 0x10),
             *(int *)(*(long *)(param_1 + 0x28) + 0x18));
  return;
}

