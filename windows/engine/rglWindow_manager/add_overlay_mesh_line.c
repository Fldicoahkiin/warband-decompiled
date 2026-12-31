// rglWindow_manager::add_overlay_mesh_line(rglString const&, float, unsigned int, bool)  Windows 0x4633c0

void __thiscall FUN_004633c0(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0xaf4) == 0) {
    iVar5 = FUN_00624936(0x378);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0041c030();
    }
    FUN_00456dc0(uVar6,1);
  }
  if (*(int *)(param_1 + 0x3e58) < 0x50) {
    FUN_00452fb0(param_2);
    if (DAT_008e2460 != '\0') {
      FUN_004dcb70(*(int *)(param_1 + 0x3e58) * 0x90 + 0xe88 + param_1);
    }
    fVar2 = param_4;
    cVar4 = param_5._0_1_;
    *(char *)(*(int *)(param_1 + 0x3e58) + 0x3b88 + param_1) = param_5._0_1_;
    *(float *)(param_1 + 0x3bd8 + *(int *)(param_1 + 0x3e58) * 4) = param_3;
    *(float *)(param_1 + 0x3d18 + *(int *)(param_1 + 0x3e58) * 4) = param_4;
    uVar6 = FUN_00419ab0();
    param_5 = 0.0;
    *(undefined4 *)(*(int *)(param_1 + 0xaf4) + 0x134) = uVar6;
    if (cVar4 == '\0') {
      param_2 = *(float *)(param_1 + 0x3e60) + 1.0;
      uVar6 = *(undefined4 *)(param_1 + 0xaf4);
      uVar11 = 0;
      puVar10 = (undefined4 *)(param_1 + 0x3e60);
      local_30 = param_3;
      local_2c = param_3;
      pfVar9 = &param_4;
      pfVar8 = &local_30;
      pfVar7 = &local_20;
      param_4 = fVar2;
    }
    else {
      param_2 = 1.0;
      uVar11 = 0x10;
      param_4 = -1.0;
      uVar6 = *(undefined4 *)(param_1 + 0xaf4);
      local_20 = param_3;
      puVar10 = &param_4;
      local_1c = param_3;
      pfVar9 = &local_30;
      pfVar8 = &local_20;
      local_30 = fVar2;
      pfVar7 = &local_10;
    }
    pfVar1 = (float *)(param_1 + 0x4930);
    FUN_004600c0(pfVar7,*(int *)(param_1 + 0x3e58) * 0x90 + 0xe88 + param_1,pfVar1,pfVar8,uVar6,
                 pfVar9,puVar10,&param_2,uVar11,&param_5);
    *(int *)(param_1 + 0x3e58) = *(int *)(param_1 + 0x3e58) + 1;
    *pfVar1 = *pfVar1 - param_3;
    FUN_00459200(&local_30,&local_20,0);
    param_5 = local_20 - local_30;
    local_c = local_1c - local_2c;
    local_20 = param_5 + 0.02;
    local_1c = local_c + 0.02;
    local_30 = local_30 - 0.01;
    local_2c = local_2c - 0.01;
    local_10 = param_5;
    FUN_0045e670(&local_30,&local_20);
    local_20 = *(float *)(param_1 + 0x4918);
    local_1c = *(float *)(param_1 + 0x491c);
    FUN_0045b600(&local_20,2);
    if (*(float *)(param_1 + 0x3e5c) < param_5) {
      if (cVar4 != '\0') {
        *(float *)(param_1 + 0x3e5c) = param_5;
        return;
      }
      fVar2 = *(float *)(param_1 + 0x3e5c) - param_5;
      fVar3 = *(float *)(param_1 + 0x3e60) + fVar2;
      *(float *)(param_1 + 0x3e60) = fVar3;
      if (*(float *)(param_1 + 0x3e5c) * -0.5 <= fVar3) {
        *(float *)(param_1 + 0x3e5c) = param_5;
        param_5 = fVar3;
        FUN_00464630();
        return;
      }
      param_5 = fVar3 - fVar2 * 0.525;
      *(float *)(param_1 + 0x3e60) = param_5;
      *(float *)(param_1 + 0x3e5c) = param_5 * -2.1;
      FUN_00464630();
      return;
    }
  }
  return;
}

