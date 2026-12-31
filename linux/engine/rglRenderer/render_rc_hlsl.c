// rglRenderer::render_rc_hlsl(rglRender_context*, bool, bool)  Linux 0xe28f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglRenderer::render_rc_hlsl(rglRender_context*, bool, bool) */

void __thiscall
rglRenderer::render_rc_hlsl(rglRenderer *this,rglRender_context *param_1,bool param_2,bool param_3)

{
  rglRender_context *prVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  rglTexture *prVar7;
  int *piVar8;
  void *__src;
  rglRender_rec *prVar9;
  bool bVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  void *__dest;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  rglTexture *prVar23;
  ulong unaff_R13;
  ulong uVar24;
  long in_FS_OFFSET;
  bool bVar25;
  byte bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  float local_348;
  float local_344;
  float local_340;
  undefined4 local_33c;
  undefined8 local_338;
  ulong local_330;
  float local_328;
  float local_324;
  ulong local_320;
  float local_318;
  float local_314;
  ulong local_310;
  undefined8 local_308;
  ulong local_300;
  undefined8 local_2c8;
  ulong local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 local_2a8;
  ulong local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  float local_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float local_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float local_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  ulong local_240;
  float local_238;
  float fStack_234;
  ulong local_230;
  float local_228;
  float fStack_224;
  ulong local_220;
  float local_218;
  float fStack_214;
  ulong local_210;
  float local_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  float local_188 [2];
  undefined8 local_180;
  undefined4 local_178;
  float fStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  float local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 local_150;
  float fStack_14c;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  
  bVar26 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar16 = &local_e8;
  do {
    *(undefined4 *)puVar16 = 0;
    *(undefined4 *)((long)puVar16 + 4) = 0;
    puVar18 = puVar16 + 2;
    *(undefined4 *)(puVar16 + 1) = 0;
    *(undefined4 *)((long)puVar16 + 0xc) = 0x3f800000;
    puVar16 = puVar18;
  } while (&local_48 != puVar18);
  if (param_1[0x1e2] == (rglRender_context)0x0) {
    if (*(int *)(param_1 + 0x1e4) == 0) {
      if (param_1[0x1e3] != (rglRender_context)0x0) goto LAB_00e29036;
      fVar28 = *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x198) * 0.5 - 0.28;
      DAT_04490710 = 0.0;
      if (0.0 <= fVar28) {
        DAT_04490710 = fVar28;
      }
      if (rgl_rm._1480_8_ == 0) {
        rglString::rglString((rglString *)local_188,"cursor");
                    /* try { // try from 00e2b38a to 00e2b38e has its CatchHandler @ 00e2b4dc */
        rgl_rm._1480_8_ =
             rglResource_manager::get_texture
                       ((rglResource_manager *)rgl_rm,(rglString *)local_188,true);
        rglString::~rglString((rglString *)local_188);
        if (rgl_rm._1480_8_ != 0) goto LAB_00e29805;
      }
      else {
LAB_00e29805:
        uVar5 = rgl_rm._1480_8_;
        uVar15 = rglTexture::get_cur_handle0((rglTexture *)rgl_rm._1480_8_);
        if (uVar15 != _DAT_0448fc84) {
          _DAT_0448fc84 = uVar15;
          rglGraphics_context::set_sampler_state
                    (0x448fc00,7,(SamplerState *)(ulong)uVar15,(uint)_DAT_0448fd90);
          DAT_04490300 = 7;
        }
        local_188[0] = 1.0;
        DAT_04490790 = (float)*(int *)(uVar5 + 0xc0);
        local_188[1] = 0.0;
        local_180._0_4_ = 0.0;
        local_178 = 0;
        local_170 = 0;
        local_168 = 0;
        uStack_164 = 0;
        local_158 = 0;
        uStack_154 = 0;
        local_150 = 0;
        local_180._4_4_ = 0;
        uStack_16c = 0;
        uStack_15c = 0;
        DAT_04490750 = 1.0 / DAT_04490790;
        fStack_174 = local_188[0];
        local_160 = local_188[0];
        fStack_14c = local_188[0];
        if (DAT_04490958 == (undefined8 *)0x0) {
          DAT_04490958 = operator_new__(0x100);
        }
        puVar16 = DAT_04490958;
        *DAT_04490958 = CONCAT44(local_188[1],local_188[0]);
        puVar16[1] = CONCAT44(local_180._4_4_,(float)local_180);
        puVar16[2] = CONCAT44(fStack_174,local_178);
        puVar16[3] = CONCAT44(uStack_16c,local_170);
        puVar16[4] = CONCAT44(uStack_164,local_168);
        puVar16[5] = CONCAT44(uStack_15c,local_160);
        puVar16[6] = CONCAT44(uStack_154,local_158);
        puVar16[7] = CONCAT44(fStack_14c,local_150);
      }
      lVar19 = *(long *)(param_1 + 0x250);
      if (lVar19 == 0) {
        local_378 = 0;
        local_374 = 0;
        local_370 = 0;
        local_36c = 0x3f800000;
        local_368 = 0;
        local_360 = 0;
        FUN_00e25480(&DAT_04490618,&local_378);
        FUN_00e25480(&DAT_04490698,&local_368);
        if (DAT_0448fc05 != '\0') {
          DAT_0448fc05 = '\0';
          DAT_0448fcf8 = DAT_04490190;
          DAT_04490190 = 0;
        }
        bVar10 = false;
      }
      else {
        fVar28 = *(float *)(lVar19 + 0x24);
        prVar1 = param_1 + 0x1b8;
        bVar10 = *(float *)prVar1 <= fVar28 && fVar28 != *(float *)prVar1;
        if (param_1[0x1e9] != (rglRender_context)0x0) {
          bVar10 = (NAN(fVar28) || NAN(*(float *)prVar1)) ||
                   (*(float *)prVar1 > fVar28 || fVar28 == *(float *)prVar1);
        }
        if (DAT_0448fc05 == '\0') {
          DAT_0448fc05 = '\x01';
        }
        if (((bVar10) && (cur_game != 0)) && (*(int *)(cur_game + 0x19634) == 0)) {
          uVar15 = *(uint *)(lVar19 + 0x20);
          DAT_04490190 = *(undefined4 *)(lVar19 + 0x28);
        }
        else {
          uVar15 = *(uint *)(lVar19 + 0xc);
          DAT_04490190 = *(undefined4 *)(lVar19 + 0x14);
        }
        local_180._0_4_ = (float)(uVar15 & 0xff) / 255.0;
        local_188[1] = (float)(uVar15 >> 8 & 0xff) / 255.0;
        local_188[0] = (float)(uVar15 >> 0x10 & 0xff) / 255.0;
        local_180._4_4_ = 0x3f800000;
        FUN_00e25480(&DAT_04490158,local_188);
        lVar17 = *(long *)(param_1 + 0x230);
        lVar19 = *(long *)(param_1 + 0x228);
        local_358 = 0;
        local_350 = CONCAT44(local_350._4_4_,0xbf800000);
        local_368 = 0;
        local_360 = 0x3f80000000000000;
        local_348 = 0.01;
        local_344 = 0.01;
        local_340 = 0.01;
        if (0xf < (ulong)(lVar17 - lVar19)) {
          iVar14 = 0;
          uVar24 = 1;
          bVar10 = false;
          do {
            piVar8 = *(int **)(lVar19 + uVar24 * 8);
            if (*piVar8 == 2) {
              if (!bVar10) {
                local_368 = *(undefined8 *)(piVar8 + 1);
                local_358 = *(undefined8 *)(piVar8 + 0x11);
                bVar10 = true;
                local_350 = *(undefined8 *)(piVar8 + 0x13);
                local_360 = CONCAT44(0x3f800000,(int)*(undefined8 *)(piVar8 + 3));
              }
            }
            else {
              local_344 = (float)piVar8[2] + local_344;
              local_348 = local_348 + (float)piVar8[1];
              local_340 = (float)piVar8[3] + local_340;
              if (iVar14 < 10) {
                fStack_204 = 0.0;
                local_200 = 0.0;
                uVar15 = piVar8[0x1e];
                if ((int)uVar15 < 0) {
                  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                  uVar15 = (vc_rand_seed >> 0x10 & 0x7fff) % 0x3f9;
                  piVar8[0x1e] = uVar15;
                }
                local_208 = (float)(DAT_040ff1b0 % 1000000000) / 100000.0 + (float)(int)uVar15;
                rgl_recursive_turbulance
                          ((float)piVar8[0x1d],0.6,3,0,(rglVec3 *)&local_208,(rglVec3 *)&local_1c8);
                fVar28 = (float)piVar8[3];
                unaff_R13 = unaff_R13 & 0xffffffff00000000;
                fVar29 = (float)piVar8[0x1c] * (float)local_1c8 * 15.0 + 1.0;
                lVar22 = (long)iVar14;
                lVar19 = *(long *)(param_1 + 0x228);
                (&local_e8)[lVar22 * 2] =
                     CONCAT44((float)piVar8[2] * fVar29,fVar29 * (float)piVar8[1]);
                iVar14 = iVar14 + 1;
                (&local_e0)[lVar22 * 2] = unaff_R13 | (uint)(fVar28 * fVar29);
                lVar17 = *(long *)(lVar19 + uVar24 * 8);
                *(undefined4 *)((long)&local_e0 + lVar22 * 0x10 + 4) = 0x3f800000;
                uVar5 = *(undefined8 *)(lVar17 + 0x2c);
                *(undefined8 *)(local_188 + lVar22 * 4) = *(undefined8 *)(lVar17 + 0x24);
                (&local_180)[lVar22 * 2] = uVar5;
                lVar17 = *(long *)(param_1 + 0x230);
              }
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < (ulong)(lVar17 - lVar19 >> 3));
          if (iVar14 != 0) {
            local_33c = 0x3f800000;
            fVar28 = local_344;
            if (local_344 <= local_340) {
              fVar28 = local_340;
            }
            fVar29 = local_348;
            if (local_348 <= fVar28) {
              fVar29 = fVar28;
            }
            fVar29 = 1.0 / fVar29;
            local_348 = local_348 * fVar29;
            local_344 = local_344 * fVar29;
            local_340 = fVar29 * local_340;
          }
        }
        FUN_00e25480(&DAT_044906d8,&local_348);
        if (DAT_04490558 == (undefined8 *)0x0) {
          DAT_04490558 = operator_new__(0x280);
        }
        puVar18 = DAT_04490558;
        puVar16 = DAT_04490558 + 1;
        *DAT_04490558 = CONCAT44(local_188[1],local_188[0]);
        puVar18[0x13] = local_f0;
        lVar19 = (long)puVar18 - (long)((ulong)puVar16 & 0xfffffffffffffff8);
        puVar18 = (undefined8 *)((long)local_188 - lVar19);
        puVar16 = (undefined8 *)((ulong)puVar16 & 0xfffffffffffffff8);
        for (uVar24 = (ulong)((int)lVar19 + 0xa0U >> 3); uVar24 != 0; uVar24 = uVar24 - 1) {
          *puVar16 = *puVar18;
          puVar18 = puVar18 + (ulong)bVar26 * -2 + 1;
          puVar16 = puVar16 + (ulong)bVar26 * -2 + 1;
        }
        DAT_04490560 = 10;
        if (DAT_04490598 == (undefined8 *)0x0) {
          DAT_04490598 = operator_new__(0x280);
        }
        puVar18 = DAT_04490598;
        puVar16 = DAT_04490598 + 1;
        *DAT_04490598 = local_e8;
        puVar18[0x13] = local_50;
        lVar19 = (long)puVar18 - (long)((ulong)puVar16 & 0xfffffffffffffff8);
        puVar18 = (undefined8 *)((long)&local_e8 - lVar19);
        puVar16 = (undefined8 *)((ulong)puVar16 & 0xfffffffffffffff8);
        for (uVar24 = (ulong)((int)lVar19 + 0xa0U >> 3); uVar24 != 0; uVar24 = uVar24 - 1) {
          *puVar16 = *puVar18;
          puVar18 = puVar18 + (ulong)bVar26 * -2 + 1;
          puVar16 = puVar16 + (ulong)bVar26 * -2 + 1;
        }
        DAT_044905a0 = 10;
        FUN_00e25480(&DAT_044905d8,&local_358);
        FUN_00e25480(&DAT_04490618,&local_368);
        if ((*(long *)(param_1 + 0x230) - (long)*(undefined8 **)(param_1 + 0x228) >> 3 == 0) ||
           (piVar8 = (int *)**(undefined8 **)(param_1 + 0x228), *piVar8 != 2)) {
          fVar28 = 1.0;
          local_338 = 0;
          local_330 = 0;
          local_308 = 0;
          local_300 = CONCAT44(local_300._4_4_,0xbf800000);
          bVar10 = false;
LAB_00e2add9:
          fVar28 = 1.0 / fVar28;
          local_308 = CONCAT44(local_308._4_4_ * fVar28,(float)local_308 * fVar28);
          local_300 = CONCAT44(local_300._4_4_,fVar28 * (float)local_300);
        }
        else {
          uVar5 = *(undefined8 *)(piVar8 + 0x11);
          local_300 = *(ulong *)(piVar8 + 0x13);
          if ((*(byte *)(piVar8 + 0x1b) & 2) == 0) {
            bVar10 = 0.010000001 <
                     (float)piVar8[3] * (float)piVar8[3] +
                     (float)piVar8[2] * (float)piVar8[2] + (float)piVar8[1] * (float)piVar8[1];
          }
          else {
            bVar10 = false;
          }
          local_330._0_4_ = (float)*(undefined8 *)(piVar8 + 3);
          local_338._4_4_ = (float)((ulong)*(undefined8 *)(piVar8 + 1) >> 0x20);
          local_338._0_4_ = (float)*(undefined8 *)(piVar8 + 1);
          local_330 = (ulong)(uint)((float)local_330 * (float)rgl_selected_postfx_params._196_4_);
          local_308._0_4_ = (float)uVar5;
          local_338 = CONCAT44(local_338._4_4_ * (float)rgl_selected_postfx_params._196_4_,
                               (float)rgl_selected_postfx_params._196_4_ * (float)local_338);
          local_308._4_4_ = (float)((ulong)uVar5 >> 0x20);
          fVar29 = (float)local_300 * (float)local_300 +
                   local_308._4_4_ * local_308._4_4_ + (float)local_308 * (float)local_308;
          fVar28 = SQRT(fVar29);
          local_308 = uVar5;
          if (NAN(fVar28)) {
            fVar28 = sqrtf(fVar29);
          }
          if (1e-10 < fVar28) goto LAB_00e2add9;
          local_308 = 0x3f80000000000000;
          local_300 = local_300 & 0xffffffff00000000;
        }
        FUN_00e25480(&DAT_04490658,&local_308);
        FUN_00e25480(&DAT_04490698,&local_338);
        if (((rgl_shadow_map != 0) &&
            (prVar7 = *(rglTexture **)(*(long *)(param_1 + 0x250) + 0x30),
            prVar7 != (rglTexture *)0x0)) && (prVar7[0xac] != (rglTexture)0x0)) {
          uVar15 = rglTexture::get_cur_handle0(prVar7);
          if (uVar15 != _DAT_0448fc84) {
            _DAT_0448fc84 = uVar15;
            rglGraphics_context::set_sampler_state
                      (0x448fc00,7,(SamplerState *)(ulong)uVar15,(uint)_DAT_0448fd90);
            DAT_04490300 = 7;
          }
          DAT_04490790 = (float)*(int *)(*(long *)(*(long *)(param_1 + 0x250) + 0x30) + 0xc0);
          DAT_04490750 = 1.0 / DAT_04490790;
          rglCamera::get_projection_matrix
                    ((rglMatrix_frame *)&local_2c8,(rglCamera *)(*(long *)(param_1 + 0x250) + 0x38))
          ;
          rglCamera::get_view_matrix
                    ((rglMatrix_frame *)&local_288,(rglCamera *)(*(long *)(param_1 + 0x250) + 0x38))
          ;
          local_248 = 0.5;
          fStack_244 = 0.0;
          local_240 = 0;
          local_238 = 0.0;
          fStack_234 = 0.5;
          local_230 = 0;
          local_228 = 0.0;
          fStack_224 = 0.0;
          local_220 = 0x3f800000;
          local_218 = 0.5;
          fStack_214 = 0.5;
          local_210 = 0x3f80000000000000;
          rglMatrix_frame::operator*
                    (&local_1c8,(rglMatrix_frame *)&local_288,(rglMatrix_frame *)&local_2c8);
          rglMatrix_frame::operator*
                    (&local_208,(rglMatrix_frame *)&local_1c8,(rglMatrix_frame *)&local_248);
          if (DAT_04490958 == (undefined8 *)0x0) {
            DAT_04490958 = operator_new__(0x100);
          }
          puVar16 = DAT_04490958;
          *DAT_04490958 = CONCAT44(fStack_204,local_208);
          puVar16[1] = CONCAT44(fStack_1fc,local_200);
          puVar16[2] = CONCAT44(fStack_1f4,local_1f8);
          puVar16[3] = CONCAT44(fStack_1ec,local_1f0);
          puVar16[4] = CONCAT44(fStack_1e4,local_1e8);
          puVar16[5] = CONCAT44(fStack_1dc,local_1e0);
          puVar16[6] = CONCAT44(fStack_1d4,local_1d8);
          puVar16[7] = CONCAT44(fStack_1cc,local_1d0);
        }
      }
      if (*(long *)(param_1 + 0x68) != 0) {
        rglMatrix_frame::operator*
                  (&local_1c8,(rglMatrix_frame *)(param_1 + 0x2e0),
                   (rglMatrix_frame *)(param_1 + 0x2a0));
        if (DAT_04490998 == (undefined8 *)0x0) {
          DAT_04490998 = operator_new__(0x100);
        }
        puVar16 = DAT_04490998;
        *DAT_04490998 = local_1c8;
        puVar16[1] = local_1c0;
        puVar16[2] = local_1b8;
        puVar16[3] = local_1b0;
        puVar16[4] = local_1a8;
        puVar16[5] = local_1a0;
        puVar16[6] = local_198;
        puVar16[7] = local_190;
      }
      goto LAB_00e29097;
    }
LAB_00e29019:
    FUN_00e254d0(&DAT_0448fe70);
    rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
  }
  else {
    if (*(int *)(param_1 + 0x1e4) != 0) goto LAB_00e29019;
    FUN_00e254d0(&DAT_0448fe70,DAT_0448fe28);
    rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
  }
LAB_00e29036:
  rglGraphics_context::set_alpha_test_mode((rglGraphics_context *)&rgl_gc,0);
  if (DAT_0448fc05 != '\0') {
    DAT_0448fc05 = '\0';
    DAT_0448fcf8 = DAT_04490190;
    DAT_04490190 = 0;
  }
  bVar10 = false;
LAB_00e29097:
  rglCamera::get_projection_matrix((rglMatrix_frame *)&local_308,(rglCamera *)(param_1 + 0xb8));
  fVar28 = *(float *)(param_1 + 0x1a0);
  fVar27 = 0.0 - *(float *)(param_1 + 0x1b4);
  fVar29 = *(float *)(param_1 + 0x1a4);
  fVar32 = 0.0 - *(float *)(param_1 + 0x1b0);
  fVar30 = *(float *)(param_1 + 400);
  fVar31 = 0.0 - *(float *)(param_1 + 0x1b8);
  fVar2 = *(float *)(param_1 + 0x180);
  fVar33 = fVar32 * fVar28 + fVar27 * fVar29 + *(float *)(param_1 + 0x1a8) * fVar31;
  fVar3 = *(float *)(param_1 + 0x194);
  fStack_214 = fVar27 * fVar3 + fVar32 * fVar30 + *(float *)(param_1 + 0x198) * fVar31;
  fVar4 = *(float *)(param_1 + 0x184);
  fStack_244 = fVar30 + fVar3 * 0.0 + *(float *)(param_1 + 0x198) * 0.0;
  local_218 = fVar27 * fVar4 + fVar32 * fVar2 + fVar31 * *(float *)(param_1 + 0x188);
  local_318 = fVar2 * 0.0 + fVar4 * 0.0 + *(float *)(param_1 + 0x188);
  fVar27 = fVar29 + fVar28 * 0.0 + *(float *)(param_1 + 0x1a8) * 0.0;
  local_248 = fVar2 + fVar4 * 0.0 + *(float *)(param_1 + 0x188) * 0.0;
  fVar31 = fVar28 + fVar29 * 0.0 + *(float *)(param_1 + 0x1a8) * 0.0;
  fVar28 = fVar29 * 0.0 + fVar28 * 0.0 + *(float *)(param_1 + 0x1a8);
  local_328 = fVar4 + fVar2 * 0.0 + *(float *)(param_1 + 0x188) * 0.0;
  local_324 = fVar3 + fVar30 * 0.0 + *(float *)(param_1 + 0x198) * 0.0;
  local_338 = CONCAT44(fStack_244,local_248);
  local_314 = fVar30 * 0.0 + fVar3 * 0.0 + *(float *)(param_1 + 0x198);
  local_330 = (ulong)(uint)fVar31;
  local_320 = (ulong)(uint)fVar27;
  local_310 = (ulong)(uint)fVar28;
  local_240 = (ulong)(uint)fVar31;
  local_2c8 = CONCAT44(fStack_244,local_248);
  local_2b8 = CONCAT44(local_324,local_328);
  local_230 = (ulong)(uint)fVar27;
  local_210 = (ulong)(uint)fVar33;
  local_2a8 = CONCAT44(local_314,local_318);
  local_220 = (ulong)(uint)fVar28;
  local_298 = CONCAT44(fStack_214,local_218);
  local_1c0 = (ulong)(uint)fVar31;
  local_1a0 = (ulong)(uint)fVar28;
  local_1b0 = (ulong)(uint)fVar27;
  local_190 = CONCAT44(0x3f800000,fVar33);
  local_2c0 = local_1c0;
  local_2a0 = local_1a0;
  local_2b0 = local_1b0;
  local_290 = local_190;
  local_238 = local_328;
  fStack_234 = local_324;
  local_228 = local_318;
  fStack_224 = local_314;
  local_1c8 = local_2c8;
  local_1b8 = local_2b8;
  local_1a8 = local_2a8;
  local_198 = local_298;
  rglMatrix_frame::operator*(&local_288,(rglMatrix_frame *)&local_2c8,(rglMatrix_frame *)&local_308)
  ;
  uVar5 = *(undefined8 *)(param_1 + 0x1b0);
  uVar15 = *(uint *)(param_1 + 0x1b8);
  fVar29 = *(float *)(param_1 + 0x1fc) * (float)rgl_selected_postfx_params._192_4_;
  fVar30 = *(float *)(param_1 + 0x200) * (float)rgl_selected_postfx_params._192_4_;
  fVar28 = (float)rgl_selected_postfx_params._192_4_ * *(float *)(param_1 + 0x204);
  if (DAT_0448ffd8 == (undefined8 *)0x0) {
    DAT_0448ffd8 = operator_new__(0x40);
  }
  puVar16 = DAT_0448ffd8;
  *DAT_0448ffd8 = CONCAT44(fVar30,fVar29);
  puVar16[1] = (ulong)(uint)fVar28 | 0x3f80000000000000;
  if (DAT_04490018 == (undefined8 *)0x0) {
    DAT_04490018 = operator_new__(0x40);
  }
  puVar16 = DAT_04490018;
  uVar6 = *(undefined8 *)(param_1 + 0x214);
  *DAT_04490018 = *(undefined8 *)(param_1 + 0x20c);
  puVar16[1] = uVar6;
  if (DAT_04490a58 == (undefined8 *)0x0) {
    DAT_04490a58 = operator_new__(0x40);
  }
  puVar16 = DAT_04490a58;
  *DAT_04490a58 = uVar5;
  puVar16[1] = (ulong)uVar15;
  if (DAT_04490918 == (undefined8 *)0x0) {
    DAT_04490918 = operator_new__(0x100);
  }
  puVar16 = DAT_04490918;
  *DAT_04490918 = local_2c8;
  puVar16[1] = local_2c0;
  puVar16[2] = local_2b8;
  puVar16[3] = local_2b0;
  puVar16[4] = local_2a8;
  puVar16[5] = local_2a0;
  puVar16[6] = local_298;
  puVar16[7] = local_290;
  if (DAT_04490898 == (undefined8 *)0x0) {
    DAT_04490898 = operator_new__(0x100);
  }
  puVar16 = DAT_04490898;
  *DAT_04490898 = CONCAT44(fStack_284,local_288);
  puVar16[1] = CONCAT44(fStack_27c,local_280);
  puVar16[2] = CONCAT44(fStack_274,local_278);
  puVar16[3] = CONCAT44(fStack_26c,local_270);
  puVar16[4] = CONCAT44(fStack_264,local_268);
  puVar16[5] = CONCAT44(fStack_25c,local_260);
  puVar16[6] = CONCAT44(fStack_254,local_258);
  puVar16[7] = CONCAT44(fStack_24c,local_250);
  if (param_2) {
    lVar19 = *(long *)(this + 0xcab8);
    puVar16 = *(undefined8 **)(lVar19 + 0x270);
    if (puVar16 == (undefined8 *)0x0) {
      puVar16 = operator_new__(0x100);
      *(undefined8 **)(lVar19 + 0x270) = puVar16;
    }
    *puVar16 = CONCAT44(fStack_284,local_288);
    puVar16[1] = CONCAT44(fStack_27c,local_280);
    puVar16[2] = CONCAT44(fStack_274,local_278);
    puVar16[3] = CONCAT44(fStack_26c,local_270);
    puVar16[4] = CONCAT44(fStack_264,local_268);
    lVar17 = rgl_cur_msec;
    puVar16[5] = CONCAT44(fStack_25c,local_260);
    puVar16[6] = CONCAT44(fStack_254,local_258);
    puVar16[7] = CONCAT44(fStack_24c,local_250);
    *(undefined4 *)(lVar19 + 0x254) = 1;
    fVar28 = (float)(lVar17 % 1000000000) / 100000.0;
    if (fVar28 != _DAT_0448fccc) {
      _DAT_0448fccc = fVar28;
      DAT_044900d0 = fVar28;
    }
    prVar7 = *(rglTexture **)(this + 0xd6b8);
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x40) = 0;
    if (param_3) {
      prVar23 = *(rglTexture **)(*(long *)(param_1 + 0x298) + 8);
      if (*(int *)(this + 0xd6a8) == 0) {
        set_render_target(this,prVar23,*(rglTexture **)(*(long *)(param_1 + 0x298) + 0x48),-1);
      }
      else {
        set_render_target(this,prVar23,(rglTexture *)0x0,-1);
      }
      glClearColor();
      glDepthMask(1);
      glClear(0x4100);
      if ((DAT_0448fe70 != (undefined4 *)0x0) && (*(char *)((long)DAT_0448fe70 + 5) == '\0')) {
        glDepthMask(0);
      }
    }
    if (DAT_0448fc05 != '\0') {
      DAT_0448fc05 = '\0';
      DAT_0448fcf8 = DAT_04490190;
      DAT_04490190 = 0;
    }
    rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc);
    rglGraphics_context::set_alpha_test_mode((rglGraphics_context *)&rgl_gc,0);
    puVar11 = DAT_0448fe28;
    if (DAT_0448fe70 != DAT_0448fe28) {
      if (*(char *)(DAT_0448fe28 + 1) == '\0') {
        glDisable(0xb71);
      }
      else {
        glEnable();
      }
      if (*(char *)((long)puVar11 + 5) == '\0') {
        glDepthMask(0);
      }
      else {
        glDepthMask(1);
      }
      uVar12 = d3d_comp_func_to_gl_comp_func(*puVar11);
      glDepthFunc(uVar12);
      DAT_0448fe70 = puVar11;
    }
    lVar17 = *(long *)(param_1 + 0x260);
    uVar24 = 0;
    lVar19 = *(long *)(param_1 + 600);
    *(undefined4 *)(*(long *)(this + 0xcab8) + 0x240) = *(undefined4 *)(param_1 + 0x1d4);
    if (lVar17 - lVar19 >> 3 != 0) {
      do {
        prVar9 = *(rglRender_rec **)(lVar19 + uVar24 * 8);
        if (((*(uint *)(*(long *)(*(long *)(prVar9 + 0x938) + 8) + 0xb0) & 0x1000c) == 0) &&
           ((*(byte *)(*(long *)(*(long *)(*(long *)(prVar9 + 0x938) + 8) + 0x168) + 0xad) & 1) == 0
           )) {
          get_world_matrix(this,param_1,prVar9,(rglMatrix_frame *)&local_208);
          lVar17 = *(long *)(prVar9 + 0x938);
          lVar19 = *(long *)(lVar17 + 8);
          uVar15 = *(uint *)(*(long *)(lVar19 + 0x168) + 0xac);
          if (((int)uVar15 < 0) && (*(long *)(lVar17 + 0x120) != 0)) {
            uVar13 = (*(uint *)(lVar19 + 0xb0) & 0x3000) >> 0xc;
            uVar20 = 0;
            if (rgl_config._312_4_ != 0) {
              uVar20 = uVar15 >> 0xd & 1;
            }
            bVar25 = true;
            lVar22 = 1;
          }
          else {
            lVar22 = (long)(int)rgl_config._312_4_;
            uVar20 = 0;
            bVar25 = false;
            uVar13 = (*(uint *)(lVar19 + 0xb0) & 0x3000) >> 0xc;
            if (rgl_config._312_4_ != 0) {
              bVar25 = false;
              lVar22 = 0;
              uVar20 = uVar15 >> 0xd & 1;
            }
          }
          iVar14 = *(int *)(this + ((long)(int)uVar20 + 0x24 +
                                   ((ulong)(uVar13 != 0) + lVar22 * 2) * 2) * 4 + 0xc);
          if (*(int *)(this + 0x40) != iVar14) {
            lVar19 = *(long *)(this + 0xcab8);
            *(int *)(this + 0x40) = iVar14;
            *(int *)(lVar19 + 0x3bc) = iVar14;
            *(undefined8 *)(lVar19 + 0x3b0) = 0;
            *(undefined4 *)(lVar19 + 0x3b8) = 0;
            (*__glewUseProgram)();
            lVar17 = *(long *)(prVar9 + 0x938);
          }
          if ((uVar13 != 0) &&
             (prVar23 = *(rglTexture **)(*(long *)(lVar17 + 8) + 0x170),
             prVar23 != (rglTexture *)0x0)) {
            uVar12 = 0x3d008081;
            if ((uVar13 != 1) && (uVar12 = 0x3f7bfbfc, uVar13 == 2)) {
              uVar12 = 0x3f088889;
            }
            *(undefined4 *)(*(long *)(this + 0xcab8) + 0x218) = uVar12;
            iVar14 = rglTexture::get_cur_handle0(prVar23);
            rglGraphics_context::set_diffuse_texture_earlyz((rglGraphics_context *)&rgl_gc,iVar14);
            lVar17 = *(long *)(prVar9 + 0x938);
          }
          if ((*(int *)(lVar17 + 0x2c) == 2) || (DAT_0448fc78 == 1)) {
            if (DAT_0448fc7c != 1) {
              DAT_0448fc7c = 1;
              glDisable(0xb44);
            }
          }
          else if (*(int *)(lVar17 + 0x2c) == 0) {
            if (DAT_0448fc78 != DAT_0448fc7c) {
              DAT_0448fc7c = DAT_0448fc78;
              if (DAT_0448fc78 == 2) goto LAB_00e2a857;
              if (DAT_0448fc78 == 3) goto LAB_00e2a714;
            }
          }
          else if (DAT_0448fc78 == 3) {
            if (DAT_0448fc7c != 2) {
              DAT_0448fc7c = 2;
LAB_00e2a857:
              glEnable(0xb44);
              glCullFace(0x405);
            }
          }
          else if (DAT_0448fc7c != 3) {
            DAT_0448fc7c = 3;
LAB_00e2a714:
            glEnable(0xb44);
            glCullFace(0x404);
          }
          local_1c8 = CONCAT44(fStack_254 * fStack_1fc +
                               fStack_284 * local_208 + fStack_274 * fStack_204 +
                               fStack_264 * local_200,
                               local_258 * fStack_1fc +
                               local_288 * local_208 + local_278 * fStack_204 +
                               local_268 * local_200);
          local_1c0 = CONCAT44(local_208 * fStack_27c + fStack_204 * fStack_26c +
                               local_200 * fStack_25c + fStack_1fc * fStack_24c,
                               local_250 * fStack_1fc +
                               local_280 * local_208 + local_270 * fStack_204 +
                               local_260 * local_200);
          local_1b8 = CONCAT44(fStack_254 * fStack_1ec +
                               fStack_284 * local_1f8 + fStack_274 * fStack_1f4 +
                               fStack_264 * local_1f0,
                               local_258 * fStack_1ec +
                               local_288 * local_1f8 + local_278 * fStack_1f4 +
                               local_268 * local_1f0);
          local_1b0 = CONCAT44(local_1f8 * fStack_27c + fStack_1f4 * fStack_26c +
                               local_1f0 * fStack_25c + fStack_1ec * fStack_24c,
                               local_250 * fStack_1ec +
                               local_280 * local_1f8 + local_270 * fStack_1f4 +
                               local_260 * local_1f0);
          local_1a8 = CONCAT44(fStack_254 * fStack_1dc +
                               fStack_284 * local_1e8 + fStack_274 * fStack_1e4 +
                               fStack_264 * local_1e0,
                               local_258 * fStack_1dc +
                               local_288 * local_1e8 + local_278 * fStack_1e4 +
                               local_268 * local_1e0);
          local_1a0 = CONCAT44(local_1e8 * fStack_27c + fStack_1e4 * fStack_26c +
                               local_1e0 * fStack_25c + fStack_1dc * fStack_24c,
                               local_250 * fStack_1dc +
                               local_280 * local_1e8 + local_270 * fStack_1e4 +
                               local_260 * local_1e0);
          local_198 = CONCAT44(local_1d8 * fStack_284 + fStack_1d4 * fStack_274 +
                               local_1d0 * fStack_264 + fStack_1cc * fStack_254,
                               local_288 * local_1d8 + local_278 * fStack_1d4 +
                               local_1d0 * local_268 + fStack_1cc * local_258);
          lVar19 = *(long *)(this + 0xcab8);
          puVar16 = *(undefined8 **)(lVar19 + 0x298);
          local_190 = CONCAT44(fStack_1d4 * fStack_26c + local_1d8 * fStack_27c +
                               local_1d0 * fStack_25c + fStack_1cc * fStack_24c,
                               fStack_1d4 * local_270 + local_1d8 * local_280 +
                               local_1d0 * local_260 + fStack_1cc * local_250);
          if (puVar16 == (undefined8 *)0x0) {
            puVar16 = operator_new__(0x100);
            *(undefined8 **)(lVar19 + 0x298) = puVar16;
          }
          *puVar16 = local_1c8;
          puVar16[1] = local_1c0;
          puVar16[2] = local_1b8;
          puVar16[3] = local_1b0;
          puVar16[4] = local_1a8;
          puVar16[5] = local_1a0;
          puVar16[6] = local_198;
          puVar16[7] = local_190;
          *(undefined4 *)(lVar19 + 0x27c) = 1;
          if (bVar25) {
            __src = *(void **)(*(long *)(prVar9 + 0x938) + 0x120);
            if (__src == (void *)0x0) {
              lVar19 = *(long *)(this + 0xcab8);
              puVar16 = *(undefined8 **)(this + 0x50);
              puVar18 = *(undefined8 **)(lVar19 + 0x2e8);
              if (puVar18 == (undefined8 *)0x0) {
                puVar18 = operator_new__(0x2000);
                *(undefined8 **)(lVar19 + 0x2e8) = puVar18;
              }
              *puVar18 = *puVar16;
              puVar18[0xff] = puVar16[0xff];
              lVar17 = (long)puVar18 - (long)((ulong)(puVar18 + 1) & 0xfffffffffffffff8);
              puVar16 = (undefined8 *)((long)puVar16 - lVar17);
              puVar18 = (undefined8 *)((ulong)(puVar18 + 1) & 0xfffffffffffffff8);
              for (uVar21 = (ulong)((int)lVar17 + 0x800U >> 3); uVar21 != 0; uVar21 = uVar21 - 1) {
                *puVar18 = *puVar16;
                puVar16 = puVar16 + (ulong)bVar26 * -2 + 1;
                puVar18 = puVar18 + (ulong)bVar26 * -2 + 1;
              }
              *(undefined4 *)(lVar19 + 0x2cc) = 0x20;
            }
            else {
              lVar19 = *(long *)(this + 0xcab8);
              uVar15 = *(uint *)(*(long *)(prVar9 + 0x938) + 0x118);
              __dest = *(void **)(lVar19 + 0x2e8);
              if (__dest == (void *)0x0) {
                __dest = operator_new__((ulong)uVar15 << 8);
                *(void **)(lVar19 + 0x2e8) = __dest;
              }
              memcpy(__dest,__src,(ulong)uVar15 << 6);
              *(uint *)(lVar19 + 0x2cc) = uVar15;
            }
          }
          lVar19 = *(long *)(prVar9 + 0x938);
          (*__glewBindBuffer)(0x8892,*(undefined4 *)(lVar19 + 0x40));
          (*__glewBindBuffer)(0x8893,*(undefined4 *)(lVar19 + 0x54));
          rglOpenGL_effect::CommitChanges(*(rglOpenGL_effect **)(this + 0xcab8));
          iVar14 = *(int *)(lVar19 + 0x38);
          *(int *)(this + 0x10) = iVar14;
          rglGraphics_context::set_vertex_declaration
                    ((rglGraphics_context *)&rgl_gc,iVar14,*(rglOpenGL_effect **)(this + 0xcab8));
          glDrawElements(4,*(undefined4 *)(lVar19 + 0x92c),0x1403,0);
          lVar19 = *(long *)(param_1 + 600);
          lVar17 = *(long *)(param_1 + 0x260);
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < (ulong)(lVar17 - lVar19 >> 3));
    }
    if (param_3) {
      if (*(int *)(this + 0xd6a8) == 0) {
        prVar23 = *(rglTexture **)(*(long *)(param_1 + 0x298) + 0x48);
      }
      else {
        prVar23 = *(rglTexture **)(*(long *)(param_1 + 0x298) + 0x10);
      }
      set_render_target(this,prVar7,prVar23,-1);
      glDepthMask(1);
      glClear(0x100);
      if ((DAT_0448fe70 != (undefined4 *)0x0) && (*(char *)((long)DAT_0448fe70 + 5) == '\0')) {
        glDepthMask(0);
      }
    }
  }
  else {
    fVar28 = (float)(rgl_cur_msec % 1000000000) / 100000.0;
    if (fVar28 != _DAT_0448fccc) {
      _DAT_0448fccc = fVar28;
      DAT_044900d0 = fVar28;
    }
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x38) = 0;
  }
  lVar19 = *(long *)(param_1 + 0x298);
  *(undefined4 *)(this + 0x40) = 0;
  prVar7 = *(rglTexture **)(lVar19 + 8);
  if (((prVar7 == (rglTexture *)0x0) || (!param_3)) || (prVar7[0xac] == (rglTexture)0x0)) {
    DAT_04490400 = 0;
  }
  else {
    local_1c0 = CONCAT44(1.0 / (float)*(int *)(prVar7 + 0xc4),1.0 / (float)*(int *)(prVar7 + 0xc0));
    local_1c8 = CONCAT44((1.0 / (float)*(int *)(prVar7 + 0xc4)) * 0.5,
                         (1.0 / (float)*(int *)(prVar7 + 0xc0)) * 0.5);
    uVar15 = rglTexture::get_cur_handle0(prVar7);
    if (uVar15 != _DAT_0448fc98) {
      _DAT_0448fc98 = uVar15;
      rglGraphics_context::set_sampler_state
                (0x448fc00,5,(SamplerState *)(ulong)uVar15,(uint)_DAT_0448fd80);
      DAT_04490380 = 5;
    }
    DAT_04490450 = 1.0 / *(float *)(param_1 + 0x1d4);
    DAT_04490400 = 1;
    FUN_00e25480(&DAT_04490498,&local_1c8);
    prVar7 = *(rglTexture **)(this + 0x90);
    if (((prVar7 != (rglTexture *)0x0) && (prVar7[0xac] != (rglTexture)0x0)) &&
       (uVar15 = rglTexture::get_cur_handle0(prVar7), uVar15 != _DAT_0448fca0)) {
      _DAT_0448fca0 = uVar15;
      rglGraphics_context::set_sampler_state
                (0x448fc00,8,(SamplerState *)(ulong)uVar15,(uint)_DAT_0448fd98);
      DAT_044903c0 = 8;
    }
  }
  DAT_044904d0 = rgl_config._304_4_;
  DAT_04490ad0 = rgl_selected_postfx_params._200_4_;
  bVar25 = false;
  if (bVar10) {
    bVar25 = false;
    if ((*(long *)(param_1 + 0x250) != 0) && (*(char *)(*(long *)(param_1 + 0x250) + 0x2c) != '\0'))
    {
      bVar25 = rgl_config._48_4_ != 0;
    }
  }
  uVar24 = 0;
  if (*(long *)(param_1 + 0x260) - *(long *)(param_1 + 600) >> 3 != 0) {
    do {
      process_render_record_main
                (this,param_1,(int)uVar24,(rglMatrix_frame *)&local_2c8,
                 (rglMatrix_frame *)&local_308,bVar25);
      uVar24 = uVar24 + 1;
    } while (uVar24 < (ulong)(*(long *)(param_1 + 0x260) - *(long *)(param_1 + 600) >> 3));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

