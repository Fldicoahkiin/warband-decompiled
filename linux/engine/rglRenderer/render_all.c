// rglRenderer::render_all(rglRender_context*)  Linux 0xe2f050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglRenderer::render_all(rglRender_context*) */

undefined8 __thiscall rglRenderer::render_all(rglRenderer *this,rglRender_context *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  rglRender_context rVar6;
  uint uVar7;
  int iVar8;
  rglTexture *prVar9;
  rglOpenGL_effect *this_00;
  long lVar10;
  long lVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  rglRenderer *prVar16;
  undefined8 *puVar17;
  long lVar18;
  rglRender_context *prVar19;
  undefined8 *puVar20;
  ulong unaff_R12;
  rglRenderer *prVar21;
  uint uVar22;
  ulong uVar23;
  ulong unaff_R14;
  undefined4 *puVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  long in_FS_OFFSET;
  bool bVar28;
  byte bVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  long local_248;
  ulong local_240;
  undefined4 uStack_234;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  char local_1c9;
  uint local_1c8;
  float local_1c4;
  longlong local_1c0 [3];
  float local_1a8;
  float local_1a4;
  ulong local_1a0;
  float local_198;
  float local_194;
  ulong local_190;
  float local_188;
  float local_184;
  ulong local_180;
  float local_178;
  float local_174;
  undefined8 local_170;
  float local_168;
  float local_164;
  undefined8 local_160;
  float local_158;
  float local_154;
  undefined8 local_150;
  undefined8 local_148;
  ulong local_140;
  undefined8 local_138;
  ulong local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  ulong local_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  bVar29 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  cVar12 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar12 != '\0') {
    if (rgl_config._176_4_ == 0) {
      rglResource_manager::texture_loader_step((rglResource_manager *)rgl_rm);
    }
    else {
      neosmart::SetEvent(hEvent_texture_load_start);
    }
  }
  local_1c4 = rgl_dt;
  local_1c9 = '\x01';
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  neosmart::ResetEvent(hEvent_directxcopy_end);
  if (param_1 == (rglRender_context *)0x0) {
    lVar18 = *(long *)(this + 0xc8e0);
    local_1c8 = (uint)(*(long *)(this + 0xc8e8) - lVar18 >> 3);
    if (local_1c8 < 0x40) {
      if (local_1c8 == 0) goto LAB_00e2f7c5;
    }
    else {
      local_1c8 = 0x3f;
    }
    uVar22 = 0;
    local_248 = 0;
    prVar21 = this;
    while( true ) {
      lVar18 = *(long *)(lVar18 + local_248);
      *(long *)(prVar21 + 0x358) = lVar18;
      prVar21[0x120] = *(rglRenderer *)(lVar18 + 0x60);
      *(undefined4 *)(prVar21 + 0x130) = *(undefined4 *)(lVar18 + 0x70);
      *(undefined4 *)(prVar21 + 0x134) = *(undefined4 *)(lVar18 + 0x74);
      *(undefined8 *)(prVar21 + 0x140) = *(undefined8 *)(lVar18 + 0x80);
      *(undefined8 *)(prVar21 + 0x148) = *(undefined8 *)(lVar18 + 0x88);
      *(undefined8 *)(prVar21 + 0x150) = *(undefined8 *)(lVar18 + 0x90);
      *(undefined4 *)(prVar21 + 0x158) = *(undefined4 *)(lVar18 + 0x98);
      *(undefined8 *)(prVar21 + 0x15c) = *(undefined8 *)(lVar18 + 0x9c);
      *(undefined8 *)(prVar21 + 0x164) = *(undefined8 *)(lVar18 + 0xa4);
      *(undefined8 *)(prVar21 + 0x16c) = *(undefined8 *)(lVar18 + 0xac);
      *(undefined4 *)(prVar21 + 0x174) = *(undefined4 *)(lVar18 + 0xb4);
      *(undefined8 *)(prVar21 + 0x178) = *(undefined8 *)(lVar18 + 0xb8);
      *(undefined8 *)(prVar21 + 0x298) = *(undefined8 *)(lVar18 + 0x1d8);
      puVar17 = (undefined8 *)
                ((lVar18 + 0xb8) -
                (long)(prVar21 + (0x178 - (long)((ulong)(prVar21 + 0x180) & 0xfffffffffffffff8))));
      puVar20 = (undefined8 *)((ulong)(prVar21 + 0x180) & 0xfffffffffffffff8);
      for (uVar23 = (ulong)((int)(prVar21 +
                                 (0x178 - (long)((ulong)(prVar21 + 0x180) & 0xfffffffffffffff8))) +
                            0x128U >> 3); uVar23 != 0; uVar23 = uVar23 - 1) {
        *puVar20 = *puVar17;
        puVar17 = puVar17 + (ulong)bVar29 * -2 + 1;
        puVar20 = puVar20 + (ulong)bVar29 * -2 + 1;
      }
      *(undefined8 *)(prVar21 + 0x128) = *(undefined8 *)(lVar18 + 0x68);
      if (*(long *)(lVar18 + 0x68) != 0) {
        rglCamera::get_projection_matrix(&local_218,(rglCamera *)(*(long *)(lVar18 + 0x68) + 0xb8));
        *(undefined8 *)(prVar21 + 0x360) = local_218;
        *(undefined8 *)(prVar21 + 0x368) = local_210;
        *(undefined8 *)(prVar21 + 0x370) = local_208;
        *(undefined8 *)(prVar21 + 0x378) = local_200;
        *(undefined8 *)(prVar21 + 0x380) = local_1f8;
        *(undefined8 *)(prVar21 + 0x388) = local_1f0;
        *(undefined8 *)(prVar21 + 0x390) = local_1e8;
        *(undefined8 *)(prVar21 + 0x398) = local_1e0;
        lVar26 = *(long *)(lVar18 + 0x68);
        unaff_R12 = unaff_R12 & 0xffffffff00000000;
        unaff_R14 = unaff_R14 & 0xffffffff00000000;
        local_240 = local_240 & 0xffffffff00000000;
        fVar34 = 0.0 - *(float *)(lVar26 + 0x1b4);
        fVar30 = *(float *)(lVar26 + 0x1a0);
        fVar36 = 0.0 - *(float *)(lVar26 + 0x1b0);
        fVar1 = *(float *)(lVar26 + 0x1a4);
        fVar35 = 0.0 - *(float *)(lVar26 + 0x1b8);
        fVar33 = *(float *)(lVar26 + 0x1a8);
        fVar2 = *(float *)(lVar26 + 400);
        local_154 = *(float *)(lVar26 + 0x198);
        fVar3 = *(float *)(lVar26 + 0x184);
        fVar32 = fVar34 * fVar1 + fVar36 * fVar30 + fVar35 * fVar33;
        fVar4 = *(float *)(lVar26 + 0x194);
        fVar5 = *(float *)(lVar26 + 0x180);
        local_158 = *(float *)(lVar26 + 0x188);
        local_58 = CONCAT44(fVar34 * fVar4 + fVar36 * fVar2 + fVar35 * local_154,
                            fVar34 * fVar3 + fVar36 * fVar5 + fVar35 * local_158);
        fVar35 = fVar1 * 0.0 + fVar30 + fVar33 * 0.0;
        fVar34 = fVar1 + fVar30 * 0.0 + fVar33 * 0.0;
        local_174 = fVar4 * 0.0 + fVar2 + local_154 * 0.0;
        fVar33 = fVar30 * 0.0 + fVar1 * 0.0 + fVar33;
        local_170._4_4_ = (undefined4)(unaff_R14 >> 0x20);
        local_170 = CONCAT44(local_170._4_4_,fVar35);
        local_164 = fVar4 + fVar2 * 0.0 + local_154 * 0.0;
        local_154 = local_154 + fVar2 * 0.0 + fVar4 * 0.0;
        local_160._4_4_ = (undefined4)(local_240 >> 0x20);
        local_160 = CONCAT44(local_160._4_4_,fVar34);
        local_178 = fVar3 * 0.0 + fVar5 + local_158 * 0.0;
        local_168 = fVar3 + fVar5 * 0.0 + local_158 * 0.0;
        local_158 = local_158 + fVar5 * 0.0 + fVar3 * 0.0;
        local_150 = CONCAT44(uStack_234,fVar33);
        local_88 = CONCAT44(local_174,local_178);
        local_80 = CONCAT44(local_170._4_4_,fVar35);
        local_78 = CONCAT44(local_164,local_168);
        local_70 = CONCAT44(local_160._4_4_,fVar34);
        local_50 = CONCAT44((int)(unaff_R12 >> 0x20),fVar32);
        local_60 = CONCAT44(uStack_234,fVar33);
        local_100 = (ulong)(uint)fVar35;
        local_68 = CONCAT44(local_154,local_158);
        local_f0 = (ulong)(uint)fVar34;
        local_e0 = (ulong)(uint)fVar33;
        local_108 = local_88;
        local_f8 = local_78;
        local_e8 = local_68;
        local_d8 = local_58;
        local_c8 = local_88;
        local_b8 = local_78;
        local_a8 = local_68;
        local_d0 = CONCAT44(0x3f800000,fVar32);
        local_c0 = (ulong)(uint)fVar35;
        local_98 = local_58;
        local_b0 = (ulong)(uint)fVar34;
        *(undefined8 *)(prVar21 + 0x3a0) = local_88;
        local_a0 = (ulong)(uint)fVar33;
        *(undefined8 *)(prVar21 + 0x3b0) = local_78;
        local_90 = CONCAT44(0x3f800000,fVar32);
        *(undefined8 *)(prVar21 + 0x3c0) = local_68;
        *(undefined8 *)(prVar21 + 0x3d0) = local_58;
        *(ulong *)(prVar21 + 0x3a8) = local_c0;
        *(ulong *)(prVar21 + 0x3b8) = local_b0;
        *(ulong *)(prVar21 + 0x3c8) = local_a0;
        *(undefined8 *)(prVar21 + 0x3d8) = local_90;
      }
      prVar21[0x2a0] = *(rglRenderer *)(lVar18 + 0x1e0);
      prVar21[0x2a1] = *(rglRenderer *)(lVar18 + 0x1e1);
      prVar21[0x2a2] = *(rglRenderer *)(lVar18 + 0x1e2);
      prVar21[0x2a3] = *(rglRenderer *)(lVar18 + 0x1e3);
      *(undefined4 *)(prVar21 + 0x2a4) = *(undefined4 *)(lVar18 + 0x1e4);
      prVar21[0x2a8] = *(rglRenderer *)(lVar18 + 0x1e8);
      prVar21[0x2a9] = *(rglRenderer *)(lVar18 + 0x1e9);
      prVar21[0x2aa] = *(rglRenderer *)(lVar18 + 0x1ea);
      uVar25 = *(undefined8 *)(lVar18 + 500);
      *(undefined8 *)(prVar21 + 0x2ac) = *(undefined8 *)(lVar18 + 0x1ec);
      *(undefined8 *)(prVar21 + 0x2b4) = uVar25;
      uVar25 = *(undefined8 *)(lVar18 + 0x204);
      *(undefined8 *)(prVar21 + 700) = *(undefined8 *)(lVar18 + 0x1fc);
      *(undefined8 *)(prVar21 + 0x2c4) = uVar25;
      uVar25 = *(undefined8 *)(lVar18 + 0x214);
      *(undefined8 *)(prVar21 + 0x2cc) = *(undefined8 *)(lVar18 + 0x20c);
      *(undefined8 *)(prVar21 + 0x2d4) = uVar25;
      *(undefined4 *)(prVar21 + 0x2dc) = *(undefined4 *)(lVar18 + 0x21c);
      *(undefined4 *)(prVar21 + 0x2e0) = *(undefined4 *)(lVar18 + 0x220);
      std::vector<rglLight*,std::allocator<rglLight*>>::operator=
                ((vector<rglLight*,std::allocator<rglLight*>> *)(prVar21 + 0x2e8),
                 (vector *)(lVar18 + 0x228));
      prVar21[0x300] = *(rglRenderer *)(lVar18 + 0x240);
      prVar21[0x301] = *(rglRenderer *)(lVar18 + 0x241);
      *(undefined4 *)(prVar21 + 0x304) = *(undefined4 *)(lVar18 + 0x244);
      prVar21[0x308] = *(rglRenderer *)(lVar18 + 0x248);
      *(undefined8 *)(prVar21 + 0x310) = *(undefined8 *)(lVar18 + 0x250);
      std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>::operator=
                ((vector<rglRender_rec*,std::allocator<rglRender_rec*>> *)(prVar21 + 0x318),
                 (vector *)(lVar18 + 600));
      uVar22 = uVar22 + 1;
      local_248 = local_248 + 8;
      *(undefined8 *)(prVar21 + 0x330) = *(undefined8 *)(lVar18 + 0x270);
      *(undefined4 *)(prVar21 + 0x110) = *(undefined4 *)(lVar18 + 0x50);
      if (local_1c8 <= uVar22) break;
      lVar18 = *(long *)(this + 0xc8e0);
      prVar21 = prVar21 + 800;
    }
  }
  else {
    rVar6 = param_1[0x60];
    *(undefined4 *)(this + 0x130) = *(undefined4 *)(param_1 + 0x70);
    *(rglRender_context **)(this + 0x358) = param_1;
    *(undefined4 *)(this + 0x134) = *(undefined4 *)(param_1 + 0x74);
    local_1c8 = 1;
    *(rglRender_context *)(this + 0x120) = rVar6;
    *(undefined8 *)(this + 0x140) = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(this + 0x148) = *(undefined8 *)(param_1 + 0x88);
    *(undefined8 *)(this + 0x150) = *(undefined8 *)(param_1 + 0x90);
    *(undefined4 *)(this + 0x158) = *(undefined4 *)(param_1 + 0x98);
    *(undefined8 *)(this + 0x15c) = *(undefined8 *)(param_1 + 0x9c);
    *(undefined8 *)(this + 0x164) = *(undefined8 *)(param_1 + 0xa4);
    *(undefined8 *)(this + 0x16c) = *(undefined8 *)(param_1 + 0xac);
    *(undefined4 *)(this + 0x174) = *(undefined4 *)(param_1 + 0xb4);
    uVar25 = *(undefined8 *)(param_1 + 0x68);
    prVar19 = param_1 + 0xb8;
    prVar21 = this + 0x178;
    for (lVar18 = 0x25; lVar18 != 0; lVar18 = lVar18 + -1) {
      *(undefined8 *)prVar21 = *(undefined8 *)prVar19;
      prVar19 = prVar19 + (ulong)bVar29 * -0x10 + 8;
      prVar21 = prVar21 + (ulong)bVar29 * -0x10 + 8;
    }
    *(undefined8 *)(this + 0x128) = uVar25;
    if (*(long *)(param_1 + 0x68) != 0) {
      rglCamera::get_projection_matrix(&local_218,(rglCamera *)(*(long *)(param_1 + 0x68) + 0xb8));
      *(undefined8 *)(this + 0x360) = local_218;
      *(undefined8 *)(this + 0x368) = local_210;
      *(undefined8 *)(this + 0x370) = local_208;
      *(undefined8 *)(this + 0x378) = local_200;
      *(undefined8 *)(this + 0x380) = local_1f8;
      *(undefined8 *)(this + 0x388) = local_1f0;
      *(undefined8 *)(this + 0x390) = local_1e8;
      *(undefined8 *)(this + 0x398) = local_1e0;
      lVar18 = *(long *)(param_1 + 0x68);
      fVar34 = 0.0 - *(float *)(lVar18 + 0x1b4);
      fVar30 = *(float *)(lVar18 + 0x1a0);
      fVar36 = 0.0 - *(float *)(lVar18 + 0x1b0);
      fVar1 = *(float *)(lVar18 + 0x1a4);
      fVar35 = 0.0 - *(float *)(lVar18 + 0x1b8);
      fVar33 = *(float *)(lVar18 + 0x1a8);
      fVar2 = *(float *)(lVar18 + 400);
      local_184 = *(float *)(lVar18 + 0x198);
      fVar3 = *(float *)(lVar18 + 0x184);
      fVar32 = fVar34 * fVar1 + fVar36 * fVar30 + fVar35 * fVar33;
      fVar4 = *(float *)(lVar18 + 0x194);
      fVar5 = *(float *)(lVar18 + 0x180);
      local_188 = *(float *)(lVar18 + 0x188);
      local_d8 = CONCAT44(fVar34 * fVar4 + fVar36 * fVar2 + fVar35 * local_184,
                          fVar34 * fVar3 + fVar36 * fVar5 + fVar35 * local_188);
      fVar35 = fVar1 * 0.0 + fVar30 + fVar33 * 0.0;
      local_1a4 = fVar4 * 0.0 + fVar2 + local_184 * 0.0;
      fVar34 = fVar1 + fVar30 * 0.0 + fVar33 * 0.0;
      fVar33 = fVar30 * 0.0 + fVar1 * 0.0 + fVar33;
      local_1a0 = (ulong)(uint)fVar35;
      local_190 = (ulong)(uint)fVar34;
      local_1a8 = fVar3 * 0.0 + fVar5 + local_188 * 0.0;
      local_194 = fVar4 + fVar2 * 0.0 + local_184 * 0.0;
      local_198 = fVar3 + fVar5 * 0.0 + local_188 * 0.0;
      local_184 = local_184 + fVar2 * 0.0 + fVar4 * 0.0;
      local_180 = (ulong)(uint)fVar33;
      local_108 = CONCAT44(local_1a4,local_1a8);
      local_188 = local_188 + fVar5 * 0.0 + fVar3 * 0.0;
      local_100 = (ulong)(uint)fVar35;
      local_f8 = CONCAT44(local_194,local_198);
      local_f0 = (ulong)(uint)fVar34;
      local_e8 = CONCAT44(local_184,local_188);
      local_d0 = (ulong)(uint)fVar32;
      local_e0 = (ulong)(uint)fVar33;
      local_80 = (ulong)(uint)fVar35;
      local_70 = (ulong)(uint)fVar34;
      local_88 = local_108;
      local_60 = (ulong)(uint)fVar33;
      local_78 = local_f8;
      local_68 = local_e8;
      local_58 = local_d8;
      local_148 = local_108;
      local_138 = local_f8;
      local_128 = local_e8;
      local_118 = local_d8;
      local_50 = CONCAT44(0x3f800000,fVar32);
      local_140 = (ulong)(uint)fVar35;
      local_130 = (ulong)(uint)fVar34;
      *(undefined8 *)(this + 0x3a0) = local_108;
      *(undefined8 *)(this + 0x3b0) = local_f8;
      local_120 = (ulong)(uint)fVar33;
      local_110 = CONCAT44(0x3f800000,fVar32);
      *(undefined8 *)(this + 0x3c0) = local_e8;
      *(undefined8 *)(this + 0x3d0) = local_d8;
      *(ulong *)(this + 0x3a8) = local_140;
      *(ulong *)(this + 0x3b8) = local_130;
      *(ulong *)(this + 0x3c8) = local_120;
      *(undefined8 *)(this + 0x3d8) = local_110;
    }
    uVar25 = *(undefined8 *)(param_1 + 500);
    *(rglRender_context *)(this + 0x2a0) = param_1[0x1e0];
    *(rglRender_context *)(this + 0x2a1) = param_1[0x1e1];
    *(rglRender_context *)(this + 0x2a2) = param_1[0x1e2];
    *(rglRender_context *)(this + 0x2a3) = param_1[0x1e3];
    *(undefined4 *)(this + 0x2a4) = *(undefined4 *)(param_1 + 0x1e4);
    *(rglRender_context *)(this + 0x2a8) = param_1[0x1e8];
    *(rglRender_context *)(this + 0x2a9) = param_1[0x1e9];
    *(rglRender_context *)(this + 0x2aa) = param_1[0x1ea];
    uVar27 = *(undefined8 *)(param_1 + 0x1ec);
    *(undefined8 *)(this + 0x2b4) = uVar25;
    uVar25 = *(undefined8 *)(param_1 + 0x204);
    *(undefined8 *)(this + 0x2ac) = uVar27;
    uVar27 = *(undefined8 *)(param_1 + 0x1fc);
    *(undefined8 *)(this + 0x2c4) = uVar25;
    uVar25 = *(undefined8 *)(param_1 + 0x214);
    *(undefined8 *)(this + 700) = uVar27;
    uVar27 = *(undefined8 *)(param_1 + 0x20c);
    *(undefined8 *)(this + 0x2d4) = uVar25;
    *(undefined8 *)(this + 0x2cc) = uVar27;
    *(undefined4 *)(this + 0x2dc) = *(undefined4 *)(param_1 + 0x21c);
    *(undefined4 *)(this + 0x2e0) = *(undefined4 *)(param_1 + 0x220);
    std::vector<rglLight*,std::allocator<rglLight*>>::operator=
              ((vector<rglLight*,std::allocator<rglLight*>> *)(this + 0x2e8),
               (vector *)(param_1 + 0x228));
    *(rglRender_context *)(this + 0x300) = param_1[0x240];
    *(rglRender_context *)(this + 0x301) = param_1[0x241];
    *(undefined4 *)(this + 0x304) = *(undefined4 *)(param_1 + 0x244);
    *(rglRender_context *)(this + 0x308) = param_1[0x248];
    *(undefined8 *)(this + 0x310) = *(undefined8 *)(param_1 + 0x250);
    std::vector<rglRender_rec*,std::allocator<rglRender_rec*>>::operator=
              ((vector<rglRender_rec*,std::allocator<rglRender_rec*>> *)(this + 0x318),
               (vector *)(param_1 + 600));
    *(undefined8 *)(this + 0x330) = *(undefined8 *)(param_1 + 0x270);
    *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x50);
  }
