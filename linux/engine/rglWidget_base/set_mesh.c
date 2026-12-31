// rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)  Linux 0xdd99b0

/* rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&) */

void __thiscall
rglWidget_base::set_mesh
          (rglWidget_base *this,int param_2,rglMesh *param_3,rglVec2 *param_4,rglVec2 *param_5)

{
  rglMesh::rescale_mesh_2d(param_3,param_4,param_5);
  if (*(code **)(*(long *)this + 0x130) != set_raw_mesh) {
                    /* WARNING: Could not recover jumptable at 0x00dd9a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x130))(this,param_2,param_3);
    return;
  }
  if (*(long **)(this + (long)param_2 * 8 + 0x1c8) != (long *)0x0) {
    (**(code **)(**(long **)(this + (long)param_2 * 8 + 0x1c8) + 8))();
  }
  *(rglMesh **)(this + (long)param_2 * 8 + 0x1c8) = param_3;
  return;
}

