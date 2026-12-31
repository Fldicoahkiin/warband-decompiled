// rglMesh::add_rect(rglVec3 const&, rglVec3 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  macOS 0x1008d9230

void FUN_1008d9230(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_58 = *param_2;
  local_50 = *(undefined4 *)(param_2 + 1);
  local_34 = FUN_1008d9404(param_1,&local_58);
  local_58 = CONCAT44(*(undefined4 *)((long)param_2 + 4),*(undefined4 *)param_3);
  local_50 = *(undefined4 *)(param_2 + 1);
  local_38 = FUN_1008d9404(param_1,&local_58);
  local_58 = *param_3;
  local_50 = *(undefined4 *)(param_2 + 1);
  uVar1 = FUN_1008d9404(param_1,&local_58);
  local_58 = CONCAT44(*(undefined4 *)((long)param_3 + 4),*(undefined4 *)param_2);
  local_50 = *(undefined4 *)(param_2 + 1);
  uVar2 = FUN_1008d9404(param_1,&local_58);
  local_58 = 0;
  local_50 = 0x3f800000;
  local_48._0_4_ = 0;
  local_34 = FUN_1008d94a4(param_1,(short)local_34,param_4,param_6,&local_58,(undefined4 *)&local_48
                          );
  local_48._0_4_ = *(undefined4 *)param_5;
  local_48._4_4_ = *(undefined4 *)((long)param_4 + 4);
  local_3c = 0;
  local_38 = FUN_1008d94a4(param_1,(short)local_38,&local_48,param_6,&local_58,&local_3c);
  local_48._0_4_ = 0;
  uVar3 = FUN_1008d94a4(param_1,(short)uVar1,param_5,param_6,&local_58,(undefined4 *)&local_48);
  local_48._0_4_ = *(undefined4 *)param_4;
  local_48._4_4_ = *(undefined4 *)((long)param_5 + 4);
  local_3c = 0;
  uVar2 = FUN_1008d94a4(param_1,(short)uVar2,&local_48,param_6,&local_58,&local_3c);
  uVar1 = local_34;
  FUN_1008d9584(param_1,local_34,local_38,uVar3);
  FUN_1008d9584(param_1,uVar1,uVar3,uVar2);
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  return;
}

