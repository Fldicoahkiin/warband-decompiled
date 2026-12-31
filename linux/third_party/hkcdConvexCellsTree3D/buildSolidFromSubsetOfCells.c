// hkcdConvexCellsTree3D::buildSolidFromSubsetOfCells(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&) const  Linux 0x1161590

/* hkcdConvexCellsTree3D::buildSolidFromSubsetOfCells(hkArray<hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&) const */

hkcdPlanarSolid * __thiscall
hkcdConvexCellsTree3D::buildSolidFromSubsetOfCells(hkcdConvexCellsTree3D *this,hkArray *param_1)

{
  hkcdPlanarSolid *this_00;
  undefined8 *in_FS_OFFSET;
  undefined8 local_58;
  int local_50;
  int local_4c;
  hkcdPlanarGeometry local_48 [16];
  hkcdPlanarEntityDebugger *local_38;
  hkcdPlanarGeometryPlanesCollection *local_30;
  
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  hkcdPlanarGeometry::hkcdPlanarGeometry
            (local_48,*(hkcdPlanarGeometryPlanesCollection **)(this + 0x28),0,
             (hkcdPlanarEntityDebugger *)0x0);
  this_00 = (hkcdPlanarSolid *)0x0;
  extractBoundaryPolygonsFromCellIds(this,param_1,local_48,(hkArray *)&local_58);
  if (local_50 != 0) {
    this_00 = (hkcdPlanarSolid *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarSolid::hkcdPlanarSolid(this_00,local_30,0,local_38);
    hkcdPlanarSolid::buildBVHTree
              ((hkcdPlanarGeometry *)this_00,(hkArray *)local_48,(int)&local_58,
               (hkcdPlanarEntityDebugger *)0x28);
  }
  hkcdPlanarGeometry::~hkcdPlanarGeometry(local_48);
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  return this_00;
}

