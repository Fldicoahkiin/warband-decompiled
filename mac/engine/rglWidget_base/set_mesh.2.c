// rglWidget_base::set_mesh(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)  macOS 0x10092b204

void FUN_10092b204(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  FUN_100ab69b8(param_3,param_4,param_5);
                    /* WARNING: Could not recover jumptable at 0x00010092b242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x130))(param_1,param_2,param_3);
  return;
}

