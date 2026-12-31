// rglWidget_base::set_mesh_with_begin_mid_end_vertical(rglWidget_mesh_kind, rglString const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&)  macOS 0x10092b2d0

float FUN_10092b2d0(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,float *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  long *local_60;
  undefined1 local_58 [16];
  float local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  float local_34;
  
  local_60 = param_1;
  local_38 = param_2;
  uVar2 = FUN_100a5d7b0(&DAT_10384ba20,param_3);
  lVar3 = FUN_1008d7db0(uVar2);
  uVar2 = FUN_100a5d7b0(&DAT_10384ba20,param_4);
  plVar4 = (long *)FUN_1008d7db0(uVar2);
  uVar2 = FUN_100a5d7b0(&DAT_10384ba20,param_5);
  plVar5 = (long *)FUN_1008d7db0(uVar2);
  FUN_1008dcff0(lVar3);
  FUN_1008dcff0(plVar4);
  FUN_1008dcff0(plVar5);
  fVar6 = *param_7 - *param_6;
  auVar8._0_4_ = fVar6 * (*(float *)(lVar3 + 0x3a8) - *(float *)(lVar3 + 0x398));
  auVar8._4_4_ = fVar6 * (*(float *)(plVar5 + 0x75) - *(float *)(plVar5 + 0x73));
  auVar8._8_8_ = 0;
  auVar1._4_4_ = *(float *)((long)plVar5 + 0x3a4) - *(float *)((long)plVar5 + 0x394);
  auVar1._0_4_ = *(float *)(lVar3 + 0x3a4) - *(float *)(lVar3 + 0x394);
  auVar1._8_8_ = 0;
  local_58 = divps(auVar8,auVar1);
  local_48 = local_58._4_4_;
  uStack_40 = local_58._12_4_;
  fVar6 = ((param_7[1] - param_6[1]) - local_58._0_4_) - local_48;
  local_34 = 0.0;
  if (0.0 <= fVar6) {
    local_34 = fVar6;
  }
  local_b0 = CONCAT44(local_58._0_4_ + param_6[1],*param_7);
  fStack_44 = local_48;
  uStack_3c = uStack_40;
  FUN_100ab69b8(lVar3,param_6,&local_b0);
  local_64 = param_7[1];
  fVar7 = param_6[1] + (float)local_58._0_4_;
  fVar6 = local_64 - local_48;
  if (local_64 - local_48 <= fVar7) {
    fVar6 = fVar7;
  }
  local_b0 = CONCAT44(fVar6,*param_6);
  if (local_64 <= fVar7 + local_48) {
    local_64 = fVar7 + local_48;
  }
  local_68 = *param_7;
  FUN_100ab69b8(plVar5,&local_b0);
  if (0.0 < local_34) {
    local_b0 = CONCAT44(param_6[1] + (float)local_58._0_4_,*param_6);
    local_64 = param_7[1] - local_48;
    local_68 = *param_7;
    local_70 = 0;
    local_6c = 0;
    FUN_100ab72dc(plVar4,&local_b0);
    local_b0 = 0x3f800000;
    local_a8 = 0;
    local_a0 = 0x3f80000000000000;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0x3f800000;
    local_80 = 0;
    local_78 = 0;
    FUN_10092c536(lVar3,plVar4,&local_b0,0xffffffff,0xffffffff,0);
  }
  local_b0 = 0x3f800000;
  local_a8 = 0;
  local_a0 = 0x3f80000000000000;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0x3f800000;
  local_80 = 0;
  local_78 = 0;
  FUN_10092c536(lVar3,plVar5,&local_b0,0xffffffff,0xffffffff,0);
  FUN_1008dcff0(lVar3);
  (**(code **)(*local_60 + 0x130))(local_60,local_38,lVar3);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))(plVar5);
  }
  return local_34 + (float)local_58._0_4_ + local_48;
}

