// rglRenderer::get_world_matrix(rglRender_context const*, rglRender_rec const*, rglMatrix_frame*)  Windows 0x432e50

void FUN_00432e50(int param_1,int param_2,float *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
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
  
  iVar8 = *(int *)(param_2 + 0x928);
  iVar7 = *(int *)(iVar8 + 0xc);
  if (iVar7 == 0) {
    if ((*(uint *)(*(int *)(iVar8 + 4) + 0xa4) & 0x20000) == 0) {
      pfVar9 = (float *)(iVar8 + 0x50);
      pfVar10 = local_80;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x170);
      pfVar9 = (float *)(iVar8 + 0x50);
      pfVar10 = local_80;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar10 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar10 + 1;
      }
      local_50 = uVar1;
      local_4c = *(undefined4 *)(param_1 + 0x174);
      local_48 = *(float *)(param_1 + 0x178) * 0.75;
    }
  }
  else if (iVar7 == 1) {
    local_50 = *(undefined4 *)(iVar8 + 0x80);
    local_4c = *(undefined4 *)(iVar8 + 0x84);
    local_48 = *(float *)(iVar8 + 0x88);
    local_44 = *(undefined4 *)(iVar8 + 0x8c);
    local_60 = *(undefined4 *)(iVar8 + 0x70);
    local_5c = *(undefined4 *)(iVar8 + 0x74);
    local_58 = *(undefined4 *)(iVar8 + 0x78);
    local_54 = *(undefined4 *)(iVar8 + 0x7c);
    fVar2 = *(float *)(iVar8 + 0x70);
    fVar3 = *(float *)(iVar8 + 0x74);
    fVar4 = *(float *)(iVar8 + 0x78);
    uVar1 = *(undefined4 *)(iVar8 + 0x7c);
    FUN_0040f340();
    fVar5 = fVar3 * *(float *)(param_1 + 0x148) - fVar4 * *(float *)(param_1 + 0x144);
    local_6c = fVar4 * *(float *)(param_1 + 0x140) - fVar2 * *(float *)(param_1 + 0x148);
    local_68 = *(float *)(param_1 + 0x144) * fVar2 - fVar3 * *(float *)(param_1 + 0x140);
    fVar6 = local_6c * fVar4 - local_68 * fVar3;
    local_80[1] = local_68 * fVar2 - fVar5 * fVar4;
    local_80[2] = fVar3 * fVar5 - fVar2 * local_6c;
    local_80[0] = fVar6;
    local_80[3] = (float)uVar1;
    local_80[4] = fVar5;
    fVar11 = (float10)FUN_00623ff0();
    fVar2 = (float)fVar11;
    local_80[0] = fVar2 * fVar6;
    local_80[1] = local_80[1] * fVar2;
    local_80[2] = fVar2 * local_80[2];
    fVar11 = (float10)FUN_00623ff0();
    fVar2 = (float)fVar11;
    local_80[4] = fVar2 * fVar5;
    local_6c = local_6c * fVar2;
    local_68 = fVar2 * local_68;
  }
  else if (iVar7 == 2) {
    local_10 = *(undefined4 *)(iVar8 + 0x80);
    local_c = *(undefined4 *)(iVar8 + 0x84);
    local_8 = *(undefined4 *)(iVar8 + 0x88);
    local_4 = *(undefined4 *)(iVar8 + 0x8c);
    local_40[0] = *(float *)(param_1 + 0x140);
    local_40[1] = (float)*(undefined4 *)(param_1 + 0x144);
    local_40[2] = (float)*(undefined4 *)(param_1 + 0x148);
    local_40[3] = (float)*(undefined4 *)(param_1 + 0x14c);
    local_30 = *(undefined4 *)(param_1 + 0x150);
    local_2c = *(undefined4 *)(param_1 + 0x154);
    local_28 = *(undefined4 *)(param_1 + 0x158);
    local_24 = *(undefined4 *)(param_1 + 0x15c);
    local_20 = *(undefined4 *)(param_1 + 0x160);
    local_1c = *(undefined4 *)(param_1 + 0x164);
    local_18 = *(undefined4 *)(param_1 + 0x168);
    local_14 = *(undefined4 *)(param_1 + 0x16c);
    pfVar9 = local_40;
    pfVar10 = local_80;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar10 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 1;
    }
  }
  else {
    FUN_004e5be0(param_1,local_80,iVar8);
  }
  local_80[3] = 0.0;
  local_64 = 0;
  local_54 = 0;
  local_44 = 0x3f800000;
  pfVar9 = local_80;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *param_3 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

