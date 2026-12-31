// rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*)  Linux 0xdd9a20

/* rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*) */

void __thiscall rglWidget_base::set_mesh(rglWidget_base *this,int param_2,rglMesh *param_3)

{
  rglMesh::rescale_mesh_2d(param_3,(rglVec2 *)(this + 0x1bc),(rglVec2 *)(this + 0x1b4));
  if (*(code **)(*(long *)this + 0x130) != set_raw_mesh) {
                    /* WARNING: Could not recover jumptable at 0x00dd9a8c. Too many branches */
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

