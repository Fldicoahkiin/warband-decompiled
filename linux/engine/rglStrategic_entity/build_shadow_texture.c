// rglStrategic_entity::build_shadow_texture()  Linux 0xe08ea0

/* rglStrategic_entity::build_shadow_texture() */

void __thiscall rglStrategic_entity::build_shadow_texture(rglStrategic_entity *this)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  rglSkeleton *prVar5;
  undefined8 uVar6;
  rglMeta_mesh *prVar7;
  rglMesh *prVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  rglTexture *this_00;
  ulong uVar17;
  long *plVar18;
  rglMatrix_frame *prVar19;
  int iVar20;
  long in_FS_OFFSET;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  ulong local_380;
  ulong local_378;
  ulong local_370;
  ulong local_368;
  float local_360;
  float local_35c;
  float local_358;
  ulong local_348;
  ulong local_340;
  ulong local_338;
  ulong local_330;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  undefined1 local_2d8 [16];
  float local_2c8;
  float local_2c4;
  undefined8 local_2c0;
  float local_2b8;
  float local_2b4;
  undefined8 local_2b0;
  float local_2a8;
  float local_2a4;
  undefined8 local_2a0;
  float local_298;
  float local_294;
  undefined8 local_290;
  float local_288;
  float local_284;
  undefined8 local_280;
  float local_278;
  float local_274;
  undefined8 local_270;
  float local_268;
  float local_264;
  float local_260;
  undefined4 uStack_25c;
  float local_258;
  float local_254;
  float local_250;
  undefined4 uStack_24c;
  float local_248;
  float local_244;
  float local_240;
  undefined4 uStack_23c;
  undefined8 local_238;
  undefined8 local_230;
  float local_228;
  float fStack_224;
  undefined8 local_220;
  float local_218;
  float fStack_214;
  undefined8 local_210;
  float local_208;
  float fStack_204;
  undefined8 local_200;
  float local_1f8;
  float fStack_1f4;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_168;
  undefined1 local_167;
  undefined4 local_164;
  float local_160;
  float local_15c;
  undefined8 local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  float local_120;
  float local_11c;
  undefined8 local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  float local_90;
  float fStack_8c;
  undefined8 local_88;
  float local_80;
  float fStack_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  undefined8 local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  long local_40;
  
  bVar21 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x2f0) == 0) {
    lVar10 = rglResource_manager::get_free_render_target_material
                       ((rglResource_manager *)rgl_rm,0x100,0x100,0x1c,0);
    *(long *)(this + 0x2f0) = lVar10;
    if (lVar10 == 0) goto LAB_00e0a1c8;
    rglString::operator=((rglString *)(lVar10 + 0xb8),"shadow_shader");
    lVar10 = *(long *)(this + 0x2f0);
    uVar11 = rglResource_manager::get_working_shader
                       ((rglResource_manager *)rgl_rm,(rglString *)(lVar10 + 0xb8));
    *(undefined8 *)(lVar10 + 0x168) = uVar11;
    this_00 = *(rglTexture **)(*(long *)(this + 0x2f0) + 0x170);
    *(undefined4 *)(*(long *)(this + 0x2f0) + 0xb0) = 0x108;
    *(undefined4 *)(this_00 + 0xb8) = 0x20300000;
    if (this_00[0xac] == (rglTexture)0x0) goto LAB_00e0a3a7;
LAB_00e0a3ac:
    if (*(long *)(this + 0x2f0) == 0) goto LAB_00e0a1c8;
    lVar10 = *(long *)(this + 0x2f8);
  }
  else {
    this_00 = *(rglTexture **)(*(long *)(this + 0x2f0) + 0x170);
    if (this_00[0xac] == (rglTexture)0x0) {
LAB_00e0a3a7:
      rglTexture::restore(this_00);
      goto LAB_00e0a3ac;
    }
    lVar10 = *(long *)(this + 0x2f8);
  }
  local_78._4_4_ = (undefined4)((ulong)local_78 >> 0x20);
  if (lVar10 == 0) {
    puVar12 = ::operator_new(800);
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[6] = 0;
    *(undefined4 *)(puVar12 + 0x10) = 0;
    *(undefined4 *)((long)puVar12 + 0x84) = 0;
    *(undefined4 *)(puVar12 + 0x11) = 0;
    *(undefined4 *)((long)puVar12 + 0x8c) = 0;
    *(undefined4 *)(puVar12 + 0x12) = 0;
    *(undefined4 *)((long)puVar12 + 0x94) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x13) = 0xffffffff;
    *(undefined4 *)((long)puVar12 + 0x9c) = 0;
    *(undefined4 *)(puVar12 + 0x14) = 0;
    *(undefined4 *)((long)puVar12 + 0xa4) = 0;
    *(undefined4 *)(puVar12 + 0x15) = 0;
    *(undefined4 *)((long)puVar12 + 0xac) = 0;
    *(undefined4 *)(puVar12 + 0x16) = 0x3f800000;
    *(undefined4 *)((long)puVar12 + 0xb4) = 0xffffffff;
    *(undefined4 *)(puVar12 + 0x30) = 0x3f800000;
    *(undefined4 *)((long)puVar12 + 0x184) = 0;
    *(undefined4 *)(puVar12 + 0x31) = 0;
    *(undefined4 *)(puVar12 + 0x32) = 0;
    *(undefined4 *)((long)puVar12 + 0x194) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x33) = 0;
    *(undefined4 *)(puVar12 + 0x34) = 0;
    *(undefined4 *)((long)puVar12 + 0x1a4) = 0;
    *(undefined4 *)(puVar12 + 0x35) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x36) = 0;
    *(undefined4 *)((long)puVar12 + 0x1b4) = 0;
    *(undefined4 *)(puVar12 + 0x37) = 0;
    *(undefined1 *)(puVar12 + 0x17) = 1;
    *(undefined1 *)((long)puVar12 + 0xb9) = 0;
    *(undefined4 *)(puVar12 + 0x38) = 0xbf800000;
    *(undefined4 *)((long)puVar12 + 0x1c4) = 0x3f800000;
    uVar11 = puVar12[0x36];
    uVar6 = puVar12[0x37];
    *(undefined4 *)((long)puVar12 + 0x1cc) = 0xbf800000;
    *(undefined4 *)(puVar12 + 0x39) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x3a) = 0x3f800000;
    puVar12[0x18] = uVar11;
    puVar12[0x1c] = uVar11;
    puVar12[0x19] = uVar6;
    puVar12[0x1d] = uVar6;
    puVar12[0x20] = uVar11;
    puVar12[0x21] = uVar6;
    puVar12[0x24] = uVar11;
    puVar12[0x25] = uVar6;
    *(undefined4 *)((long)puVar12 + 0x1d4) = 0x447a0000;
    *(undefined4 *)((long)puVar12 + 0xbc) = 6;
    *(undefined4 *)(puVar12 + 0x1a) = 0x80000000;
    *(undefined4 *)(puVar12 + 0x1e) = 0;
    *(undefined4 *)((long)puVar12 + 0x114) = 0x80000000;
    *(undefined4 *)((long)puVar12 + 0x134) = 0;
    *(undefined4 *)((long)puVar12 + 0xd4) = 0xbf3504f3;
    *(undefined4 *)(puVar12 + 0x1b) = 0xbf3504f3;
    *(undefined4 *)((long)puVar12 + 0xf4) = 0x3f3504f3;
    *(undefined4 *)(puVar12 + 0x1f) = 0xbf3504f3;
    *(undefined4 *)(puVar12 + 0x22) = 0xbf3504f3;
    *(undefined4 *)(puVar12 + 0x23) = 0xbf3504f3;
    *(undefined4 *)(puVar12 + 0x26) = 0x3f3504f3;
    *(undefined4 *)(puVar12 + 0x27) = 0xbf3504f3;
    *(undefined4 *)(puVar12 + 0x28) = 0;
    *(undefined4 *)((long)puVar12 + 0x144) = 0;
    *(undefined4 *)(puVar12 + 0x29) = 0xc47a0000;
    *(undefined4 *)(puVar12 + 0x2c) = 0;
    *(undefined4 *)((long)puVar12 + 0x164) = 0;
    *(undefined4 *)(puVar12 + 0x2d) = 0xbf800000;
    *(undefined4 *)(puVar12 + 0x2e) = 0x80000000;
    *(undefined4 *)((long)puVar12 + 0x174) = 0x80000000;
    *(undefined4 *)(puVar12 + 0x2f) = 0xbf800000;
    puVar12[0x45] = 0;
    puVar12[0x2b] = puVar12[0x35];
    puVar12[0x2a] = puVar12[0x34];
    puVar12[0x46] = 0;
    puVar12[0x47] = 0;
    puVar12[0x4b] = 0;
    puVar12[0x4c] = 0;
    puVar12[0x4d] = 0;
    puVar12[0x4f] = 0;
    puVar12[0x50] = 0;
    puVar12[0x51] = 0;
    puVar12[8] = 0;
    puVar12[0xd] = 0;
    *(undefined1 *)((long)puVar12 + 0x1e1) = 0;
    *(undefined4 *)((long)puVar12 + 0x1ec) = 0;
    *(undefined4 *)(puVar12 + 0x3e) = 0;
    *(undefined4 *)((long)puVar12 + 500) = 0;
    *(undefined4 *)(puVar12 + 0x3f) = 0;
    *(undefined1 *)(puVar12 + 0x3c) = 0;
    *(undefined1 *)((long)puVar12 + 0x1e2) = 0;
    *(undefined1 *)((long)puVar12 + 0x1e3) = 0;
    *(undefined4 *)((long)puVar12 + 0x1e4) = 0;
    *(undefined4 *)(puVar12 + 0x44) = 0;
    *(undefined4 *)((long)puVar12 + 0x1fc) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x40) = 0x3f800000;
    *(undefined4 *)((long)puVar12 + 0x204) = 0x3f800000;
    *(undefined4 *)(puVar12 + 0x41) = 0x3f800000;
    iVar20 = rgl_HLSL_mode;
    puVar12[9] = 0;
    puVar12[0x4e] = 0;
    *(undefined4 *)((long)puVar12 + 0x21c) = 0;
    *(undefined8 *)((long)puVar12 + 0x20c) = *(undefined8 *)((long)puVar12 + 0x1fc);
    *(undefined1 *)(puVar12 + 0x3d) = 0;
    *(undefined8 *)((long)puVar12 + 0x214) = *(undefined8 *)((long)puVar12 + 0x204);
    puVar12[0x4a] = 0;
    *(undefined1 *)((long)puVar12 + 0x241) = 0;
    *(undefined1 *)((long)puVar12 + 0x1e9) = 0;
    *(undefined1 *)((long)puVar12 + 0x1ea) = 0;
    *(undefined1 *)(puVar12 + 0x49) = 1;
    *(undefined1 *)((long)puVar12 + 0x249) = 1;
    puVar12[7] = 0;
    *(undefined1 *)(puVar12 + 0x48) = 0;
    puVar12[0x53] = 0;
    *(undefined4 *)(puVar12 + 10) = 0xffffffff;
    *(undefined1 *)(puVar12 + 0xc) = 0;
    *(undefined1 *)((long)puVar12 + 0x61) = 0;
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    *(undefined4 *)(puVar12 + 0xe) = 0;
    *(undefined4 *)((long)puVar12 + 0x74) = 0;
    puVar12[0xf] = 0;
    *(undefined4 *)(puVar12 + 0x52) = 0;
    *(undefined8 **)(this + 0x2f8) = puVar12;
    *(undefined4 *)((long)puVar12 + 0x244) = 0x2000;
    if (iVar20 == 0) {
      lVar10 = *(long *)(this + 0x2f0);
      *(undefined4 *)(puVar12 + 0x10) = 1;
      *(undefined4 *)((long)puVar12 + 0x84) = 1;
      iVar20 = *(int *)(*(long *)(lVar10 + 0x170) + 0xc0);
      iVar2 = *(int *)(*(long *)(lVar10 + 0x170) + 0xc4);
      *(undefined1 *)((long)puVar12 + 0x241) = 1;
      *(int *)((long)puVar12 + 0xa4) = iVar20;
      *(int *)(puVar12 + 0x15) = iVar2;
      *(int *)(puVar12 + 0x11) = iVar20 + -2;
      *(int *)((long)puVar12 + 0x8c) = iVar2 + -2;
    }
    else {
      uVar3 = *(undefined4 *)(*(long *)(*(long *)(this + 0x2f0) + 0x170) + 0xc4);
      *(undefined4 *)(puVar12 + 0x11) =
           *(undefined4 *)(*(long *)(*(long *)(this + 0x2f0) + 0x170) + 0xc0);
      *(undefined4 *)((long)puVar12 + 0x8c) = uVar3;
      *(undefined4 *)(puVar12 + 0x13) = uVar3;
    }
    *(undefined4 *)(puVar12 + 0x12) = 0;
    *(undefined4 *)((long)puVar12 + 0x94) = 0x3f800000;
    *(undefined4 *)((long)puVar12 + 0x1e4) = 1;
    *(undefined4 *)((long)puVar12 + 0x21c) = 0x8301;
    *(undefined4 *)(puVar12 + 0x44) = 0;
  }
  fVar1 = *(float *)(this + 0xd0);
  fVar32 = 0.0;
  local_b8 = -0.01;
  fVar39 = -fVar1;
  uVar3 = (undefined4)(local_68 >> 0x20);
  local_68 = local_68 & 0xffffffff00000000;
  fVar25 = fVar1 * 5.0;
  local_70 = 0.0;
  local_15c = fVar1 + 0.0;
  local_6c = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_35c = fVar39 * 0.0;
  local_360 = fVar1 * 0.0;
  local_140 = local_35c + 0.0;
  local_13c = 0.0 - fVar1;
  local_160 = local_360 + 0.0;
  local_138 = CONCAT44(uVar3,local_140);
  local_f8 = CONCAT44(uVar3,local_140);
  local_158 = CONCAT44(uVar3,local_160);
  local_e0 = 0.0 - fVar25 * 0.0;
  local_118 = CONCAT44(uVar3,local_160);
  local_d8 = 0.0 - fVar25;
  fVar27 = -0.0;
  fVar26 = 1.0;
  local_90 = 0.0;
  local_14c = -1.0;
  local_110 = -1.0;
  fStack_8c = 1.0;
  local_a8 = -1.0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = 1.0;
  local_130 = 0x3f80000000000000;
  fStack_9c = 0.0;
  local_128 = local_88;
  local_98 = local_98 & 0xffffffff00000000;
  local_80 = 0.0;
  fStack_7c = 0.0;
  local_78 = CONCAT44(local_78._4_4_,0x3f800000);
  local_f0 = 0x3f800000;
  local_150 = -0.0;
  local_148 = -0.0;
  local_e8 = local_98;
  local_10c = -0.0;
  local_108 = -0.0;
  local_d0 = 0;
  local_b0 = -0.0;
  local_ac = -0.0;
  local_c8 = local_78;
  fVar29 = *(float *)(this + 0xf4);
  fVar37 = *(float *)(this + 0xf8);
  lVar10 = *(long *)(this + 8);
  fVar23 = *(float *)(this + 0xfc);
  lVar13 = *(long *)(lVar10 + 0x148);
  fVar22 = *(float *)(this + 0x80) * fVar37 + *(float *)(this + 0x70) * fVar29 +
           *(float *)(this + 0x90) * fVar23 + *(float *)(this + 0xa0);
  fVar36 = *(float *)(this + 0x6c) * fVar29 + *(float *)(this + 0x7c) * fVar37 +
           *(float *)(this + 0x8c) * fVar23 + *(float *)(this + 0x9c);
  fVar37 = fVar29 * *(float *)(this + 0x68) + fVar37 * *(float *)(this + 0x78) +
           fVar23 * *(float *)(this + 0x88) + *(float *)(this + 0x98);
  local_238 = CONCAT44(fVar36,fVar37);
  local_230 = (ulong)(uint)fVar22;
  lVar14 = *(long *)(lVar10 + 0x140);
  fVar29 = fVar32;
  local_120 = local_15c;
  local_11c = local_160;
  local_100 = local_13c;
  local_fc = local_140;
  local_dc = local_e0;
  if (lVar13 - lVar14 >> 3 == 0) {
    local_324 = 0.0;
    fVar33 = 0.0;
    fVar28 = -0.0;
    local_358 = 1.0;
    fVar23 = -0.0;
    local_314 = 0.0;
    fVar30 = -0.0;
    fVar38 = -1.0;
LAB_00e0b107:
    fVar31 = 0.1;
    local_304 = -0.1;
  }
  else {
    local_304 = 0.0;
    local_358 = 0.0;
    local_314 = 0.0;
    uVar17 = 0;
    do {
      piVar4 = *(int **)(lVar14 + uVar17 * 8);
      if ((*piVar4 == 2) && ((*(byte *)(piVar4 + 0x1b) & 1) == 0)) {
        fVar33 = (float)piVar4[0x13] * 0.33;
        fVar23 = (float)piVar4[0x12] * 0.33;
        fVar28 = (float)piVar4[0x11] * 0.33;
        fVar30 = (float)piVar4[1];
        fVar38 = (float)piVar4[2];
        fVar31 = (float)piVar4[3];
      }
      else {
        fVar28 = *(float *)(this + 0x9c) - (float)piVar4[10];
        fVar38 = *(float *)(this + 0x98) - (float)piVar4[9];
        fVar33 = *(float *)(this + 0xa0) - (float)piVar4[0xb];
        fVar23 = fVar28 * fVar28 + fVar38 * fVar38 + fVar33 * fVar33;
        fVar30 = SQRT(fVar23);
        if (NAN(fVar30)) {
          fVar30 = sqrtf(fVar23);
          lVar14 = *(long *)(lVar10 + 0x140);
          lVar13 = *(long *)(lVar10 + 0x148);
        }
        if (1e-10 < fVar30) {
          fVar31 = 1.0 / fVar30;
          fVar33 = fVar33 * fVar31 * 0.33;
          fVar23 = fVar28 * fVar31 * 0.33;
          fVar28 = fVar38 * fVar31 * 0.33;
        }
        else {
          fVar23 = 0.33;
          fVar33 = 0.0;
          fVar28 = 0.0;
        }
        fVar30 = 1.0 / (fVar30 * fVar30);
        fVar31 = (float)piVar4[3] * fVar30;
        fVar38 = (float)piVar4[2] * fVar30;
        fVar30 = fVar30 * (float)piVar4[1];
      }
      uVar17 = uVar17 + 1;
      fVar31 = fVar38 + fVar30 + fVar31;
      local_314 = local_314 + fVar28 * fVar31;
      local_358 = local_358 + fVar23 * fVar31;
      local_304 = local_304 + fVar31 * fVar33;
    } while (uVar17 < (ulong)(lVar13 - lVar14 >> 3));
    fVar23 = local_358 * local_358 + local_314 * local_314 + local_304 * local_304;
    fVar30 = SQRT(fVar23);
    if (NAN(fVar30)) {
      fVar30 = sqrtf(fVar23);
    }
    if (1e-10 < fVar30) {
      fVar30 = 1.0 / fVar30;
      local_314 = local_314 * fVar30;
      local_358 = local_358 * fVar30;
      local_304 = local_304 * fVar30;
      fVar38 = -local_358;
      fVar30 = -local_314;
      fVar23 = fVar38 * 0.0;
      fVar28 = fVar30 * 0.0;
      fVar33 = fVar23 - fVar28;
      local_324 = fVar33 * fVar33;
      if (-0.1 < local_304) goto LAB_00e0b107;
      fVar31 = -local_304;
      fVar29 = fVar31 * 0.0;
    }
    else {
      local_304 = -0.1;
      fVar38 = -1.0;
      fVar31 = 0.1;
      fVar23 = fVar27;
      fVar30 = fVar27;
      fVar28 = fVar27;
      fVar33 = fVar32;
      local_358 = fVar26;
      local_324 = fVar32;
      local_314 = fVar32;
    }
  }
  fVar35 = local_358 + fVar29;
  fVar34 = fVar30 - fVar29;
  local_324 = local_324 + fVar35 * fVar35 + fVar34 * fVar34;
  fVar24 = SQRT(local_324);
  if (NAN(fVar24)) {
    fVar24 = sqrtf(local_324);
  }
  if (1e-10 < fVar24) {
    fVar24 = 1.0 / fVar24;
    fVar33 = fVar33 * fVar24;
    fVar35 = fVar35 * fVar24;
    fVar34 = fVar34 * fVar24;
    fVar28 = fVar30 * fVar33;
    fVar23 = fVar38 * fVar35;
    local_318 = -fVar33;
    fVar24 = fVar38 * fVar33;
    local_31c = -fVar34;
    local_320 = -fVar35;
    fVar29 = fVar31 * fVar35;
  }
  else {
    local_31c = -1.0;
    fVar24 = fVar23;
    fVar34 = fVar26;
    fVar35 = fVar32;
    fVar33 = fVar32;
    local_320 = fVar27;
    local_318 = fVar27;
  }
  fVar29 = fVar29 - fVar28;
  fVar23 = fVar30 * fVar34 - fVar23;
  fVar24 = fVar24 - fVar31 * fVar34;
  fVar28 = fVar29 * fVar29 + fVar24 * fVar24 + fVar23 * fVar23;
  local_250 = SQRT(fVar28);
  if (NAN(local_250)) {
    local_250 = sqrtf(fVar28);
  }
  if (1e-10 < local_250) {
    local_250 = 1.0 / local_250;
    fVar32 = fVar24 * local_250;
    fVar26 = fVar29 * local_250;
    local_250 = local_250 * fVar23;
    local_324 = fVar1 * local_250;
    local_360 = fVar1 * fVar32;
    local_35c = fVar39 * local_250;
    local_310 = fVar39 * fVar32;
    local_30c = -local_250;
    local_308 = -fVar26;
    fVar27 = -fVar32;
  }
  else {
    local_308 = -1.0;
    local_250 = fVar32;
    local_324 = local_360;
    local_310 = local_35c;
    local_30c = fVar27;
  }
  fVar29 = *(float *)(this + 0xd0);
  local_70 = fVar30 * fVar29 + fVar37;
  fVar22 = fVar29 * fVar31 + fVar22;
  fStack_8c = fVar26;
  local_6c = fVar38 * fVar29 + fVar36;
  local_88 = CONCAT44(uStack_24c,local_250);
  local_230 = CONCAT44(local_230._4_4_,fVar22);
  local_238 = CONCAT44(local_6c,local_70);
  local_90 = fVar32;
  local_a0 = fVar35;
  fStack_9c = fVar34;
  local_98 = CONCAT44(uStack_25c,fVar33);
  local_128 = CONCAT44(uStack_24c,local_250);
  local_78 = CONCAT44(uStack_23c,fVar31);
  local_150 = fVar27;
  local_14c = local_308;
  lVar10 = *(long *)(this + 0x2f8);
  local_160 = local_360 + local_70;
  local_80 = fVar30;
  fStack_7c = fVar38;
  local_168 = 0;
  local_167 = 0;
  local_164 = 6;
  local_120 = fVar1 * fVar35 + local_70;
  local_148 = local_30c;
  local_130 = CONCAT44(fVar26,fVar32);
  local_15c = fVar1 * fVar26 + local_6c;
  local_11c = fVar1 * fVar34 + local_6c;
  local_158 = CONCAT44(local_158._4_4_,local_324 + fVar22);
  local_140 = local_310 + local_70;
  local_118 = CONCAT44(local_118._4_4_,fVar1 * fVar33 + fVar22);
  local_13c = fVar39 * fVar26 + local_6c;
  local_138 = CONCAT44(local_138._4_4_,local_35c + fVar22);
  local_100 = fVar39 * fVar35 + local_70;
  local_110 = local_320;
  local_10c = local_31c;
  local_108 = local_318;
  local_d0 = CONCAT44(fVar38,fVar30);
  local_c8 = CONCAT44(uStack_23c,fVar31);
  local_fc = fVar39 * fVar34 + local_6c;
  local_f0 = CONCAT44(fVar34,fVar35);
  local_e8 = CONCAT44(uStack_25c,fVar33);
  local_68 = CONCAT44(local_230._4_4_,fVar22);
  local_f8 = CONCAT44(local_f8._4_4_,fVar39 * fVar33 + fVar22);
  local_e0 = local_70 - fVar25 * fVar30;
  local_dc = local_6c - fVar25 * fVar38;
  local_d8 = fVar22 - fVar25 * fVar31;
  local_b0 = local_314;
  local_ac = local_358;
  local_c0 = local_70 - fVar30 * 0.01;
  local_a8 = local_304;
  local_bc = local_6c - fVar38 * 0.01;
  local_b8 = fVar22 - fVar31 * 0.01;
  local_60 = fVar39;
  local_5c = fVar1;
  local_58 = fVar1;
  uVar11 = *(undefined8 *)(*(long *)(this + 0x2f0) + 0x170);
  local_54 = fVar39;
  local_50 = 0x3c23d70a;
  local_4c = fVar25;
  puVar12 = (undefined8 *)&local_168;
  puVar16 = (undefined8 *)(lVar10 + 0xb8);
  for (lVar14 = 0x25; lVar14 != 0; lVar14 = lVar14 + -1) {
    *puVar16 = *puVar12;
    puVar12 = puVar12 + (ulong)bVar21 * -2 + 1;
    puVar16 = puVar16 + (ulong)bVar21 * -2 + 1;
  }
  *(undefined8 *)(lVar10 + 0x38) = uVar11;
  prVar5 = *(rglSkeleton **)(this + 0x338);
  prVar19 = *(rglMatrix_frame **)(this + 0x2f8);
  local_268 = fVar35;
  local_264 = fVar34;
  local_260 = fVar33;
  local_258 = fVar32;
  local_254 = fVar26;
  local_248 = fVar30;
  local_244 = fVar38;
  local_240 = fVar31;
  if ((prVar5 != (rglSkeleton *)0x0) && (*(int *)prVar5 != 0)) {
    if (0 < *(int *)prVar5) {
      lVar10 = *(long *)(prVar5 + 8);
      lVar14 = 0;
      iVar20 = 0;
      do {
        lVar13 = lVar10 + lVar14;
        fVar1 = *(float *)(this + 0x70);
        fVar29 = *(float *)(this + 0x80);
        fVar37 = *(float *)(lVar13 + 0xb8);
        fVar23 = *(float *)(lVar13 + 0xbc);
        fVar22 = *(float *)(this + 0x90);
        fVar32 = *(float *)(lVar13 + 0xc0);
        local_380 = local_380 & 0xffffffff00000000;
        fVar25 = *(float *)(this + 0x6c);
        fVar26 = *(float *)(this + 0x68);
        fVar27 = *(float *)(this + 0x7c);
        fVar36 = *(float *)(lVar13 + 0xb0);
        fVar39 = *(float *)(this + 0x8c);
        fVar30 = *(float *)(lVar13 + 0xac);
        local_1f8 = fVar32 * *(float *)(this + 0x88) +
                    fVar23 * *(float *)(this + 0x78) + fVar37 * fVar26 + *(float *)(this + 0x98);
        fStack_1f4 = fVar23 * fVar27 + fVar37 * fVar25 + fVar32 * fVar39 + *(float *)(this + 0x9c);
        local_378 = local_378 & 0xffffffff00000000;
        fVar28 = *(float *)(lVar13 + 0xa8);
        fVar31 = fVar1 * fVar28 + fVar29 * fVar30 + fVar22 * fVar36;
        fVar33 = *(float *)(lVar13 + 0x98);
        local_2a4 = fVar25 * fVar28 + fVar27 * fVar30 + fVar39 * fVar36;
        fVar38 = *(float *)(lVar13 + 0xa0);
        local_2a8 = fVar28 * fVar26 + fVar30 * *(float *)(this + 0x78) +
                    fVar36 * *(float *)(this + 0x88);
        fVar36 = *(float *)(lVar13 + 0x9c);
        fVar34 = fVar29 * fVar36 + fVar1 * fVar33 + fVar22 * fVar38;
        fVar30 = *(float *)(lVar13 + 0x90);
        local_2a0._4_4_ = (undefined4)(local_378 >> 0x20);
        local_2a0 = CONCAT44(local_2a0._4_4_,fVar31);
        local_2b4 = fVar25 * fVar33 + fVar27 * fVar36 + fVar39 * fVar38;
        fVar28 = *(float *)(lVar13 + 0x88);
        local_370 = local_370 & 0xffffffff00000000;
        local_368 = local_368 & 0xffffffff00000000;
        local_2b8 = fVar33 * fVar26 + fVar36 * *(float *)(this + 0x78) +
                    fVar38 * *(float *)(this + 0x88);
        fVar36 = *(float *)(lVar13 + 0x8c);
        local_2b0._4_4_ = (undefined4)(local_370 >> 0x20);
        local_2b0 = CONCAT44(local_2b0._4_4_,fVar34);
        fVar33 = fVar29 * fVar36 + fVar1 * fVar28 + fVar22 * fVar30;
        local_2c4 = fVar25 * fVar28 + fVar27 * fVar36 + fVar39 * fVar30;
        local_2c8 = fVar30 * *(float *)(this + 0x88) +
                    fVar28 * fVar26 + fVar36 * *(float *)(this + 0x78);
        local_2c0._4_4_ = (undefined4)(local_368 >> 0x20);
        local_2c0 = CONCAT44(local_2c0._4_4_,fVar33);
        uVar17 = 0;
        local_220 = CONCAT44(local_2c0._4_4_,fVar33);
        local_1a8 = CONCAT44(local_2c4,local_2c8);
        local_210 = CONCAT44(local_2b0._4_4_,fVar34);
        lVar15 = *(long *)(lVar13 + 0x1f0);
        local_200 = CONCAT44(local_2a0._4_4_,fVar31);
        local_1f0 = CONCAT44((int)(local_380 >> 0x20),
                             fVar29 * fVar23 + fVar1 * fVar37 + fVar22 * fVar32 +
                             *(float *)(this + 0xa0));
        local_1a0 = local_220;
        local_198 = CONCAT44(local_2b4,local_2b8);
        local_190 = local_210;
        local_188 = CONCAT44(local_2a4,local_2a8);
        local_180 = local_200;
        local_178 = CONCAT44(fStack_1f4,local_1f8);
        local_170 = local_1f0;
        local_228 = local_2c8;
        fStack_224 = local_2c4;
        local_218 = local_2b8;
        fStack_214 = local_2b4;
        local_208 = local_2a8;
        fStack_204 = local_2a4;
        if (*(long *)(lVar13 + 0x1f8) - lVar15 >> 3 != 0) {
          do {
            lVar10 = uVar17 * 8;
            uVar17 = uVar17 + 1;
            rglMesh::render(*(rglRender_context **)(lVar15 + lVar10),prVar19);
            lVar10 = *(long *)(prVar5 + 8);
            lVar13 = lVar10 + lVar14;
            lVar15 = *(long *)(lVar13 + 0x1f0);
          } while (uVar17 < (ulong)(*(long *)(lVar13 + 0x1f8) - lVar15 >> 3));
        }
        lVar15 = *(long *)(lVar13 + 0x208);
        uVar17 = 0;
        if (*(long *)(lVar13 + 0x210) - lVar15 >> 3 != 0) {
          do {
            prVar7 = *(rglMeta_mesh **)(lVar15 + uVar17 * 8);
            fVar1 = *(float *)(this + 0x174);
            iVar2 = *(int *)(prVar7 + 0xc0);
            if ((iVar2 < 2) || (0.010000001 <= fVar1)) {
              *(undefined4 *)(prVar7 + 0xc4) = 0;
            }
            else if ((iVar2 == 2) || (0.0025000002 <= fVar1)) {
              *(undefined4 *)(prVar7 + 0xc4) = 1;
            }
            else if ((0.00062500004 <= fVar1) || (iVar2 == 3)) {
              *(undefined4 *)(prVar7 + 0xc4) = 2;
            }
            else if ((0.00015625001 <= fVar1) || (iVar2 == 4)) {
              *(undefined4 *)(prVar7 + 0xc4) = 3;
            }
            else {
              *(undefined4 *)(prVar7 + 0xc4) = 4;
            }
            uVar17 = uVar17 + 1;
            rglMeta_mesh::render(prVar7,(rglRender_context *)prVar19,(rglMatrix_frame *)&local_1a8);
            lVar10 = *(long *)(prVar5 + 8);
            lVar15 = *(long *)(lVar10 + lVar14 + 0x208);
          } while (uVar17 < (ulong)(*(long *)(lVar10 + lVar14 + 0x210) - lVar15 >> 3));
        }
        iVar20 = iVar20 + 1;
        lVar14 = lVar14 + 0x248;
      } while (iVar20 < *(int *)prVar5);
    }
    lVar10 = *(long *)(prVar5 + 0x40);
    uVar17 = 0;
    if (*(long *)(prVar5 + 0x48) - lVar10 >> 3 != 0) {
      do {
        lVar14 = uVar17 * 8;
        if (prVar5[0x98] == (rglSkeleton)0x0) {
          rglSkeleton::deform_mesh(prVar5,*(rglMesh **)(lVar10 + uVar17 * 8),false);
          lVar10 = *(long *)(prVar5 + 0x40);
        }
        uVar17 = uVar17 + 1;
        rglMesh::render(*(rglRender_context **)(lVar10 + lVar14),prVar19);
        lVar10 = *(long *)(prVar5 + 0x40);
      } while (uVar17 < (ulong)(*(long *)(prVar5 + 0x48) - lVar10 >> 3));
    }
    lVar10 = *(long *)(prVar5 + 0x58);
    uVar17 = 0;
    if (*(long *)(prVar5 + 0x60) - lVar10 >> 3 != 0) {
      do {
        fVar1 = *(float *)(this + 0x174);
        lVar13 = *(long *)(lVar10 + uVar17 * 8);
        lVar14 = uVar17 * 8;
        iVar20 = *(int *)(lVar13 + 0xc0);
        if ((0.010000001 <= fVar1) || (iVar20 < 2)) {
          *(undefined4 *)(lVar13 + 0xc4) = 0;
        }
        else if ((iVar20 == 2) || (0.0025000002 <= fVar1)) {
          *(undefined4 *)(lVar13 + 0xc4) = 1;
        }
        else if ((0.00062500004 <= fVar1) || (iVar20 == 3)) {
          *(undefined4 *)(lVar13 + 0xc4) = 2;
        }
        else if ((iVar20 == 4) || (0.00015625001 <= fVar1)) {
          *(undefined4 *)(lVar13 + 0xc4) = 3;
        }
        else {
          *(undefined4 *)(lVar13 + 0xc4) = 4;
        }
        if (((prVar5[0x98] == (rglSkeleton)0x0) && (*(int *)(lVar13 + 0xc4) < iVar20)) &&
           (lVar15 = lVar13 + 0x40 + (long)*(int *)(lVar13 + 0xc4) * 0x18,
           puVar12 = *(undefined8 **)(lVar15 + 8), puVar12 < *(undefined8 **)(lVar15 + 0x10))) {
          do {
            prVar8 = (rglMesh *)*puVar12;
            puVar12 = puVar12 + 1;
            rglSkeleton::deform_mesh(prVar5,prVar8,false);
          } while (puVar12 < *(undefined8 **)(lVar13 + 0x50 + (long)*(int *)(lVar13 + 0xc4) * 0x18))
          ;
          lVar10 = *(long *)(prVar5 + 0x58);
        }
        uVar17 = uVar17 + 1;
        rglMeta_mesh::render
                  (*(rglMeta_mesh **)(lVar10 + lVar14),(rglRender_context *)prVar19,
                   (rglMatrix_frame *)(this + 0x68));
        lVar10 = *(long *)(prVar5 + 0x58);
      } while (uVar17 < (ulong)(*(long *)(prVar5 + 0x60) - lVar10 >> 3));
    }
    prVar19 = *(rglMatrix_frame **)(this + 0x2f8);
  }
  local_2d8[0] = 0;
  if (this[0x170] != (rglStrategic_entity)0x0) {
    FUN_00e08300(this,prVar19,local_2d8);
  }
  iVar20 = *(int *)(this + 0x30c);
  if (-1 < iVar20) {
    lVar10 = *(long *)(this + 8);
    for (plVar9 = *(long **)(lVar10 + 0xe0); plVar9 < *(long **)(lVar10 + 0xe8); plVar9 = plVar9 + 1
        ) {
      plVar18 = (long *)*plVar9;
      if (iVar20 == (int)plVar18[2]) goto LAB_00e0a9b0;
    }
    plVar9 = *(long **)(lVar10 + 0xf8);
    plVar18 = (long *)0x0;
    if (plVar9 < *(long **)(lVar10 + 0x100)) {
      do {
        if (iVar20 == (int)((long *)*plVar9)[2]) {
          plVar18 = (long *)*plVar9;
        }
        plVar9 = plVar9 + 1;
      } while (plVar9 < *(long **)(lVar10 + 0x100));
      if (plVar18 != (long *)0x0) {
LAB_00e0a9b0:
        if (((*(code **)(*plVar18 + 0x10) == entity_type) ||
            (iVar20 = (**(code **)(*plVar18 + 0x10))(plVar18), iVar20 == 9)) &&
           ((prVar5 = (rglSkeleton *)plVar18[0x67], prVar5 != (rglSkeleton *)0x0 &&
            (*(int *)prVar5 != 0)))) {
          prVar19 = *(rglMatrix_frame **)(this + 0x2f8);
          if (0 < *(int *)prVar5) {
            lVar10 = *(long *)(prVar5 + 8);
            lVar14 = 0;
            local_360 = 0.0;
            do {
              lVar13 = lVar10 + lVar14;
              fVar1 = *(float *)(plVar18 + 0xe);
              fVar29 = *(float *)(plVar18 + 0x10);
              fVar37 = *(float *)(lVar13 + 0xb8);
              local_348 = local_348 & 0xffffffff00000000;
              fVar23 = *(float *)(lVar13 + 0xbc);
              fVar22 = *(float *)(plVar18 + 0x12);
              fVar32 = *(float *)(lVar13 + 0xc0);
              fVar25 = *(float *)((long)plVar18 + 0x6c);
              fVar26 = *(float *)(plVar18 + 0xd);
              fVar27 = *(float *)(plVar18 + 0xf);
              fVar36 = *(float *)(plVar18 + 0x11);
              fVar39 = *(float *)((long)plVar18 + 0x7c);
              fVar30 = *(float *)((long)plVar18 + 0x8c);
              fVar28 = *(float *)(lVar13 + 0xac);
              fVar33 = *(float *)(lVar13 + 0xa8);
              fVar38 = *(float *)(lVar13 + 0xb0);
              local_340 = local_340 & 0xffffffff00000000;
              fVar35 = fVar29 * fVar28 + fVar1 * fVar33 + fVar22 * fVar38;
              fVar31 = *(float *)(lVar13 + 0x98);
              local_274 = fVar39 * fVar28 + fVar25 * fVar33 + fVar30 * fVar38;
              local_278 = fVar33 * fVar26 + fVar28 * fVar27 + fVar38 * fVar36;
              fVar28 = *(float *)(lVar13 + 0x9c);
              fVar33 = *(float *)(lVar13 + 0xa0);
              local_270._4_4_ = (undefined4)(local_340 >> 0x20);
              local_270 = CONCAT44(local_270._4_4_,fVar35);
              local_338 = local_338 & 0xffffffff00000000;
              local_330 = local_330 & 0xffffffff00000000;
              fVar24 = fVar29 * fVar28 + fVar1 * fVar31 + fVar22 * fVar33;
              fVar38 = *(float *)(lVar13 + 0x90);
              local_280._4_4_ = (undefined4)(local_338 >> 0x20);
              local_280 = CONCAT44(local_280._4_4_,fVar24);
              local_284 = fVar25 * fVar31 + fVar39 * fVar28 + fVar30 * fVar33;
              fVar34 = *(float *)(lVar13 + 0x88);
              local_288 = fVar31 * fVar26 + fVar28 * fVar27 + fVar33 * fVar36;
              fVar28 = *(float *)(lVar13 + 0x8c);
              local_198 = CONCAT44(local_284,local_288);
              fVar33 = fVar29 * fVar28 + fVar1 * fVar34 + fVar22 * fVar38;
              local_294 = fVar25 * fVar34 + fVar39 * fVar28 + fVar30 * fVar38;
              local_298 = fVar38 * fVar36 + fVar28 * fVar27 + fVar34 * fVar26;
              local_290._4_4_ = (undefined4)(local_330 >> 0x20);
              local_290 = CONCAT44(local_290._4_4_,fVar33);
              uVar17 = 0;
              local_1a8 = CONCAT44(local_294,local_298);
              local_1a0 = CONCAT44(local_290._4_4_,fVar33);
              local_190 = CONCAT44(local_280._4_4_,fVar24);
              lVar15 = *(long *)(lVar13 + 0x1f0);
              local_188 = CONCAT44(local_274,local_278);
              local_1e8 = local_1a8;
              local_180 = CONCAT44(local_270._4_4_,fVar35);
              local_1e0 = local_1a0;
              local_178 = CONCAT44(fVar23 * fVar39 + fVar37 * fVar25 + fVar32 * fVar30 +
                                   *(float *)((long)plVar18 + 0x9c),
                                   fVar32 * fVar36 + fVar23 * fVar27 + fVar37 * fVar26 +
                                   *(float *)(plVar18 + 0x13));
              local_1d8 = local_198;
              local_170 = CONCAT44((int)(local_348 >> 0x20),
                                   fVar29 * fVar23 + fVar1 * fVar37 + fVar22 * fVar32 +
                                   *(float *)(plVar18 + 0x14));
              local_1d0 = local_190;
              local_1c8 = local_188;
              local_1c0 = local_180;
              local_1b8 = local_178;
              local_1b0 = local_170;
              if (*(long *)(lVar13 + 0x1f8) - lVar15 >> 3 != 0) {
                do {
                  lVar10 = uVar17 * 8;
                  uVar17 = uVar17 + 1;
                  rglMesh::render(*(rglRender_context **)(lVar15 + lVar10),prVar19);
                  lVar10 = *(long *)(prVar5 + 8);
                  lVar13 = lVar10 + lVar14;
                  lVar15 = *(long *)(lVar13 + 0x1f0);
                } while (uVar17 < (ulong)(*(long *)(lVar13 + 0x1f8) - lVar15 >> 3));
              }
              lVar15 = *(long *)(lVar13 + 0x208);
              uVar17 = 0;
              if (*(long *)(lVar13 + 0x210) - lVar15 >> 3 != 0) {
                do {
                  prVar7 = *(rglMeta_mesh **)(lVar15 + uVar17 * 8);
                  fVar1 = *(float *)(this + 0x174);
                  iVar20 = *(int *)(prVar7 + 0xc0);
                  if ((iVar20 < 2) || (0.010000001 <= fVar1)) {
                    *(undefined4 *)(prVar7 + 0xc4) = 0;
                  }
                  else if ((iVar20 == 2) || (0.0025000002 <= fVar1)) {
                    *(undefined4 *)(prVar7 + 0xc4) = 1;
                  }
                  else if ((iVar20 == 3) || (0.00062500004 <= fVar1)) {
                    *(undefined4 *)(prVar7 + 0xc4) = 2;
                  }
                  else if ((0.00015625001 <= fVar1) || (iVar20 == 4)) {
                    *(undefined4 *)(prVar7 + 0xc4) = 3;
                  }
                  else {
                    *(undefined4 *)(prVar7 + 0xc4) = 4;
                  }
                  uVar17 = uVar17 + 1;
                  rglMeta_mesh::render
                            (prVar7,(rglRender_context *)prVar19,(rglMatrix_frame *)&local_1e8);
                  lVar10 = *(long *)(prVar5 + 8);
                  lVar15 = *(long *)(lVar10 + lVar14 + 0x208);
                } while (uVar17 < (ulong)(*(long *)(lVar10 + lVar14 + 0x210) - lVar15 >> 3));
              }
              local_360 = (float)((int)local_360 + 1);
              lVar14 = lVar14 + 0x248;
            } while ((int)local_360 < *(int *)prVar5);
          }
          lVar10 = *(long *)(prVar5 + 0x40);
          uVar17 = 0;
          if (*(long *)(prVar5 + 0x48) - lVar10 >> 3 != 0) {
            do {
              lVar14 = uVar17 * 8;
              if (prVar5[0x98] == (rglSkeleton)0x0) {
                rglSkeleton::deform_mesh(prVar5,*(rglMesh **)(lVar10 + uVar17 * 8),false);
                lVar10 = *(long *)(prVar5 + 0x40);
              }
              uVar17 = uVar17 + 1;
              rglMesh::render(*(rglRender_context **)(lVar10 + lVar14),prVar19);
              lVar10 = *(long *)(prVar5 + 0x40);
            } while (uVar17 < (ulong)(*(long *)(prVar5 + 0x48) - lVar10 >> 3));
          }
          lVar10 = *(long *)(prVar5 + 0x58);
          if (*(long *)(prVar5 + 0x60) - lVar10 >> 3 != 0) {
            uVar17 = 0;
            do {
              fVar1 = *(float *)(this + 0x174);
              lVar13 = *(long *)(lVar10 + uVar17 * 8);
              lVar14 = uVar17 * 8;
              iVar20 = *(int *)(lVar13 + 0xc0);
              if ((0.010000001 <= fVar1) || (iVar20 < 2)) {
                *(undefined4 *)(lVar13 + 0xc4) = 0;
              }
              else if ((0.0025000002 <= fVar1) || (iVar20 == 2)) {
                *(undefined4 *)(lVar13 + 0xc4) = 1;
              }
              else if ((iVar20 == 3) || (0.00062500004 <= fVar1)) {
                *(undefined4 *)(lVar13 + 0xc4) = 2;
              }
              else if ((0.00015625001 <= fVar1) || (iVar20 == 4)) {
                *(undefined4 *)(lVar13 + 0xc4) = 3;
              }
              else {
                *(undefined4 *)(lVar13 + 0xc4) = 4;
              }
              if (((prVar5[0x98] == (rglSkeleton)0x0) && (*(int *)(lVar13 + 0xc4) < iVar20)) &&
                 (lVar15 = lVar13 + 0x40 + (long)*(int *)(lVar13 + 0xc4) * 0x18,
                 puVar12 = *(undefined8 **)(lVar15 + 8), puVar12 < *(undefined8 **)(lVar15 + 0x10)))
              {
                do {
                  prVar8 = (rglMesh *)*puVar12;
                  puVar12 = puVar12 + 1;
                  rglSkeleton::deform_mesh(prVar5,prVar8,false);
                } while (puVar12 < *(undefined8 **)
                                    (lVar13 + 0x50 + (long)*(int *)(lVar13 + 0xc4) * 0x18));
                lVar10 = *(long *)(prVar5 + 0x58);
              }
              uVar17 = uVar17 + 1;
              rglMeta_mesh::render
                        (*(rglMeta_mesh **)(lVar10 + lVar14),(rglRender_context *)prVar19,
                         (rglMatrix_frame *)(plVar18 + 0xd));
              lVar10 = *(long *)(prVar5 + 0x58);
            } while (uVar17 < (ulong)(*(long *)(prVar5 + 0x60) - lVar10 >> 3));
          }
        }
      }
    }
  }
LAB_00e0a1c8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

