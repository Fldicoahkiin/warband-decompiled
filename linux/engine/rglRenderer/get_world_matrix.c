// rglRenderer::get_world_matrix(rglRender_context const*, rglRender_rec const*, rglMatrix_frame*)  Linux 0xe32730

/* rglRenderer::get_world_matrix(rglRender_context const*, rglRender_rec const*, rglMatrix_frame*)
    */

void __thiscall
rglRenderer::get_world_matrix
          (rglRenderer *this,rglRender_context *param_1,rglRender_rec *param_2,
          rglMatrix_frame *param_3)

{
  int iVar1;
  undefined8 uVar2;
  rglRender_rec_copy_data *prVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_98;
  ulong local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  prVar3 = *(rglRender_rec_copy_data **)(param_2 + 0x938);
  iVar1 = *(int *)(prVar3 + 0x14);
  if (iVar1 == 0) {
    local_98 = *(undefined8 *)(prVar3 + 0x58);
    local_90._0_4_ = (float)*(undefined8 *)(prVar3 + 0x60);
    local_88 = *(undefined8 *)(prVar3 + 0x68);
    local_80._0_4_ = (float)*(undefined8 *)(prVar3 + 0x70);
    local_78 = *(undefined8 *)(prVar3 + 0x78);
    if ((*(byte *)(*(long *)(prVar3 + 8) + 0xb2) & 2) == 0) {
      local_70._0_4_ = (float)*(undefined8 *)(prVar3 + 0x80);
      local_68 = *(undefined8 *)(prVar3 + 0x88);
      local_60._0_4_ = (float)*(undefined8 *)(prVar3 + 0x90);
    }
    else {
      local_70._0_4_ = (float)*(undefined8 *)(prVar3 + 0x80);
      local_60._0_4_ = (float)*(undefined8 *)(param_1 + 0x1b8);
      local_60._0_4_ = (float)local_60 * 0.75;
      local_68 = *(undefined8 *)(param_1 + 0x1b0);
    }
  }
  else if (iVar1 == 1) {
    local_68 = *(undefined8 *)(prVar3 + 0x88);
    local_60 = *(undefined8 *)(prVar3 + 0x90);
    uVar2 = *(undefined8 *)(prVar3 + 0x78);
    local_70 = *(ulong *)(prVar3 + 0x80);
    local_78._0_4_ = (float)uVar2;
    fVar7 = (float)local_78;
    local_78._4_4_ = (float)((ulong)uVar2 >> 0x20);
    fVar5 = local_78._4_4_;
    fVar6 = (float)local_70;
    fVar4 = local_78._4_4_ * local_78._4_4_ + (float)local_78 * (float)local_78 +
            (float)local_70 * (float)local_70;
    fVar8 = SQRT(fVar4);
    local_78 = uVar2;
    if (NAN(fVar8)) {
      fVar8 = sqrtf(fVar4);
      prVar3 = *(rglRender_rec_copy_data **)(param_2 + 0x938);
    }
    if (1e-10 < fVar8) {
      fVar8 = 1.0 / fVar8;
      fVar5 = fVar5 * fVar8;
      fVar7 = fVar7 * fVar8;
      fVar8 = fVar8 * fVar6;
    }
    else {
      fVar8 = 0.0;
      fVar5 = 1.0;
      fVar7 = 0.0;
    }
    fVar4 = *(float *)(param_1 + 0x184) * fVar7 - *(float *)(param_1 + 0x180) * fVar5;
    local_80 = CONCAT44(local_80._4_4_,fVar4);
    fVar10 = *(float *)(param_1 + 0x188) * fVar5 - *(float *)(param_1 + 0x184) * fVar8;
    fVar9 = *(float *)(param_1 + 0x180) * fVar8 - *(float *)(param_1 + 0x188) * fVar7;
    local_88 = CONCAT44(fVar9,fVar10);
    fVar6 = fVar5 * fVar10 - fVar7 * fVar9;
    local_98._0_4_ = fVar9 * fVar8 - fVar4 * fVar5;
    local_98._4_4_ = fVar4 * fVar7 - fVar8 * fVar10;
    fVar7 = *(float *)(prVar3 + 0x58) * *(float *)(prVar3 + 0x58) +
            *(float *)(prVar3 + 0x5c) * *(float *)(prVar3 + 0x5c) +
            *(float *)(prVar3 + 0x60) * *(float *)(prVar3 + 0x60);
    fVar5 = SQRT(fVar7);
    local_90._0_4_ = fVar6;
    if (NAN(fVar5)) {
      fVar5 = sqrtf(fVar7);
      prVar3 = *(rglRender_rec_copy_data **)(param_2 + 0x938);
    }
    local_98 = CONCAT44(local_98._4_4_ * fVar5,(float)local_98 * fVar5);
    local_90 = CONCAT44(local_90._4_4_,fVar5 * (float)local_90);
    fVar7 = *(float *)(prVar3 + 0x68) * *(float *)(prVar3 + 0x68) +
            *(float *)(prVar3 + 0x6c) * *(float *)(prVar3 + 0x6c) +
            *(float *)(prVar3 + 0x70) * *(float *)(prVar3 + 0x70);
    fVar5 = SQRT(fVar7);
    if (NAN(fVar5)) {
      fVar5 = sqrtf(fVar7);
    }
    local_80._0_4_ = fVar5 * (float)local_80;
    local_88 = CONCAT44(local_88._4_4_ * fVar5,(float)local_88 * fVar5);
  }
  else if (iVar1 == 2) {
    local_68 = *(undefined8 *)(prVar3 + 0x88);
    local_20 = *(undefined8 *)(prVar3 + 0x90);
    local_98 = *(undefined8 *)(param_1 + 0x180);
    local_50 = *(undefined8 *)(param_1 + 0x188);
    local_88 = *(undefined8 *)(param_1 + 400);
    local_40 = *(undefined8 *)(param_1 + 0x198);
    local_78 = *(undefined8 *)(param_1 + 0x1a0);
    local_30 = *(undefined8 *)(param_1 + 0x1a8);
    local_70._0_4_ = (float)local_30;
    local_90._0_4_ = (float)local_50;
    local_80._0_4_ = (float)local_40;
    local_60._0_4_ = (float)local_20;
    local_58 = local_98;
    local_48 = local_88;
    local_38 = local_78;
    local_28 = local_68;
  }
  else {
    update_sun_flare_entity(param_1,(rglMatrix_frame *)&local_98,prVar3);
  }
  local_90 = (ulong)(uint)(float)local_90;
  local_80 = (ulong)(uint)(float)local_80;
  local_70 = (ulong)(uint)(float)local_70;
  local_60 = CONCAT44(0x3f800000,(float)local_60);
  *(undefined8 *)param_3 = local_98;
  *(ulong *)(param_3 + 8) = local_90;
  *(undefined8 *)(param_3 + 0x10) = local_88;
  *(ulong *)(param_3 + 0x18) = local_80;
  *(undefined8 *)(param_3 + 0x20) = local_78;
  *(ulong *)(param_3 + 0x28) = local_70;
  *(undefined8 *)(param_3 + 0x30) = local_68;
  *(undefined8 *)(param_3 + 0x38) = local_60;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

