// hkgpMesh::appendFromConvexHull(hkgpConvexHull const*)  Linux 0x13e05a0

/* hkgpMesh::appendFromConvexHull(hkgpConvexHull const*) */

void __thiscall hkgpMesh::appendFromConvexHull(hkgpMesh *this,hkgpConvexHull *param_1)

{
  undefined **local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  
  local_40 = 0xffff0001;
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  local_20 = 0;
  local_48 = &PTR__hkGeometry_0196d230;
  local_28 = 0;
  local_1c = -0x80000000;
  hkgpConvexHull::generateGeometry(param_1,0,&local_48,0xffffffff);
  appendFromGeometry(this,(hkGeometry *)&local_48,(hkTransformf *)(g_vectorfConstants + 0x1d0),-1,
                     false,true);
  local_48 = &PTR__hkGeometry_0196d230;
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 4);
  }
  local_1c = 0x80000000;
  local_28 = 0;
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
  }
  return;
}

