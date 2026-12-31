// rglCombo_button::set_child_mesh(rglWidget_mesh_kind, rglMesh*)  Linux 0xece530

/* rglCombo_button::set_child_mesh(rglWidget_mesh_kind, rglMesh*) */

void __thiscall
rglCombo_button::set_child_mesh(rglCombo_button *this,int param_2,undefined8 param_3)

{
  *(undefined8 *)(this + (long)param_2 * 8 + 0x340) = param_3;
  return;
}

