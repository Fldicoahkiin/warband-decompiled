// rglWidget_base::set_raw_mesh(rglWidget_mesh_kind, rglMesh*)  Linux 0xdd7e10

/* rglWidget_base::set_raw_mesh(rglWidget_mesh_kind, rglMesh*) */

void __thiscall rglWidget_base::set_raw_mesh(rglWidget_base *this,int param_2,undefined8 param_3)

{
  if (*(long **)(this + (long)param_2 * 8 + 0x1c8) != (long *)0x0) {
    (**(code **)(**(long **)(this + (long)param_2 * 8 + 0x1c8) + 8))();
  }
  *(undefined8 *)(this + (long)param_2 * 8 + 0x1c8) = param_3;
  return;
}

