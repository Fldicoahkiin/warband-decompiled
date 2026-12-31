// rglListbox::set_child_mesh(rglWidget_mesh_kind, rglMesh*)  Windows 0x54d550

void __thiscall FUN_0054d550(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x390 + param_2 * 4) = param_3;
  *(undefined1 *)(param_1 + 0x3d4) = 0;
  return;
}

