// rglListbox::set_child_mesh(rglWidget_mesh_kind, rglMesh*)  macOS 0x1009c5cd0

void FUN_1009c5cd0(long param_1,uint param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x3f0 + (ulong)param_2 * 8) = param_3;
  *(undefined1 *)(param_1 + 0x45c) = 0;
  return;
}

