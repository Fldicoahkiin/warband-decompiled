// rglWidget_base::set_mesh_with_begin_mid_end_horizontal(rglWidget_mesh_kind const&, rglString const&, rglString const&, rglString const&, rglVec2 const&, rglVec2 const&)  Windows 0x4608d0

float10 FUN_004608d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float unaff_retaddr;
  float local_54;
  float local_50;
  int *local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [15];
  float fStack_4;
  
  FUN_0043d1e0(param_2);
  iVar6 = FUN_0041c2b0();
  FUN_0043d1e0(param_3);
  puVar7 = (undefined4 *)FUN_0041c2b0();
  FUN_0043d1e0(param_4);
  puVar8 = (undefined4 *)FUN_0041c2b0();
  FUN_0041f2d0();
  FUN_0041f2d0();
  FUN_0041f2d0();
  pfVar5 = param_6;
  pfVar4 = param_5;
  fVar2 = ((*(float *)(iVar6 + 0x350) - *(float *)(iVar6 + 0x340)) * (param_6[1] - param_5[1])) /
          (*(float *)(iVar6 + 0x354) - *(float *)(iVar6 + 0x344));
  fVar1 = (((float)puVar8[0xd4] - (float)puVar8[0xd0]) * (param_6[1] - param_5[1])) /
          ((float)puVar8[0xd5] - (float)puVar8[0xd1]);
  fVar3 = ((*param_6 - *param_5) - fVar2) - fVar1;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  local_54 = fVar2 + *param_5;
  local_50 = param_6[1];
  FUN_00421300(param_5,&local_54);
  param_5 = (float *)(*pfVar4 + fVar2);
  param_6 = (float *)(fVar1 + (float)param_5);
  if ((float)param_6 < *pfVar5) {
    param_6 = (float *)*pfVar5;
  }
  if ((float)param_5 < *pfVar5 - fVar1) {
    param_5 = (float *)(*pfVar5 - fVar1);
  }
  local_50 = pfVar5[1];
  local_44 = pfVar4[1];
  local_54 = (float)param_6;
  local_48 = (float)param_5;
  FUN_00421300(&local_48,&local_54);
  if (0.0 < fVar3) {
    param_5 = (float *)0x0;
    local_48 = *pfVar5 - fVar1;
    local_44 = pfVar5[1];
    local_54 = *pfVar4 + fVar2;
    param_6 = (float *)0x0;
    local_50 = pfVar4[1];
    FUN_00423550(&local_54,&local_48,&param_5,&param_6);
    uVar9 = FUN_004146c0(local_40);
    FUN_0045dce0(puVar7,uVar9,0xffffffff,0xffffffff,0);
  }
  uVar9 = FUN_004146c0(local_40);
  FUN_0045dce0(puVar8,uVar9,0xffffffff,0xffffffff,0);
  (**(code **)(*local_4c + 0x94))(*param_1,iVar6);
  if (puVar7 != (undefined4 *)0x0) {
    (**(code **)*puVar7)(1);
  }
  (**(code **)*puVar8)(1);
  return (float10)((float)param_1 + fStack_4 + unaff_retaddr);
}

