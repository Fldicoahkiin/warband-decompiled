// rglWidget_base::set_raw_mesh(rglWidget_mesh_kind, rglMesh*)  Windows 0x458b60

void __thiscall FUN_00458b60(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c0 + param_2 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x1c0 + param_2 * 4) = param_3;
    return;
  }
  (**(code **)*puVar1)(1);
  *(int *)(param_1 + 0x1c0 + param_2 * 4) = param_2;
  return;
}

