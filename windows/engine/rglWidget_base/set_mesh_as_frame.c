// rglWidget_base::set_mesh_as_frame(rglWidget_mesh_kind const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&, float const&)  Windows 0x460b60

void __thiscall
FUN_00460b60(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,float *param_5,
            float *param_6,float *param_7)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [16];
  
  uVar7 = param_4;
  FUN_0043d1e0(param_4);
  puVar5 = (undefined4 *)FUN_0041c2b0();
  FUN_0043d1e0(uVar7);
  puVar6 = (undefined4 *)FUN_0041c2b0();
  uVar7 = param_3;
  FUN_0043d1e0(param_3);
  param_4 = (undefined4 *)FUN_0041c2b0();
  FUN_0043d1e0(uVar7);
  uVar7 = FUN_0041c2b0();
  FUN_0041f2d0();
  FUN_0041f2d0();
  FUN_0041f2d0();
  FUN_0041f2d0();
  pfVar4 = param_7;
  pfVar3 = param_6;
  pfVar2 = param_5;
  local_50 = *param_6 - *param_7;
  local_4c = *param_7 + param_5[1];
  param_3 = 0;
  local_48 = *param_5 + *param_7;
  local_44 = param_5[1];
  FUN_00422ea0(&local_48,&local_50,param_7,&param_3);
  local_48 = *pfVar3 - *pfVar4;
  param_3 = 1;
  local_44 = pfVar3[1];
  local_50 = *pfVar2 + *pfVar4;
  local_4c = pfVar3[1] - *pfVar4;
  FUN_00422ea0(&local_50,&local_48,pfVar4,&param_3);
  local_48 = *pfVar2 + *pfVar4;
  local_44 = pfVar3[1] - *pfVar4;
  param_3 = 0;
  local_50 = *pfVar2;
  local_4c = *pfVar4 + pfVar2[1];
  FUN_00423550(&local_50,&local_48,pfVar4,&param_3);
  local_48 = *pfVar3;
  local_44 = pfVar3[1] - *pfVar4;
  param_3 = 1;
  local_50 = *pfVar3 - *pfVar4;
  local_4c = *pfVar4 + pfVar2[1];
  FUN_00423550(&local_50,&local_48,pfVar4,&param_3);
  uVar8 = FUN_004146c0(local_40);
  puVar1 = param_4;
  FUN_0045dce0(param_4,uVar8,0xffffffff,0xffffffff,0);
  uVar8 = FUN_004146c0(local_40);
  FUN_0045dce0(puVar5,uVar8,0xffffffff,0xffffffff,0);
  uVar8 = FUN_004146c0(local_40);
  FUN_0045dce0(puVar6,uVar8,0xffffffff,0xffffffff,0);
  (**(code **)(*param_1 + 0x94))(*param_2,uVar7);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  if (puVar6 != (undefined4 *)0x0) {
    (**(code **)*puVar6)(1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}

