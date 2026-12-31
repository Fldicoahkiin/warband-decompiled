// rglWidget_base::set_mesh_repeat_x(rglWidget_mesh_kind, rglMesh*, rglVec2 const&, rglVec2 const&)  Windows 0x458ba0

void __thiscall
FUN_00458ba0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  FUN_00422ea0(param_4,param_5,&local_4,&local_8);
  (**(code **)(*param_1 + 0x94))(param_2,param_3);
  return;
}

