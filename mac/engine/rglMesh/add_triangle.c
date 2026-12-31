// rglMesh::add_triangle(rglTrueVec3 const&, rglTrueVec3 const&, rglTrueVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  macOS 0x100ab71ea

void FUN_100ab71ea(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_50 = param_6;
  local_48 = param_5;
  uVar1 = FUN_1008d9404(param_1,param_2);
  local_38 = FUN_1008d9404(param_1,param_3);
  local_3c = FUN_1008d9404(param_1,param_4);
  local_60 = 0;
  local_58 = 0x3f800000;
  local_34 = 0;
  uVar1 = FUN_1008d94a4(param_1,(short)uVar1,local_48,param_8,&local_60,&local_34);
  local_34 = 0;
  uVar2 = FUN_1008d94a4(param_1,(short)local_38,local_50,param_8,&local_60,&local_34);
  local_34 = 0;
  uVar3 = FUN_1008d94a4(param_1,(short)local_3c,param_7,param_8,&local_60,&local_34);
  FUN_1008d9584(param_1,uVar1,uVar2,uVar3);
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  return;
}

