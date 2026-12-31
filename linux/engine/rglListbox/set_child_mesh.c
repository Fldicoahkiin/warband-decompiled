// rglListbox::set_child_mesh(rglWidget_mesh_kind, rglMesh*)  Linux 0xece550

/* rglListbox::set_child_mesh(rglWidget_mesh_kind, rglMesh*) */

void __thiscall rglListbox::set_child_mesh(rglListbox *this,int param_2,undefined8 param_3)

{
  *(undefined8 *)(this + (long)param_2 * 8 + 0x3f0) = param_3;
  this[0x45c] = (rglListbox)0x0;
  return;
}

