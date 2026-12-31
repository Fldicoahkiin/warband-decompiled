// rglMesh::add_rect(rglVec3 const&, rglVec3 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)  Windows 0x41c760

void __thiscall
FUN_0041c760(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = param_2[2];
  uVar4 = FUN_0041c5c0(&local_2c);
  puVar2 = param_3;
  local_2c = *param_3;
  local_28 = puVar1[1];
  local_24 = puVar1[2];
  local_1c = FUN_0041c5c0(&local_2c);
  local_2c = *puVar2;
  local_28 = puVar2[1];
  local_24 = puVar1[2];
  local_18 = FUN_0041c5c0(&local_2c);
  local_2c = *puVar1;
  local_28 = puVar2[1];
  local_24 = puVar1[2];
  local_14 = FUN_0041c5c0(&local_2c);
  uVar3 = param_6;
  puVar1 = param_4;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  param_2 = (undefined4 *)0x0;
  uVar4 = FUN_0041c680(uVar4,param_4,param_6,&local_2c,&param_2);
  local_34 = *param_5;
  local_30 = puVar1[1];
  param_2 = (undefined4 *)0x0;
  local_c = FUN_0041c680(local_1c,&local_34,uVar3,&local_2c,&param_2);
  param_2 = (undefined4 *)0x0;
  local_8 = FUN_0041c680(local_18,param_5,uVar3,&local_2c,&param_2);
  local_34 = *puVar1;
  local_30 = param_5[1];
  param_2 = (undefined4 *)0x0;
  uVar5 = FUN_0041c680(local_14,&local_34,uVar3,&local_2c,&param_2);
  uVar3 = local_8;
  FUN_0041bca0(uVar4,local_c,local_8);
  FUN_0041bca0(uVar4,uVar3,uVar5);
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x294) = 1;
  return;
}