LAB_00e2f7c5:
  prepare_render_contexts(this,&local_1c8);
  cVar12 = fill_buffers((uint *)this,(bool *)&local_1c8);
  if (cVar12 == '\0') {
    local_1c9 = '\0';
  }
  apply_shader_parameters_from_scripts_render_thread();
  rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  neosmart::SetEvent(hEvent_directxcopy_end);
  if (local_1c9 == '\0') goto LAB_00e2f827;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  DAT_04490bb8 = 1;
  glEnable(0xb71);
  puVar24 = DAT_0448fe28;
  _DAT_0448fc48 = 0;
  if (DAT_0448fe70 != DAT_0448fe28) {
    if (*(char *)(DAT_0448fe28 + 1) == '\0') {
      glDisable();
      if (*(char *)((long)puVar24 + 5) == '\0') goto LAB_00e306ea;
LAB_00e2f95d:
      glDepthMask(1);
    }
    else {
      glEnable(0xb71);
      if (*(char *)((long)puVar24 + 5) != '\0') goto LAB_00e2f95d;
LAB_00e306ea:
      glDepthMask(0);
    }
    uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
    glDepthFunc(uVar13);
    DAT_0448fe70 = puVar24;
  }
  DAT_0448fcf8 = DAT_04490190;
  DAT_0448fc05 = '\0';
  DAT_04490190 = 0;
  rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
  DAT_0448fc78 = 2;
  DAT_0448fc7c = 2;
  glEnable(0xb44);
  glCullFace(0x405);
  DAT_0448fc4c = 0x12345678;
  DAT_0448fc50 = 0x12345678;
  _DAT_0448fcbc = 0xc49a26d2;
  _DAT_0448fcc0 = 0x4a4c33fd;
  _DAT_0448fcc4 = 0;
  _DAT_0448fcc8 = 0;
  _DAT_0448fccc = 0xcf09d339;
  _DAT_0448fcb8 = 0xc64060db;
  _DAT_0448fcd0 = 0xc36a3bf6;
  _DAT_0448fcd4 = 0xc36a3bf6;
  _DAT_0448fcd8 = 0xc36a3bf6;
  _DAT_0448fcdc = 0;
  if (rgl_HLSL_mode != 0) {
    fVar30 = 1.0 / (float)rgl_config._144_4_;
    DAT_0448fc80 = 0xfffffe37;
    DAT_0448fc88 = 0xfffffe37;
    DAT_0448fc8c = 0xfffffe37;
    DAT_0448fc90 = 0xfffffe37;
    local_1c0[1]._0_4_ = rgl_config._144_4_;
    DAT_0448fc94 = 0xfffffe37;
    DAT_0448fca4 = 0;
    local_1c0[1]._4_4_ = rgl_config._144_4_;
    DAT_0448fca8 = 0xffbd6370;
    local_1c0[2]._0_4_ = rgl_config._144_4_;
    _DAT_0448fc70 = 0xffffffffffffcfdf;
    local_1c0[2]._4_4_ = rgl_config._144_4_;
    DAT_044907c0 = 0;
    FUN_00e25480(&DAT_04490058);
    if (DAT_04490098 == (undefined8 *)0x0) {
      DAT_04490098 = operator_new__(0x40);
    }
    puVar17 = DAT_04490098;
    *DAT_04490098 = CONCAT44(fVar30,fVar30);
    puVar17[1] = CONCAT44(fVar30,fVar30);
    _DAT_0448fc08 = 0;
    _DAT_0448fc0c = 0;
    _DAT_0448fc10 = 0;
  }
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  cVar12 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar12 != '\0') {
    local_1c0[0] = CONCAT44(local_1c0[0]._4_4_,0xffffffff);
    rglResource_manager::texture_creator_step((rglResource_manager *)rgl_rm,(int *)local_1c0);
  }
  if (local_1c8 != 0) {
    prVar21 = this + 0xc0;
    uVar22 = 0;
    do {
      glEnable(0xb71);
      puVar24 = DAT_0448fe28;
      _DAT_0448fc48 = 0;
      if (DAT_0448fe70 != DAT_0448fe28) {
        if (*(char *)(DAT_0448fe28 + 1) == '\0') {
          glDisable();
          if (*(char *)((long)puVar24 + 5) != '\0') goto LAB_00e2fac0;
LAB_00e2fcf9:
          glDepthMask(0);
        }
        else {
          glEnable(0xb71);
          if (*(char *)((long)puVar24 + 5) == '\0') goto LAB_00e2fcf9;
LAB_00e2fac0:
          glDepthMask(1);
        }
        uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
        glDepthFunc(uVar13);
        DAT_0448fe70 = puVar24;
      }
      DAT_0448fcf8 = DAT_04490190;
      DAT_0448fc05 = '\0';
      DAT_04490190 = 0;
      rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc,0);
      DAT_0448fc78 = 2;
      DAT_0448fc7c = 2;
      glEnable(0xb44);
      glCullFace(0x405);
      DAT_0448fc4c = 0x12345678;
      DAT_0448fc50 = 0x12345678;
      _DAT_0448fcbc = 0xc49a26d2;
      _DAT_0448fcc0 = 0x4a4c33fd;
      _DAT_0448fcc4 = 0;
      _DAT_0448fcc8 = 0;
      _DAT_0448fccc = 0xcf09d339;
      _DAT_0448fcb8 = 0xc64060db;
      _DAT_0448fcd0 = 0xc36a3bf6;
      _DAT_0448fcd4 = 0xc36a3bf6;
      _DAT_0448fcd8 = 0xc36a3bf6;
      _DAT_0448fcdc = 0;
      if (rgl_HLSL_mode == 0) {
LAB_00e2fbbd:
        puVar17 = *(undefined8 **)(prVar21 + 0x298);
      }
      else {
        DAT_0448fc80 = 0xfffffe37;
        fVar30 = 1.0 / (float)rgl_config._144_4_;
        DAT_0448fc88 = 0xfffffe37;
        DAT_0448fc8c = 0xfffffe37;
        DAT_0448fc90 = 0xfffffe37;
        DAT_0448fc94 = 0xfffffe37;
        uVar25 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
        DAT_0448fca4 = 0;
        DAT_0448fca8 = 0xffbd6370;
        uVar27 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
        _DAT_0448fc70 = 0xffffffffffffcfdf;
        DAT_044907c0 = 0;
        if (DAT_04490058 == (undefined8 *)0x0) {
          DAT_04490058 = operator_new__(0x40);
        }
        puVar17 = DAT_04490058;
        *DAT_04490058 = uVar25;
        puVar17[1] = uVar27;
        if (DAT_04490098 == (undefined8 *)0x0) {
          DAT_04490098 = operator_new__(0x40);
        }
        puVar17 = DAT_04490098;
        *DAT_04490098 = CONCAT44(fVar30,fVar30);
        puVar17[1] = CONCAT44(fVar30,fVar30);
        _DAT_0448fc08 = 0;
        _DAT_0448fc0c = 0;
        _DAT_0448fc10 = 0;
        puVar17 = *(undefined8 **)(prVar21 + 0x298);
        if ((*(rglRender_context *)(prVar21 + 0x60) != (rglRender_context)0x0) &&
           (rgl_HLSL_mode != 0)) {
          iVar15 = DAT_020c1a84 + 1;
          DAT_020c1a84 = iVar15;
          if (rgl_config._300_4_ != 0) {
            iVar8 = *(int *)(this + 0xd534);
            iVar14 = 1 - iVar8;
            *(int *)(this + 0xd534) = iVar14;
            uVar13 = *(undefined4 *)(this + (long)iVar14 * 4 + 0xd528);
            *(undefined4 *)(this + 0xd504) = uVar13;
            if (*(int *)(this + 0xd514) < 3) {
              *(undefined4 *)(this + 0xd514) = 3;
            }
            *(undefined4 *)(this + 0xcc54) = uVar13;
            if (*(int *)(this + 0xcc5c) < 5) {
              *(undefined4 *)(this + 0xcc5c) = 5;
            }
            *(undefined4 *)(this + (long)iVar8 * 200 + 0xd380) = 1;
            if ((10 < iVar15) && (*(int *)(this + 0xd6a4) < 1)) {
              *(undefined4 *)(this + 0xd128) = 8;
              DAT_020c1a84 = iVar15 % 10;
            }
          }
          if (((rgl_DOF_mode_selected != '\0') || (rgl_HDR_mode_selected != '\0')) &&
             (*(int *)(this + 0xd6a8) != 0)) {
            prVar9 = (rglTexture *)puVar17[3];
            if ((prVar9 != (rglTexture *)0x0) && (prVar9[0xac] != (rglTexture)0x0)) {
              rglTexture::get_top_surface((rglTexture *)*puVar17);
              rglTexture::get_top_surface(prVar9);
              puVar17 = *(undefined8 **)(prVar21 + 0x298);
              goto LAB_00e2fbc5;
            }
            *(undefined4 *)(this + 0xd6a8) = 0;
          }
          goto LAB_00e2fbbd;
        }
      }
LAB_00e2fbc5:
      prVar9 = (rglTexture *)puVar17[7];
      set_render_target(this,prVar9,(rglTexture *)puVar17[9],*(int *)(prVar21 + 0x50));
      if (prVar9 != (rglTexture *)0x0) {
        *(undefined4 *)(prVar9 + 0x110) = *(undefined4 *)(this + 0xc8f8);
      }
      rglRender_context::set_as_active_render_context((rglRender_context *)prVar21);
      if (rgl_HLSL_mode != 0) {
        if (*(rglRender_context *)(prVar21 + 0x60) == (rglRender_context)0x0) {
          render_rc_hlsl(this,(rglRender_context *)prVar21,false,false);
        }
        else {
          render_rc_hlsl(this,(rglRender_context *)prVar21,(bool)rgl_DOF_mode_selected,
                         (bool)rgl_DOF_mode_selected);
        }
        if (((((byte)*(rglRender_context *)(prVar21 + 0x21d) & 0x80) != 0) &&
            (prVar9 != (rglTexture *)0x0)) && (prVar9[0xac] != (rglTexture)0x0)) {
          set_render_target(this,(rglTexture *)0x0,(rglTexture *)0x0,-1);
          (*__glewActiveTexture)(0x84c9);
          rglTexture::get_cur_handle0(prVar9);
          glBindTexture(0xde1);
          (*__glewGenerateMipmap)(0xde1);
          _DAT_0448fc08 = 0;
          _DAT_0448fc0c = 0;
          _DAT_0448fc10 = 0;
        }
        if ((*(rglRender_context *)(prVar21 + 0x60) != (rglRender_context)0x0) &&
           ((rgl_DOF_mode_selected != '\0' || (rgl_HDR_mode_selected != '\0')))) {
          if (DAT_0448fc05 != '\0') {
            DAT_0448fc05 = '\0';
            DAT_0448fcf8 = DAT_04490190;
            DAT_04490190 = 0;
          }
          rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
          rglGraphics_context::set_alpha_test_mode((rglGraphics_context *)&rgl_gc,0);
          puVar24 = DAT_0448fe40;
          bVar28 = DAT_0448fe70 != DAT_0448fe40;
          *(undefined8 *)(this + 0x48) = 0;
          *(undefined8 *)(this + 0x38) = 0;
          if (bVar28) {
            if (*(char *)(puVar24 + 1) == '\0') {
              glDisable(0xb71);
            }
            else {
              glEnable();
            }
            if (*(char *)((long)puVar24 + 5) == '\0') {
              glDepthMask(0);
            }
            else {
              glDepthMask(1);
            }
            uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
            glDepthFunc(uVar13);
            DAT_0448fe70 = puVar24;
          }
          *(int *)(this + 0x10) = *(int *)(this + 0xcac8);
          rglGraphics_context::set_vertex_declaration
                    ((rglGraphics_context *)&rgl_gc,*(int *)(this + 0xcac8),(rglOpenGL_effect *)0x0)
          ;
          *(undefined4 *)(this + 0x18) = 0xffffffff;
          *(undefined4 *)(this + 0x14) = 0xffffffff;
          *(undefined4 *)(this + 0x1c) = 0xffffffff;
          *(undefined4 *)(this + 0x20) = 0xffffffff;
          this[0xd6ad] = (rglRenderer)0x1;
          iVar15 = (*__glewGetUniformLocation)
                             (*(undefined4 *)(*(long *)(this + 0xcac0) + 0x3bc),
                              "postfx_editor_vector");
          if (-1 < iVar15) {
            lVar18 = *(long *)(this + 0xcac0);
            puVar17 = *(undefined8 **)(lVar18 + 0x1d0);
            if (puVar17 == (undefined8 *)0x0) {
              puVar17 = operator_new__(0x100);
              *(undefined8 **)(lVar18 + 0x1d0) = puVar17;
            }
            *puVar17 = *(undefined8 *)(this + 0xd550);
            puVar17[1] = *(undefined8 *)(this + 0xd558);
            puVar17[2] = *(undefined8 *)(this + 0xd560);
            puVar17[3] = *(undefined8 *)(this + 0xd568);
            puVar17[4] = *(undefined8 *)(this + 0xd570);
            puVar17[5] = *(undefined8 *)(this + 0xd578);
            puVar17[6] = *(undefined8 *)(this + 0xd580);
            puVar17[7] = *(undefined8 *)(this + 0xd588);
            *(undefined4 *)(lVar18 + 0x1b4) = 4;
          }
          iVar15 = *(int *)(this + 0xd6a4);
          if (iVar15 < 1) {
            *(float *)(*(long *)(this + 0xcac0) + 0x100) = local_1c4;
          }
          else {
            *(undefined4 *)(*(long *)(this + 0xcac0) + 0x100) = 0x3f800000;
            *(int *)(this + 0xd6a4) = iVar15 + -1;
          }
          check_dof_blur_node(this,*(rglRender_context **)(prVar21 + 0x298),&local_1c4);
          lVar18 = *(long *)(this + 0xcac0);
          uVar27 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
          uVar25 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
          puVar17 = *(undefined8 **)(lVar18 + 0x180);
          if (puVar17 == (undefined8 *)0x0) {
            puVar17 = operator_new__(0x40);
            *(undefined8 **)(lVar18 + 0x180) = puVar17;
          }
          *puVar17 = uVar27;
          puVar17[1] = uVar25;
          *(undefined4 *)(lVar18 + 0x164) = 1;
          fVar30 = 1.0 / (float)rgl_config._144_4_;
          lVar18 = *(long *)(this + 0xcac0);
          puVar17 = *(undefined8 **)(lVar18 + 0x1a8);
          if (puVar17 == (undefined8 *)0x0) {
            puVar17 = operator_new__(0x40);
            *(undefined8 **)(lVar18 + 0x1a8) = puVar17;
          }
          *puVar17 = CONCAT44(fVar30,fVar30);
          puVar17[1] = CONCAT44(fVar30,fVar30);
          lVar26 = *(long *)(prVar21 + 0x298);
          *(undefined4 *)(lVar18 + 0x18c) = 1;
          lVar18 = *(long *)(lVar26 + 0x20);
          iVar15 = (int)(*(long *)(lVar26 + 0x28) - lVar18 >> 3);
          if (0 < iVar15) {
            lVar26 = 0;
            while( true ) {
              iVar8 = *(int *)(*(long *)(lVar18 + lVar26) + 0xc0);
              if (iVar8 < 1) {
                FUN_00e2d030(this);
              }
              else {
                *(int *)(*(long *)(lVar18 + lVar26) + 0xc0) = iVar8 + -1;
              }
              if ((ulong)(iVar15 - 1) * 8 == lVar26) break;
              lVar26 = lVar26 + 8;
              lVar18 = *(long *)(*(long *)(prVar21 + 0x298) + 0x20);
            }
          }
          puVar24 = DAT_0448fe28;
          if (DAT_0448fe70 != DAT_0448fe28) {
            if (*(char *)(DAT_0448fe28 + 1) == '\0') {
              glDisable(0xb71);
            }
            else {
              glEnable();
            }
            if (*(char *)((long)puVar24 + 5) == '\0') {
              glDepthMask(0);
            }
            else {
              glDepthMask(1);
            }
            uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
            glDepthFunc(uVar13);
            DAT_0448fe70 = puVar24;
          }
          this[0xd6ad] = (rglRenderer)0x0;
        }
        if (((*(rglRender_context *)(prVar21 + 0x1ea) != (rglRender_context)0x0) &&
            (*(long *)(prVar21 + 0x270) != 0)) &&
           (uVar7 = *(uint *)(*(long *)(prVar21 + 0x270) + 200), (uVar7 & 0xff000000) != 0)) {
          auVar31._4_12_ = SUB1612((undefined1  [16])0x0,4);
          auVar31._0_4_ = (float)(uVar7 >> 0x18) / 255.0;
          glViewport(*(undefined4 *)(prVar21 + 0x80),
                     *(int *)(prVar21 + 0x98) -
                     (*(int *)(prVar21 + 0x84) + *(int *)(prVar21 + 0x8c)),
                     *(undefined4 *)(prVar21 + 0x88));
          if (DAT_0448fc05 != '\0') {
            DAT_0448fc05 = '\0';
            DAT_0448fcf8 = DAT_04490190;
            DAT_04490190 = 0;
          }
          rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
          rglGraphics_context::set_alpha_test_mode((rglGraphics_context *)&rgl_gc,0);
          puVar24 = DAT_0448fe40;
          bVar28 = DAT_0448fe70 != DAT_0448fe40;
          *(undefined8 *)(this + 0x48) = 0;
          *(undefined8 *)(this + 0x38) = 0;
          if (bVar28) {
            if (*(char *)(puVar24 + 1) == '\0') {
              glDisable(0xb71);
            }
            else {
              glEnable();
            }
            if (*(char *)((long)puVar24 + 5) == '\0') {
              glDepthMask(0);
            }
            else {
              glDepthMask(1);
            }
            uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
            glDepthFunc(uVar13);
            DAT_0448fe70 = puVar24;
          }
          *(int *)(this + 0x10) = *(int *)(this + 0xcac8);
          rglGraphics_context::set_vertex_declaration
                    ((rglGraphics_context *)&rgl_gc,*(int *)(this + 0xcac8),(rglOpenGL_effect *)0x0)
          ;
          *(undefined4 *)(this + 0x18) = 0xffffffff;
          *(undefined4 *)(this + 0x14) = 0xffffffff;
          *(undefined4 *)(this + 0x1c) = 0xffffffff;
          *(undefined4 *)(this + 0x20) = 0xffffffff;
          this[0xd6ad] = (rglRenderer)0x1;
          rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc,1);
          uVar13 = rglOpenGL_effect::GetTechniqueByName
                             (*(rglOpenGL_effect **)(this + 0xcac0),"postFX_TrueColor");
          lVar18 = *(long *)(this + 0xcac0);
          *(undefined4 *)(this + 0x40) = uVar13;
          *(undefined4 *)(lVar18 + 0x3bc) = uVar13;
          *(undefined8 *)(lVar18 + 0x3b0) = 0;
          *(undefined4 *)(lVar18 + 0x3b8) = 0;
          (*__glewUseProgram)(uVar13);
          lVar18 = *(long *)(this + 0xcac0);
          puVar17 = *(undefined8 **)(lVar18 + 0xb8);
          if (puVar17 == (undefined8 *)0x0) {
            puVar17 = operator_new__(0x40);
            *(undefined8 **)(lVar18 + 0xb8) = puVar17;
          }
          *puVar17 = CONCAT44((float)(uVar7 >> 8 & 0xff) / 255.0,
                              (float)(uVar7 >> 0x10 & 0xff) / 255.0);
          puVar17[1] = (ulong)(uint)((float)(uVar7 & 0xff) / 255.0) | auVar31._0_8_ << 0x20;
          this_00 = *(rglOpenGL_effect **)(this + 0xcac0);
          *(undefined4 *)(lVar18 + 0x9c) = 1;
          rglOpenGL_effect::CommitChanges(this_00);
          glDisable(0xb44);
          (*__glewBindBuffer)(0x8892);
          glDrawArrays(7,0,4);
          glEnable(0xb44);
          puVar24 = DAT_0448fe28;
          if (DAT_0448fe28 != DAT_0448fe70) {
            if (*(char *)(DAT_0448fe28 + 1) == '\0') {
              glDisable(0xb71);
            }
            else {
              glEnable();
            }
            if (*(char *)((long)puVar24 + 5) == '\0') {
              glDepthMask(0);
            }
            else {
              glDepthMask(1);
            }
            uVar13 = d3d_comp_func_to_gl_comp_func(*puVar24);
            glDepthFunc(uVar13);
            DAT_0448fe70 = puVar24;
          }
          this[0xd6ad] = (rglRenderer)0x0;
        }
      }
      uVar22 = uVar22 + 1;
      prVar21 = prVar21 + 800;
    } while (uVar22 < local_1c8);
  }
  set_render_target(this,(rglTexture *)0x0,(rglTexture *)0x0,-1);
  (*__glewBindBuffer)(0x8892,0);
