// rglWidget_base::set_mesh_repeat_x(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)  macOS 0x10092b27c

void FUN_10092b27c(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 local_28;
  
  local_28 = 0;
  FUN_100ab6b0a(param_3,param_4,param_5,&local_28,(long)&local_28 + 4);
  (**(code **)(*param_1 + 0x130))(param_1,param_2,param_3);
  return;
}

