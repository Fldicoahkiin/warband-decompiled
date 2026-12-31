// FUN_00769120  Windows 0x769120

undefined4 * __thiscall FUN_00769120(undefined4 *param_1,byte param_2)

{
  *param_1 = hkgpTopology::
             Mesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle>
             ::vftable;
  FUN_00765fe0();
  FUN_00765ef0();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

