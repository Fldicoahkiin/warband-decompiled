// rglRenderer::get_world_matrix(rglRender_context const*, rglRender_rec const*, rglMatrix_frame*)  Windows 0x432e50

void FUN_00432e50(float param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80 [5];
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = *(int *)(param_2 + 0x928);
  iVar3 = *(int *)(iVar4 + 0xc);
  if (iVar3 == 0) {
    if ((*(uint *)(*(int *)(iVar4 + 4) + 0xa4) & 0x20000) == 0) {
      pfVar5 = (float *)(iVar4 + 0x50);
      pfVar6 = local_80;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
    }
    else {
      uVar2 = *(undefined4 *)((int)param_1 + 0x170);
      pfVar5 = (float *)(iVar4 + 0x50);
      pfVar6 = local_80;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
      local_50 = uVar2;
      local_4c = *(undefined4 *)((int)param_1 + 0x174);
      local_48 = *(float *)((int)param_1 + 0x178) * 0.75;
    }
  }
  else if (iVar3 == 1) {
    local_50 = *(undefined4 *)(iVar4 + 0x80);
    local_4c = *(undefined4 *)(iVar4 + 0x84);
    local_48 = *(float *)(iVar4 + 0x88);
    local_44 = *(undefined4 *)(iVar4 + 0x8c);
    local_60 = *(undefined4 *)(iVar4 + 0x70);
    local_5c = *(undefined4 *)(iVar4 + 0x74);
    local_58 = *(undefined4 *)(iVar4 + 0x78);
    local_54 = *(undefined4 *)(iVar4 + 0x7c);
    local_a0 = *(float *)(iVar4 + 0x70);
    local_9c = *(float *)(iVar4 + 0x74);
    local_98 = *(float *)(iVar4 + 0x78);
    local_94 = *(undefined4 *)(iVar4 + 0x7c);
    FUN_0040f340(&local_a0);
    local_90 = local_9c * *(float *)((int)param_1 + 0x148) -
               local_98 * *(float *)((int)param_1 + 0x144);
    local_64 = local_84;
    local_8c = local_98 * *(float *)((int)param_1 + 0x140) -
               local_a0 * *(float *)((int)param_1 + 0x148);
    local_88 = *(float *)((int)param_1 + 0x144) * local_a0 -
               local_9c * *(float *)((int)param_1 + 0x140);
    local_80[0] = local_8c * local_98 - local_88 * local_9c;
    local_80[1] = local_88 * local_a0 - local_90 * local_98;
    local_98 = local_9c * local_90 - local_a0 * local_8c;
    local_80[3] = (float)local_94;
    local_a0 = local_80[0];
    local_9c = local_80[1];
    local_80[2] = local_98;
    local_80[4] = local_90;
    local_6c = local_8c;
    local_68 = local_88;
    fVar7 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar7;
    local_80[0] = fVar1 * local_a0;
    local_80[1] = local_80[1] * fVar1;
    local_80[2] = fVar1 * local_80[2];
    fVar7 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar7;
    local_80[4] = fVar1 * local_90;
    local_6c = local_6c * fVar1;
    local_68 = fVar1 * local_68;
  }
  else if (iVar3 == 2) {
    local_10 = *(undefined4 *)(iVar4 + 0x80);
    local_c = *(undefined4 *)(iVar4 + 0x84);
    local_8 = *(undefined4 *)(iVar4 + 0x88);
    local_4 = *(undefined4 *)(iVar4 + 0x8c);
    local_40[0] = *(float *)((int)param_1 + 0x140);
    local_40[1] = (float)*(undefined4 *)((int)param_1 + 0x144);
    local_40[2] = (float)*(undefined4 *)((int)param_1 + 0x148);
    local_40[3] = (float)*(undefined4 *)((int)param_1 + 0x14c);
    local_30 = *(undefined4 *)((int)param_1 + 0x150);
    local_2c = *(undefined4 *)((int)param_1 + 0x154);
    local_28 = *(undefined4 *)((int)param_1 + 0x158);
    local_24 = *(undefined4 *)((int)param_1 + 0x15c);
    local_20 = *(undefined4 *)((int)param_1 + 0x160);
    local_1c = *(undefined4 *)((int)param_1 + 0x164);
    local_18 = *(undefined4 *)((int)param_1 + 0x168);
    local_14 = *(undefined4 *)((int)param_1 + 0x16c);
    pfVar5 = local_40;
    pfVar6 = local_80;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
  }
  else {
    FUN_004e5be0(param_1,local_80,iVar4);
  }
  local_80[3] = 0.0;
  local_64 = 0;
  local_54 = 0;
  local_44 = 0x3f800000;
  pfVar5 = local_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_3 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

