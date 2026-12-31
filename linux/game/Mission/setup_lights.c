// Mission::setup_lights(rglScene*, rglLight**, rglLight**, int, int, float)  Linux 0xfe29e0

/* Mission::setup_lights(rglScene*, rglLight**, rglLight**, int, int, float) */

void Mission::setup_lights
               (rglScene *param_1,rglLight **param_2,rglLight **param_3,int param_4,int param_5,
               float param_6)

{
  uint uVar1;
  undefined8 uVar2;
  rglLight *prVar3;
  int iVar4;
  long lVar5;
  rglLight *prVar6;
  undefined8 uVar7;
  long lVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_70;
  float local_6c;
  undefined8 local_68;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  long local_40;
  
  lVar8 = (long)param_5 * 0x170 + skyboxes;
  fVar9 = param_6 * 60.0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar10 = 0.0;
  uVar1 = *(uint *)(lVar8 + 0x164);
  if (0.0 <= fVar9) {
    fVar10 = (float)(~-(uint)(1.0 <= fVar9) & (uint)fVar9 | -(uint)(1.0 <= fVar9) & 0x3f800000);
  }
  prVar6 = (rglLight *)rglScene::add_light(param_1);
  *param_2 = prVar6;
  *(undefined4 *)prVar6 = 2;
  fmodf((float)DAT_040ff1a8 / 100000.0,24.0);
  lVar5 = cur_game;
  sincosf(*(float *)(lVar8 + 0xa0) * 0.017453292,&local_6c,&local_70);
  fVar9 = -local_70 - local_6c * 0.0;
  fVar14 = local_70 * 0.0 - local_6c;
  sincosf((float)((int)((float)((&rgl_cur_msec)[*(int *)(lVar5 + 0x14488)] -
                               *(long *)(lVar5 + 0x14490)) / 100000.0) % 0x18 + -0xc) * -0.017453292
          * 15.0,&local_6c,&local_70);
  fVar12 = local_70 * 0.0 - local_6c * fVar9;
  fVar9 = local_6c * 0.0 + fVar9 * local_70;
  uVar7 = CONCAT44(fVar9,fVar12);
  prVar6 = *param_2;
  *(float *)(prVar6 + 0x24) = fVar12 * -10000.0;
  *(ulong *)(prVar6 + 0x4c) = (ulong)(uint)fVar14;
  *(undefined8 *)(prVar6 + 0x44) = uVar7;
  *(float *)(prVar6 + 0x2c) = fVar14 * -10000.0;
  *(undefined4 *)(prVar6 + 0x54) = 0x469c4000;
  *(undefined4 *)(prVar6 + 0x6c) = 0;
  *(float *)(prVar6 + 0x28) = fVar9 * -10000.0;
  prVar6 = (rglLight *)rglScene::add_light(param_1);
  *param_3 = prVar6;
  *(undefined4 *)prVar6 = 2;
  local_68 = uVar7;
  rglVec2::normalize((rglVec2 *)&local_68);
  local_50 = -0.9;
  local_68 = CONCAT44((float)local_68 * -0.35078323 + local_68._4_4_ * -0.9364567,
                      (float)local_68 * -0.9364567 - local_68._4_4_ * -0.35078323);
  local_58 = local_68;
  rglVec3::normalize((rglVec3 *)&local_58);
  prVar6 = *param_3;
  *(undefined8 *)(prVar6 + 0x44) = local_58;
  uVar7 = *(undefined8 *)(lVar8 + 0x150);
  *(ulong *)(prVar6 + 0x4c) = CONCAT44(uStack_4c,local_50);
  uVar2 = *(undefined8 *)(lVar8 + 0x158);
  *(undefined4 *)(prVar6 + 0x54) = 0x469c4000;
  *(undefined8 *)(prVar6 + 4) = uVar7;
  *(undefined4 *)(prVar6 + 0x6c) = 1;
  *(undefined8 *)(prVar6 + 0xc) = uVar2;
  *(float *)(prVar6 + 4) = *(float *)(prVar6 + 4) * 0.5;
  *(float *)(prVar6 + 8) = *(float *)(prVar6 + 8) * 0.5;
  *(float *)(prVar6 + 0xc) = *(float *)(prVar6 + 0xc) * 0.5;
  *(undefined8 *)(prVar6 + 0x14) = *(undefined8 *)(prVar6 + 4);
  *(float *)(prVar6 + 0x28) = local_58._4_4_ * -10000.0;
  *(undefined8 *)(prVar6 + 0x1c) = *(undefined8 *)(prVar6 + 0xc);
  *(float *)(prVar6 + 0x2c) = local_50 * -10000.0;
  *(float *)(prVar6 + 0x24) = (float)local_58 * -10000.0;
  if ((param_4 & 1U) == 0) {
    fVar9 = powf(1.0 - fVar10,1.5);
    fVar14 = *(float *)(lVar8 + 0x148) * fVar9;
    fVar12 = *(float *)(lVar8 + 0x144) * fVar9;
    fVar9 = *(float *)(lVar8 + 0x140) * fVar9;
    if (((*(byte *)(lVar8 + 0x9b) & 0x10) != 0) ||
       (fVar12 * fVar12 + fVar9 * fVar9 + fVar14 * fVar14 < 0.010000001)) {
      *(uint *)(*param_2 + 0x6c) = *(uint *)(*param_2 + 0x6c) | 2;
    }
    fVar13 = fVar9;
    fVar15 = fVar12;
    fVar11 = fVar14;
    if (rgl_HLSL_mode == 0) {
      fVar13 = SQRT(fVar9);
      if (NAN(fVar13)) {
        fVar13 = sqrtf(fVar9);
      }
      fVar15 = SQRT(fVar12);
      if (NAN(fVar15)) {
        fVar15 = sqrtf(fVar12);
      }
      fVar11 = SQRT(fVar14);
      if (NAN(fVar11)) {
        fVar11 = sqrtf(fVar14);
      }
    }
    iVar4 = rgl_HLSL_mode;
    prVar6 = *param_2;
    *(ulong *)(prVar6 + 4) = CONCAT44(fVar15,fVar13);
    *(ulong *)(prVar6 + 0xc) = (ulong)(uint)fVar11;
    *(undefined8 *)(prVar6 + 0x14) = *(undefined8 *)(prVar6 + 4);
    *(undefined8 *)(prVar6 + 0x1c) = *(undefined8 *)(prVar6 + 0xc);
    fVar13 = ((float)(uVar1 & 0xff) / 255.0) * fVar10 * 0.2 + *(float *)(lVar8 + 0x158);
    fVar14 = ((float)(uVar1 >> 8 & 0xff) / 255.0) * fVar10 * 0.2 + *(float *)(lVar8 + 0x154);
    fVar15 = fVar10 * ((float)(uVar1 >> 0x10 & 0xff) / 255.0) * 0.2 + *(float *)(lVar8 + 0x150);
    fVar9 = fVar14;
    fVar10 = fVar13;
    fVar12 = fVar15;
    if (iVar4 == 0) {
      fVar12 = SQRT(fVar15);
      if (NAN(fVar12)) {
        fVar12 = sqrtf(fVar15);
      }
      fVar9 = SQRT(fVar14);
      if (NAN(fVar9)) {
        fVar9 = sqrtf(fVar14);
      }
      fVar10 = SQRT(fVar13);
      if (NAN(fVar10)) {
        fVar10 = sqrtf(fVar13);
      }
    }
    *(ulong *)(param_1 + 0xa0) = CONCAT44(fVar9,fVar12);
    *(ulong *)(param_1 + 0xa8) = (ulong)(uint)fVar10;
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xa8);
  }
  else {
    prVar3 = *param_2;
    *(undefined4 *)(prVar3 + 4) = 0;
    *(undefined4 *)(prVar3 + 8) = 0;
    *(undefined4 *)(prVar3 + 0xc) = 0;
    iVar4 = rgl_HLSL_mode;
    *(undefined4 *)(prVar6 + 4) = 0x3d75c28f;
    *(undefined4 *)(prVar6 + 8) = 0x3d4ccccd;
    *(undefined4 *)(prVar6 + 0xc) = 0x3d23d70a;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0xa0) = 0x3e19999a;
      *(undefined4 *)(param_1 + 0xa4) = 0x3e19999a;
      *(undefined4 *)(param_1 + 0xa8) = 0x3e19999a;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = 0x3cf5c28f;
      *(undefined4 *)(param_1 + 0xa4) = 0x3cf5c28f;
      *(undefined4 *)(param_1 + 0xa8) = 0x3cf5c28f;
    }
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0x3ca3d70a;
    *(undefined4 *)(param_1 + 0xb4) = 0x3ca3d70a;
    *(undefined4 *)(param_1 + 0xb8) = 0x3ca3d70a;
    prVar6 = *param_2;
    *(undefined8 *)(prVar6 + 0x14) = *(undefined8 *)(prVar6 + 4);
    *(undefined8 *)(prVar6 + 0x1c) = *(undefined8 *)(prVar6 + 0xc);
  }
  fVar9 = *(float *)(cur_game + 0x1b0);
  fVar10 = *(float *)(cur_game + 0x1c0);
  fVar12 = *(float *)(cur_game + 0x1d0);
  if (0.0 <= fVar9) {
    prVar6 = *param_2;
    uVar7 = *(undefined8 *)(cur_game + 0x1b0);
    *(undefined8 *)(prVar6 + 0xc) = *(undefined8 *)(cur_game + 0x1b8);
    *(undefined8 *)(prVar6 + 4) = uVar7;
    if (rgl_HLSL_mode == 0) {
      fVar14 = SQRT(fVar9);
      if (NAN(fVar14)) {
        fVar14 = sqrtf(fVar9);
      }
      *(float *)(prVar6 + 4) = fVar14;
      prVar6 = *param_2;
      fVar9 = SQRT(*(float *)(prVar6 + 8));
      if (NAN(fVar9)) {
        fVar9 = sqrtf(*(float *)(prVar6 + 8));
      }
      *(float *)(prVar6 + 8) = fVar9;
      prVar6 = *param_2;
      fVar9 = SQRT(*(float *)(prVar6 + 0xc));
      if (NAN(fVar9)) {
        fVar9 = sqrtf(*(float *)(prVar6 + 0xc));
      }
      *(float *)(prVar6 + 0xc) = fVar9;
      prVar6 = *param_2;
    }
    *(undefined8 *)(prVar6 + 0x14) = *(undefined8 *)(prVar6 + 4);
    *(undefined8 *)(prVar6 + 0x1c) = *(undefined8 *)(prVar6 + 0xc);
  }
  if (0.0 <= fVar10) {
    uVar7 = *(undefined8 *)(cur_game + 0x1c8);
    uVar2 = *(undefined8 *)(cur_game + 0x1c0);
    *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xa8) = uVar7;
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
  }
  lVar8 = cur_game;
  if (0.0 <= fVar12) {
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    uVar7 = *(undefined8 *)(lVar8 + 0x1d0);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar8 + 0x1d8);
    *(undefined8 *)(param_1 + 0xb0) = uVar7;
    *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

