// hkcdPlanarCsgOperand::simplifyFromBoundaries()  Linux 0x11260a0

/* hkcdPlanarCsgOperand::simplifyFromBoundaries() */

void __thiscall hkcdPlanarCsgOperand::simplifyFromBoundaries(hkcdPlanarCsgOperand *this)

{
  uint uVar1;
  long *plVar2;
  hkcdPlanarGeometryPlanesCollection *phVar3;
  bool bVar4;
  undefined8 local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  hkcdPlanarGeometry local_38 [48];
  
  getOrCreateConvexCellTree(this,true,true);
  phVar3 = (hkcdPlanarGeometryPlanesCollection *)getPlanesCollection(this);
  hkcdPlanarGeometry::hkcdPlanarGeometry(local_38,phVar3,0,(hkcdPlanarEntityDebugger *)0x0);
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  hkcdConvexCellsTree3D::collectSolidCells
            (*(hkcdConvexCellsTree3D **)(this + 0x20),(hkArray *)&local_48);
  hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds
            (*(hkcdConvexCellsTree3D **)(this + 0x20),(hkArray *)&local_48,local_38,
             (hkArray *)&local_58);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
  }
  if (local_50 != 0) {
    hkcdPlanarSolid::clear(*(hkcdPlanarSolid **)(this + 0x10));
    hkcdPlanarSolid::buildBVHTree
              (*(hkcdPlanarGeometry **)(this + 0x10),(hkArray *)local_38,(int)&local_58,
               (hkcdPlanarEntityDebugger *)0x28);
  }
  plVar2 = *(long **)(this + 0x20);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  local_58 = 0;
  local_4c = 0x80000000;
  hkcdPlanarGeometry::~hkcdPlanarGeometry(local_38);
  return;
}

