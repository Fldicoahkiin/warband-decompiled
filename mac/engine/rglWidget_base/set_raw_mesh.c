// rglWidget_base::set_raw_mesh(rglWidget_mesh_kind, rglMesh*)  macOS 0x10092b244

void FUN_10092b244(long param_1,uint param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x1c8 + (ulong)param_2 * 8);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  *(undefined8 *)(param_1 + 0x1c8 + (ulong)param_2 * 8) = param_3;
  return;
}