LAB_00e2f827:
  if (param_1 != (rglRender_context *)0x0) {
    param_1[0x240] = (rglRender_context)0x0;
    *(undefined8 *)(param_1 + 0x260) = *(undefined8 *)(param_1 + 600);
    if ((*(long *)(param_1 + 0x298) == 0) &&
       (lVar18 = *(long *)(param_1 + 0x278), *(long *)(param_1 + 0x280) - lVar18 >> 3 != 0)) {
      uVar23 = 0;
      do {
        lVar18 = *(long *)(lVar18 + uVar23 * 8);
        if ((*(long *)(lVar18 + 0x1d8) - *(long *)(lVar18 + 0x1d0) >> 2) * -0x3333333333333333 != 0)
        {
          *(long *)(lVar18 + 0x1d8) = *(long *)(lVar18 + 0x1d0);
        }
        if ((*(long *)(lVar18 + 0x1f0) - *(long *)(lVar18 + 0x1e8) >> 3) * -0x5555555555555555 != 0)
        {
          *(long *)(lVar18 + 0x1f0) = *(long *)(lVar18 + 0x1e8);
        }
        if ((*(long *)(lVar18 + 0x220) - *(long *)(lVar18 + 0x218) >> 1) * -0x5555555555555555 != 0)
        {
          *(long *)(lVar18 + 0x220) = *(long *)(lVar18 + 0x218);
        }
        if ((*(long *)(lVar18 + 0x1c0) - *(long *)(lVar18 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0)
        {
          *(long *)(lVar18 + 0x1c0) = *(long *)(lVar18 + 0x1b8);
        }
        lVar26 = *(long *)(lVar18 + 0x208);
        lVar10 = *(long *)(lVar18 + 0x200);
        lVar11 = lVar10;
        if (lVar26 - lVar10 >> 5 != 0) {
          for (; lVar11 != lVar26; lVar11 = lVar11 + 0x20) {
            if (*(void **)(lVar11 + 8) != (void *)0x0) {
              ::operator_delete(*(void **)(lVar11 + 8));
            }
          }
          *(long *)(lVar18 + 0x208) = lVar10;
        }
        lVar18 = *(long *)(param_1 + 0x278);
        uVar23 = uVar23 + 1;
      } while (uVar23 < (ulong)(*(long *)(param_1 + 0x280) - lVar18 >> 3));
    }
  }
  if (local_1c8 != 0) {
    prVar21 = this + 0x338;
    do {
      prVar16 = prVar21 + 800;
      *(undefined8 *)(prVar21 + 8) = *(undefined8 *)prVar21;
      prVar21 = prVar16;
    } while (this + (ulong)(local_1c8 - 1) * 800 + 0x658 != prVar16);
  }
  cVar12 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
  if (cVar12 != '\0') {
    local_1c0[0] = 12000000;
    rglResource_manager::texture_deleter_step((rglResource_manager *)rgl_rm,local_1c0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

