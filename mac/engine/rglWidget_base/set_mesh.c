// rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*)  macOS 0x10092b1bc

void FUN_10092b1bc(long *param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_100ab69b8(param_3,(long)param_1 + 0x1bc,(long)param_1 + 0x1b4);
                    /* WARNING: Could not recover jumptable at 0x00010092b202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x130))(param_1,param_2,param_3);
  return;
}

