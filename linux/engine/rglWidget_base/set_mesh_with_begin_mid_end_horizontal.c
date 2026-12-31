// rglWidget_base::set_mesh_with_begin_mid_end_horizontal(rglWidget_mesh_kind const&, rglString const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&)  Linux 0xde8040

/* rglWidget_base::set_mesh_with_begin_mid_end_horizontal(rglWidget_mesh_kind const&, rglString
   const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&) */

float __thiscall
rglWidget_base::set_mesh_with_begin_mid_end_horizontal
          (rglWidget_base *this,rglWidget_mesh_kind *param_1,rglString *param_2,rglString *param_3,
          rglString *param_4,rglVec2 *param_5,rglVec2 *param_6)

{
  rglMesh *prVar1;
  rglMesh *prVar2;
  rglMesh *prVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_a0;
  int local_9c;
  float local_98;
  undefined4 local_94;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar1 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_2);
  prVar1 = (rglMesh *)rglMesh::create_copy(prVar1);
  prVar2 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_3);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  prVar3 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_4);
  prVar3 = (rglMesh *)rglMesh::create_copy(prVar3);
  rglMesh::recompute_bounding_box(prVar1);
  rglMesh::recompute_bounding_box(prVar2);
  rglMesh::recompute_bounding_box(prVar3);
  local_84 = *(float *)(param_6 + 4);
  fVar5 = ((*(float *)(prVar1 + 0x3a4) - *(float *)(prVar1 + 0x394)) *
          (local_84 - *(float *)(param_5 + 4))) /
          (*(float *)(prVar1 + 0x3a8) - *(float *)(prVar1 + 0x398));
  fVar8 = ((local_84 - *(float *)(param_5 + 4)) *
          (*(float *)(prVar3 + 0x3a4) - *(float *)(prVar3 + 0x394))) /
          (*(float *)(prVar3 + 0x3a8) - *(float *)(prVar3 + 0x398));
  local_88 = *(float *)param_5 + fVar5;
  fVar6 = ((*(float *)param_6 - *(float *)param_5) - fVar5) - fVar8;
  fVar6 = (float)(~-(uint)(fVar6 < 0.0) & (uint)fVar6);
  rglMesh::rescale_mesh_2d(prVar1,param_5,(rglVec2 *)&local_88);
  fVar7 = fVar5 + *(float *)param_5;
  local_88 = *(float *)param_6;
  local_98 = local_88 - fVar8;
  if (local_88 - fVar8 <= fVar7) {
    local_98 = fVar7;
  }
  local_94 = *(undefined4 *)(param_5 + 4);
  if (local_88 <= fVar8 + fVar7) {
    local_88 = fVar8 + fVar7;
  }
  local_84 = *(float *)(param_6 + 4);
  rglMesh::rescale_mesh_2d(prVar3,(rglVec2 *)&local_98,(rglVec2 *)&local_88);
  if (0.0 < fVar6) {
    local_88 = *(float *)param_6 - fVar8;
    local_a0 = 0.0;
    local_9c = 0;
    local_84 = *(float *)(param_6 + 4);
    local_98 = fVar5 + *(float *)param_5;
    local_94 = *(undefined4 *)(param_5 + 4);
    rglMesh::rescale_mesh_2d_repeat_y
              (prVar2,(rglVec2 *)&local_98,(rglVec2 *)&local_88,&local_a0,&local_9c);
    local_88 = 1.0;
    local_84 = 0.0;
    local_74 = 0x3f800000;
    local_60 = 0x3f800000;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_64 = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    rglMesh::add_mesh_aux(prVar1,prVar2,(rglMatrix_frame *)&local_88,-1,0xffffffff,false);
  }
  local_88 = 1.0;
  local_84 = 0.0;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0x3f800000;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  rglMesh::add_mesh_aux(prVar1,prVar3,(rglMatrix_frame *)&local_88,-1,0xffffffff,false);
  lVar4 = (long)*(int *)param_1;
  if (*(code **)(*(long *)this + 0x130) == set_raw_mesh) {
    if (*(long **)(this + lVar4 * 8 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + lVar4 * 8 + 0x1c8) + 8))();
    }
    *(rglMesh **)(this + lVar4 * 8 + 0x1c8) = prVar1;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,lVar4,prVar1);
  }
  if (prVar2 != (rglMesh *)0x0) {
    (**(code **)(*(long *)prVar2 + 8))(prVar2);
  }
  (**(code **)(*(long *)prVar3 + 8))(prVar3);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return fVar5 + fVar6 + fVar8;
}

