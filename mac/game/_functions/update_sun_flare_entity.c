// update_sun_flare_entity(rglRender_context const*, rglMatrix_frame*, rglMesh::rglRender_rec_copy_data*)  macOS 0x1008fde5c

void FUN_1008fde5c(long param_1,long param_2,undefined8 *param_3)

{
  float *pfVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  float local_48;
  float fStack_44;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  plVar3 = DAT_1018450c8;
  iVar2 = *(int *)(param_2 + 0x14);
  if (iVar2 == 2) {
    local_38 = *(undefined8 *)(param_2 + 0x88);
    local_30._0_4_ = (float)*(undefined8 *)(param_2 + 0x90);
    local_68 = *(undefined8 *)(param_1 + 0x180);
    local_60._0_4_ = (float)*(undefined8 *)(param_1 + 0x188);
    local_58 = *(undefined8 *)(param_1 + 400);
    local_50 = *(ulong *)(param_1 + 0x198);
    local_40 = (float)*(undefined8 *)(param_1 + 0x1a8);
    local_48 = (float)*(undefined8 *)(param_1 + 0x1a0);
    fStack_44 = (float)((ulong)*(undefined8 *)(param_1 + 0x1a0) >> 0x20);
  }
  else if (iVar2 == 1) {
    local_38 = *(undefined8 *)(param_2 + 0x88);
    local_30._0_4_ = (float)*(undefined8 *)(param_2 + 0x90);
    local_48 = (float)*(undefined8 *)(param_2 + 0x78);
    fStack_44 = (float)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
    local_40 = (float)*(undefined8 *)(param_2 + 0x80);
    fVar9 = SQRT(local_40 * local_40 + local_48 * local_48 + fStack_44 * fStack_44);
    if (fVar9 <= 1e-10) {
      fVar8 = 1.0;
      fVar11 = 0.0;
      fVar9 = 0.0;
    }
    else {
      fVar9 = 1.0 / fVar9;
      fVar11 = local_48 * fVar9;
      fVar8 = fStack_44 * fVar9;
      fVar9 = local_40 * fVar9;
    }
    fVar13 = fVar8 * *(float *)(param_1 + 0x188) - fVar9 * *(float *)(param_1 + 0x184);
    fVar14 = fVar9 * *(float *)(param_1 + 0x180) - *(float *)(param_1 + 0x188) * fVar11;
    fVar10 = *(float *)(param_1 + 0x184) * fVar11 - *(float *)(param_1 + 0x180) * fVar8;
    fVar12 = SQRT(*(float *)(param_2 + 0x60) * *(float *)(param_2 + 0x60) +
                  *(float *)(param_2 + 0x5c) * *(float *)(param_2 + 0x5c) +
                  *(float *)(param_2 + 0x58) * *(float *)(param_2 + 0x58));
    local_68 = CONCAT44((fVar11 * fVar10 - fVar9 * fVar13) * fVar12,
                        (fVar9 * fVar14 - fVar8 * fVar10) * fVar12);
    local_60._0_4_ = (fVar8 * fVar13 - fVar11 * fVar14) * fVar12;
    fVar9 = SQRT(*(float *)(param_2 + 0x70) * *(float *)(param_2 + 0x70) +
                 *(float *)(param_2 + 0x6c) * *(float *)(param_2 + 0x6c) +
                 *(float *)(param_2 + 0x68) * *(float *)(param_2 + 0x68));
    local_58 = CONCAT44(fVar14 * fVar9,fVar13 * fVar9);
    local_50 = (ulong)(uint)(fVar10 * fVar9);
  }
  else if (iVar2 == 0) {
    if ((*(byte *)(*(long *)(param_2 + 8) + 0xb2) & 2) == 0) {
      local_30._0_4_ = (float)*(undefined8 *)(param_2 + 0x90);
      local_38 = *(undefined8 *)(param_2 + 0x88);
      local_40 = (float)*(undefined8 *)(param_2 + 0x80);
      local_48 = (float)*(undefined8 *)(param_2 + 0x78);
      fStack_44 = (float)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
      local_50 = *(ulong *)(param_2 + 0x70);
      local_58 = *(undefined8 *)(param_2 + 0x68);
      local_68 = *(undefined8 *)(param_2 + 0x58);
      local_60._0_4_ = (float)*(undefined8 *)(param_2 + 0x60);
    }
    else {
      local_40 = (float)*(undefined8 *)(param_2 + 0x80);
      local_48 = (float)*(undefined8 *)(param_2 + 0x78);
      fStack_44 = (float)((ulong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
      local_50 = *(ulong *)(param_2 + 0x70);
      local_58 = *(undefined8 *)(param_2 + 0x68);
      local_68 = *(undefined8 *)(param_2 + 0x58);
      local_60._0_4_ = (float)*(undefined8 *)(param_2 + 0x60);
      local_38 = *(undefined8 *)(param_1 + 0x1b0);
      local_30._0_4_ = (float)*(undefined8 *)(param_1 + 0x1b8);
      local_30._0_4_ = (float)local_30 * 0.75;
    }
  }
  else {
    local_58 = *(undefined8 *)(**(long **)(*DAT_1018450c8 + 0x140) + 0x44);
    fVar11 = (float)local_58;
    fVar10 = (float)((ulong)local_58 >> 0x20);
    pfVar1 = (float *)(**(long **)(*DAT_1018450c8 + 0x140) + 0x4c);
    fVar9 = *pfVar1;
    local_50 = *(ulong *)pfVar1;
    local_38 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x1b0) >> 0x20) - fVar10 * 500.0,
                        (float)*(undefined8 *)(param_1 + 0x1b0) - fVar11 * 500.0);
    local_30._0_4_ = *(float *)(param_1 + 0x1b8) - fVar9 * 500.0;
    local_48 = 0.0;
    fStack_44 = 0.0;
    local_40 = 1.0;
    FUN_100994f1a();
    fVar8 = (fVar9 * (float)((ulong)*(undefined8 *)(param_1 + 0x1a4) >> 0x20) +
             *(float *)(param_1 + 0x1a0) * fVar11 + fVar10 * (float)*(undefined8 *)(param_1 + 0x1a4)
            + -0.3) / 0.7;
    fVar9 = 1.0;
    if (fVar8 <= 1.0) {
      fVar9 = fVar8;
    }
    fVar9 = (float)(~-(uint)(fVar8 < 0.0) & (uint)fVar9);
    fVar9 = fVar9 * fVar9;
    fVar8 = *(float *)(DAT_1037df800 + 0xa4 + (long)*(int *)((long)plVar3 + 0xd8d4) * 0x170);
    fVar12 = -150.0 / *(float *)(plVar3 + 0x1b1b) + 1.0;
    fVar13 = 1.0;
    if (fVar12 <= 1.0) {
      fVar13 = fVar12;
    }
    fVar13 = (float)(~-(uint)(fVar12 < 0.0) & (uint)fVar13) *
             fVar8 * fVar9 * *(float *)(param_1 + 0x290);
    fVar12 = fVar13 * 1.1;
    fVar14 = fVar13 * 0.8;
    uVar4 = (uint)(long)(fVar12 * 256.0);
    if (0xfe < uVar4) {
      uVar4 = 0xff;
    }
    uVar6 = (uint)(long)(fVar13 * 256.0);
    if (0xfe < uVar6) {
      uVar6 = 0xff;
    }
    uVar7 = (uint)(long)(fVar14 * 256.0);
    uVar5 = 0xff;
    if (uVar7 < 0xff) {
      uVar5 = uVar7;
    }
    *(uint *)(param_2 + 0x1c) = uVar5 | uVar6 << 8 | uVar4 << 0x10 | 0xff000000;
    if ((((fVar14 != 0.0) || (NAN(fVar14))) || (fVar13 != 0.0)) ||
       (((NAN(fVar13) || (fVar12 != 0.0)) || (NAN(fVar12))))) {
      fVar8 = fVar8 * (fVar9 * fVar9 * 5.0 + 2.0) * 50.0;
      local_58 = CONCAT44(fVar10 * fVar8,fVar11 * fVar8);
      local_50 = (ulong)(uint)((float)local_50 * fVar8);
      local_68 = CONCAT44(local_68._4_4_ * fVar8,(float)local_68 * fVar8);
      local_60._0_4_ = (float)local_60 * fVar8;
      local_48 = fVar8 * 0.0;
      fStack_44 = fVar8 * 0.0;
      local_40 = fVar8 * 1.0;
    }
  }
  local_60 = (ulong)(uint)(float)local_60;
  local_50 = local_50 & 0xffffffff;
  local_30 = CONCAT44(0x3f800000,(float)local_30);
  param_3[7] = local_30;
  param_3[6] = local_38;
  param_3[4] = CONCAT44(fStack_44,local_48);
  param_3[2] = local_58;
  *param_3 = local_68;
  param_3[5] = (ulong)(uint)local_40;
  param_3[3] = local_50;
  param_3[1] = local_60;
  return;
}

