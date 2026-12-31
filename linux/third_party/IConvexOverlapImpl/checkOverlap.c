// IConvexOverlapImpl::checkOverlap(hkgpMesh::IConvexOverlap::IConvexShape const*, hkgpMesh::IConvexOverlap::IConvexShape const*, float) const  Linux 0x13ea2f0

/* IConvexOverlapImpl::checkOverlap(hkgpMesh::IConvexOverlap::IConvexShape const*,
   hkgpMesh::IConvexOverlap::IConvexShape const*, float) const */

bool IConvexOverlapImpl::checkOverlap(IConvexShape *param_1,IConvexShape *param_2,float param_3)

{
  float extraout_XMM0_Da;
  
  (**(code **)(*(long *)param_1 + 0x10))();
  return extraout_XMM0_Da <= param_3;
}

