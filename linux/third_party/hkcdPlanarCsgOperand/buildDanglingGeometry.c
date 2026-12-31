// hkcdPlanarCsgOperand::buildDanglingGeometry(bool, bool, hkcdPlanarSolid*)  Linux 0x1125b80

/* hkcdPlanarCsgOperand::buildDanglingGeometry(bool, bool, hkcdPlanarSolid*) */

void __thiscall
hkcdPlanarCsgOperand::buildDanglingGeometry
          (hkcdPlanarCsgOperand *this,bool param_1,bool param_2,hkcdPlanarSolid *param_3)

{
  undefined8 local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  undefined8 local_38;
  int local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  
  if ((*(hkcdPlanarGeometry **)(this + 0x18) != (hkcdPlanarGeometry *)0x0) && (param_1)) {
    local_58 = 0;
    local_50 = 0;
    local_4c = -0x80000000;
    local_48 = 0;
    local_40 = 0;
    local_3c = -0x80000000;
    local_38 = 0;
    local_30 = 0;
    local_2c = -0x80000000;
    local_28 = 0;
    local_20 = 0;
    local_1c = -0x80000000;
    hkcdPlanarGeometry::getAllPolygons(*(hkcdPlanarGeometry **)(this + 0x18),(hkArray *)&local_28);
    hkcdPlanarSolid::classifyPolygons
              (param_3,*(hkcdPlanarGeometry **)(this + 0x18),(hkArray *)&local_28,
               (hkArray *)&local_58,(hkArray *)&local_48,(hkArray *)&local_38,(ArrayMgr *)0x0);
    if (param_2) {
      if (1 < local_30) {
        hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                  (local_38,0,local_30 + -1);
      }
      hkcdPlanarGeometry::keepPolygons(*(hkcdPlanarGeometry **)(this + 0x18),(hkArray *)&local_38);
    }
    else {
      if (1 < local_50) {
        hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                  (local_58,0,local_50 + -1);
      }
      hkcdPlanarGeometry::keepPolygons(*(hkcdPlanarGeometry **)(this + 0x18),(hkArray *)&local_58);
    }
    local_20 = 0;
    if (-1 < local_1c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 2);
    }
    local_1c = 0x80000000;
    local_28 = 0;
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 2);
    }
    local_2c = 0x80000000;
    local_38 = 0;
    local_40 = 0;
    if (-1 < local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
    }
    local_3c = 0x80000000;
    local_48 = 0;
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
    }
  }
  return;
}

