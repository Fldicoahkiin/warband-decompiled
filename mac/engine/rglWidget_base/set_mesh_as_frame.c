// rglWidget_base::set_mesh_as_frame(rglWidget_mesh_kind const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&, float const&)  macOS 0x10092b8c4

void FUN_10092b8c4(long *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                  float *param_5,float *param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 *local_80;
  long *local_78;
  long *local_70;
  undefined8 local_68;
  float *local_60;
  long *local_58;
  float *local_50;
  float local_48;
  float local_44;
  long *local_40;
  undefined4 local_34;
  
  local_80 = param_2;
  local_78 = param_1;
  local_60 = param_6;
  local_50 = param_5;
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,param_4);
  plVar4 = (long *)FUN_1008d7db0(uVar3);
  local_58 = plVar4;
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,param_4);
  plVar5 = (long *)FUN_1008d7db0(uVar3);
  local_70 = plVar5;
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,param_3);
  plVar6 = (long *)FUN_1008d7db0(uVar3);
  local_40 = plVar6;
  uVar3 = FUN_100a5d7b0(&DAT_10384ba20,param_3);
  uVar3 = FUN_1008d7db0(uVar3);
  FUN_1008dcff0(plVar4);
  FUN_1008dcff0(plVar5);
  FUN_1008dcff0(plVar6);
  local_68 = uVar3;
  FUN_1008dcff0(uVar3);
  pfVar2 = local_50;
  pfVar1 = local_60;
  local_44 = *param_7;
  local_c0 = CONCAT44(local_50[1],*local_50 + local_44);
  local_48 = *local_60 - local_44;
  local_44 = local_50[1] + local_44;
  local_34 = 0;
  FUN_100ab6b0a(uVar3,&local_c0,&local_48,param_7);
  local_48 = *param_7;
  local_44 = pfVar1[1];
  local_c0 = CONCAT44(local_44 - local_48,*pfVar2 + local_48);
  local_48 = *pfVar1 - local_48;
  local_34 = 1;
  FUN_100ab6b0a(local_40,&local_c0,&local_48,param_7,&local_34);
  pfVar2 = local_50;
  local_44 = *param_7;
  local_c0 = CONCAT44(local_50[1] + local_44,*local_50);
  local_48 = *local_50 + local_44;
  local_44 = pfVar1[1] - local_44;
  local_34 = 0;
  FUN_100ab72dc(local_58,&local_c0,&local_48,param_7,&local_34);
  plVar4 = local_70;
  local_48 = *pfVar1;
  local_44 = *param_7;
  local_c0 = CONCAT44(pfVar2[1] + local_44,local_48 - local_44);
  local_44 = pfVar1[1] - local_44;
  local_34 = 1;
  FUN_100ab72dc(local_70,&local_c0,&local_48,param_7,&local_34);
  uVar3 = local_68;
  local_c0 = 0x3f800000;
  local_b8 = 0;
  local_b0 = 0x3f80000000000000;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0x3f800000;
  local_90 = 0;
  local_88 = 0;
  FUN_10092c536(local_68,local_40,&local_c0,0xffffffff,0xffffffff,0);
  plVar5 = local_58;
  local_c0 = 0x3f800000;
  local_b8 = 0;
  local_b0 = 0x3f80000000000000;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0x3f800000;
  local_90 = 0;
  local_88 = 0;
  FUN_10092c536(uVar3,local_58,&local_c0,0xffffffff,0xffffffff,0);
  local_c0 = 0x3f800000;
  local_b8 = 0;
  local_b0 = 0x3f80000000000000;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0x3f800000;
  local_90 = 0;
  local_88 = 0;
  FUN_10092c536(uVar3,plVar4,&local_c0,0xffffffff,0xffffffff,0);
  (**(code **)(*local_78 + 0x130))(local_78,*local_80,uVar3);
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  return;
}

