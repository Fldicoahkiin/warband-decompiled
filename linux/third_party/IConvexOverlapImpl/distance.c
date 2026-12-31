// IConvexOverlapImpl::distance(hkgpMesh::IConvexOverlap::IConvexShape const*, hkgpMesh::IConvexOverlap::IConvexShape const*, bool) const  Linux 0x13ef540

/* IConvexOverlapImpl::distance(hkgpMesh::IConvexOverlap::IConvexShape const*,
   hkgpMesh::IConvexOverlap::IConvexShape const*, bool) const */

void __thiscall
IConvexOverlapImpl::distance
          (IConvexOverlapImpl *this,IConvexShape *param_1,IConvexShape *param_2,bool param_3)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined4 local_188 [12];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  uint local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  hkcdGskImpl<IConvexOverlapImpl::ShapeInterface> local_e8 [192];
  undefined **local_28;
  undefined4 local_20;
  undefined1 local_1c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_118 = (uint)param_3;
  local_f8 = 0x3fb33333;
  local_20 = 0;
  local_1c = 0x41;
  local_108 = 0x7f7fffee7f7fffee;
  uStack_100 = 0x7f7fffee7f7fffee;
  local_158 = 0x3f800000;
  uStack_150 = 0;
  local_148 = 0x3f80000000000000;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0x3f800000;
  local_128 = 0;
  uStack_120 = 0;
  local_28 = &PTR__ShapeInterface_019da250;
  iVar1 = hkcdGskImpl<IConvexOverlapImpl::ShapeInterface>::
          getClosestPoint<IConvexOverlapImpl::ShapeInterface>
                    (local_e8,(ShapeInterface *)&local_28,param_1,param_2,
                     (GetClosestPointInput *)&local_158,(ShapeInterface *)&local_28,
                     (GetClosestPointOutput *)local_188);
  if (4 < iVar1) {
    local_188[0] = 0xff7fffee;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_188[0]);
  }
  return;
}

