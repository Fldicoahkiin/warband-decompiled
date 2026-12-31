// rglWidget_base::set_mesh_repeat_x(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)  Linux 0xdd9d60

/* rglWidget_base::set_mesh_repeat_x(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)
    */

void __thiscall
rglWidget_base::set_mesh_repeat_x
          (rglWidget_base *this,int param_2,rglMesh *param_3,rglVec2 *param_4,rglVec2 *param_5)

{
  long in_FS_OFFSET;
  float local_28;
  int local_24;
  long local_20;
  
  local_24 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 0.0;
  rglMesh::rescale_mesh_2d_repeat_x(param_3,param_4,param_5,&local_28,&local_24);
  if (*(code **)(*(long *)this + 0x130) == set_raw_mesh) {
    if (*(long **)(this + (long)param_2 * 8 + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + (long)param_2 * 8 + 0x1c8) + 8))();
    }
    *(rglMesh **)(this + (long)param_2 * 8 + 0x1c8) = param_3;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,param_2,param_3);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

