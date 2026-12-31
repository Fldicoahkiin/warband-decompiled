// rglWidget_base::set_mesh_as_frame(rglWidget_mesh_kind const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&, float const&)  Linux 0xde87f0

/* rglWidget_base::set_mesh_as_frame(rglWidget_mesh_kind const&, rglString const&, rglString const&,
   rglVec2 const&, rglVec2 const&, float const&) */

void __thiscall
rglWidget_base::set_mesh_as_frame
          (rglWidget_base *this,rglWidget_mesh_kind *param_1,rglString *param_2,rglString *param_3,
          rglVec2 *param_4,rglVec2 *param_5,float *param_6)

{
  rglMesh *prVar1;
  rglMesh *prVar2;
  rglMesh *prVar3;
  rglMesh *prVar4;
  long lVar5;
  long in_FS_OFFSET;
  int local_9c;
  float local_98;
  float local_94;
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
  prVar1 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_3);
  prVar1 = (rglMesh *)rglMesh::create_copy(prVar1);
  prVar2 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_3);
  prVar2 = (rglMesh *)rglMesh::create_copy(prVar2);
  prVar3 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_2);
  prVar3 = (rglMesh *)rglMesh::create_copy(prVar3);
  prVar4 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,param_2);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  rglMesh::recompute_bounding_box(prVar1);
  rglMesh::recompute_bounding_box(prVar2);
  rglMesh::recompute_bounding_box(prVar3);
  rglMesh::recompute_bounding_box(prVar4);
  local_98 = *param_6;
  local_88 = *(float *)param_5 - local_98;
  local_94 = *(float *)(param_4 + 4);
  local_9c = 0;
  local_84 = local_94 + local_98;
  local_98 = local_98 + *(float *)param_4;
  rglMesh::rescale_mesh_2d_repeat_x
            (prVar4,(rglVec2 *)&local_98,(rglVec2 *)&local_88,param_6,&local_9c);
  local_94 = *param_6;
  local_88 = *(float *)param_5 - local_94;
  local_98 = *(float *)param_4 + local_94;
  local_9c = 1;
  local_84 = *(float *)(param_5 + 4);
  local_94 = local_84 - local_94;
  rglMesh::rescale_mesh_2d_repeat_x
            (prVar3,(rglVec2 *)&local_98,(rglVec2 *)&local_88,param_6,&local_9c);
  local_88 = *param_6;
  local_84 = *(float *)(param_5 + 4) - local_88;
  local_94 = local_88 + *(float *)(param_4 + 4);
  local_98 = *(float *)param_4;
  local_88 = local_88 + local_98;
  local_9c = 0;
  rglMesh::rescale_mesh_2d_repeat_y
            (prVar1,(rglVec2 *)&local_98,(rglVec2 *)&local_88,param_6,&local_9c);
  local_94 = *param_6;
  local_84 = *(float *)(param_5 + 4) - local_94;
  local_88 = *(float *)param_5;
  local_98 = local_88 - local_94;
  local_9c = 1;
  local_94 = *(float *)(param_4 + 4) + local_94;
  rglMesh::rescale_mesh_2d_repeat_y
            (prVar2,(rglVec2 *)&local_98,(rglVec2 *)&local_88,param_6,&local_9c);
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
  rglMesh::add_mesh_aux(prVar4,prVar3,(rglMatrix_frame *)&local_88,-1,0xffffffff,false);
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
  rglMesh::add_mesh_aux(prVar4,prVar1,(rglMatrix_frame *)&local_88,-1,0xffffffff,false);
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
  rglMesh::add_mesh_aux(prVar4,prVar2,(rglMatrix_frame *)&local_88,-1,0xffffffff,false);
  lVar5 = (long)*(int *)param_1;
  if (*(code **)(*(long *)this + 0x130) == set_raw_mesh) {
    if (*(long **)(this + lVar5 * 8 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + lVar5 * 8 + 0x1c8) + 8))();
    }
    *(rglMesh **)(this + lVar5 * 8 + 0x1c8) = prVar4;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,lVar5,prVar4);
  }
  if (prVar1 != (rglMesh *)0x0) {
    (**(code **)(*(long *)prVar1 + 8))(prVar1);
  }
  if (prVar2 != (rglMesh *)0x0) {
    (**(code **)(*(long *)prVar2 + 8))();
  }
  if (prVar3 != (rglMesh *)0x0) {
    (**(code **)(*(long *)prVar3 + 8))(prVar3);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

