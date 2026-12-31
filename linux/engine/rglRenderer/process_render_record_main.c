// rglRenderer::process_render_record_main(rglRender_context const*, int, rglMatrix_frame const&, rglMatrix_frame const&, bool)  Linux 0xe27b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglRenderer::process_render_record_main(rglRender_context const*, int, rglMatrix_frame const&,
   rglMatrix_frame const&, bool) */

void __thiscall
rglRenderer::process_render_record_main
          (rglRenderer *this,rglRender_context *param_1,int param_2,rglMatrix_frame *param_3,
          rglMatrix_frame *param_4,bool param_5)

{
  byte bVar1;
  undefined4 uVar2;
  rglRender_rec *prVar3;
  int *piVar4;
  void *__src;
  rglTexture *prVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  rglOpenGL_effect *prVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  rglTexture *prVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  int iVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  long lVar26;
  long in_FS_OFFSET;
  byte bVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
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
  
  bVar27 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar3 = *(rglRender_rec **)(*(long *)(param_1 + 600) + (long)param_2 * 8);
  lVar13 = *(long *)(prVar3 + 0x938);
  lVar14 = *(long *)(lVar13 + 8);
  if ((param_1[0x1e3] != (rglRender_context)0x0) && ((*(uint *)(lVar14 + 0xb0) & 0x1011c) != 0))
  goto LAB_00e27be5;
  if ((*(byte *)(*(long *)(lVar14 + 0x168) + 0xad) & 1) != 0) {
    if (*(long *)(*(long *)(param_1 + 0x298) + 0x40) == 0) goto LAB_00e27be5;
    lVar26 = *(long *)(*(long *)(param_1 + 0x298) + 8);
    if ((((*(long *)(this + 0xd6b8) == 0) || (lVar26 == 0)) || (*(char *)(lVar26 + 0xac) == '\0'))
       || (((*(byte *)(lVar14 + 0xb0) & 4) == 0 || (*(int *)(this + 0x98) == *(int *)(this + 0x30)))
          )) goto LAB_00e27d18;
    *(int *)(this + 0x98) = *(int *)(this + 0x30);
    prVar12 = *(rglTexture **)(this + 0x90);
    if (prVar12 == (rglTexture *)0x0) {
LAB_00e27cb4:
      prVar12 = (rglTexture *)
                rglResource_manager::get_free_render_target_texture
                          ((rglResource_manager *)rgl_rm,*(int *)(lVar26 + 0xc0) / 2,
                           *(int *)(lVar26 + 0xc4) / 2,0x16,1,0,0);
      *(rglTexture **)(this + 0x90) = prVar12;
    }
    else if ((*(int *)(prVar12 + 0xc0) != *(int *)(lVar26 + 0xc0) / 2) ||
            (*(int *)(prVar12 + 0xc4) != *(int *)(lVar26 + 0xc4) / 2)) {
      rglResource_manager::return_render_target_texture((rglResource_manager *)rgl_rm,prVar12);
      goto LAB_00e27cb4;
    }
    if (prVar12[0xac] != (rglTexture)0x0) {
      prVar12 = *(rglTexture **)(this + 0xd6b8);
      prVar5 = *(rglTexture **)(this + 0xd6c0);
      set_render_target(this,(rglTexture *)0x0,(rglTexture *)0x0,-1);
      rglTexture::get_top_surface(*(rglTexture **)(this + 0x90));
      rglTexture::get_top_surface(prVar12);
      set_render_target(this,prVar12,prVar5,-1);
    }
    lVar13 = *(long *)(prVar3 + 0x938);
    lVar14 = *(long *)(lVar13 + 8);
  }
LAB_00e27d18:
  if (param_1[0x1e2] == (rglRender_context)0x0) {
    if (*(int *)(param_1 + 0x1e4) != 0) goto LAB_00e27d33;
    if (param_1[0x1e3] != (rglRender_context)0x0) {
      if (*(int *)(*(long *)(lVar14 + 0x168) + 0xac) < 0) {
        lVar26 = *(long *)(this + 0x80);
      }
      else {
        lVar26 = *(long *)(this + 0x88);
      }
      goto LAB_00e28989;
    }
    if (*(long *)(this + 0x48) == lVar14) {
LAB_00e28dff:
      lVar26 = *(long *)(lVar14 + 0x168);
    }
    else {
      lVar13 = *(long *)(param_1 + 0x250);
      *(long *)(this + 0x48) = lVar14;
      if (lVar13 == 0) {
        uVar20 = *(uint *)(lVar14 + 0xb0);
LAB_00e28a20:
        if (DAT_0448fc05 != '\0') {
          DAT_0448fc05 = '\0';
          DAT_0448fcf8 = DAT_04490190;
          DAT_04490190 = 0;
        }
      }
      else {
        uVar20 = *(uint *)(lVar14 + 0xb0);
        if ((*(char *)(lVar13 + 0x10) == '\0') || ((uVar20 & 1) != 0)) goto LAB_00e28a20;
        if (DAT_0448fc05 == '\0') {
          DAT_0448fc05 = '\x01';
          DAT_04490190 = DAT_0448fcf8;
        }
      }
      if ((uVar20 & 0x10) == 0) {
        uVar22 = DAT_0448fe28;
        if ((uVar20 & 8) != 0) {
          uVar22 = DAT_0448fe38;
        }
        FUN_00e254d0(&DAT_0448fe70,uVar22);
      }
      else {
        uVar22 = DAT_0448fe30;
        if ((uVar20 & 8) != 0) {
          uVar22 = DAT_0448fe40;
        }
        FUN_00e254d0(&DAT_0448fe70,uVar22);
      }
      rglGraphics_context::set_alpha_test_mode
                ((rglGraphics_context *)&rgl_gc,(*(uint *)(lVar14 + 0xb0) & 0x3000) >> 0xc);
      if ((*(byte *)(*(long *)(lVar14 + 0x168) + 0xac) & 0x20) != 0) {
        fVar34 = *(float *)(lVar14 + 0x160);
        if (fVar34 != _DAT_0448fcb8) {
          _DAT_0448fcb8 = fVar34;
          DAT_0448ff50 = fVar34;
        }
        if (*(float *)(lVar14 + 0x150) == _DAT_0448fcd0) {
          fVar34 = *(float *)(lVar14 + 0x158);
          if ((*(float *)(lVar14 + 0x154) == _DAT_0448fcd4) && (fVar34 == _DAT_0448fcd8))
          goto LAB_00e27f15;
        }
        else {
          fVar34 = *(float *)(lVar14 + 0x158);
        }
        _DAT_0448fcd0 = *(float *)(lVar14 + 0x150);
        _DAT_0448fcd4 = *(float *)(lVar14 + 0x154);
        _DAT_0448fcd8 = fVar34;
        FUN_00e25480(&DAT_0448ff98);
      }
LAB_00e27f15:
      prVar12 = *(rglTexture **)(lVar14 + 0x170);
      if (((prVar12 != (rglTexture *)0x0) &&
          (uVar20 = rglTexture::get_cur_handle(prVar12,*(float *)(*(long *)(prVar3 + 0x938) + 0x28))
          , uVar20 != 0)) && (uVar20 != DAT_0448fc80)) {
        if (*(int *)(prVar12 + 0xb4) == 1) {
          uVar18 = (uint)DAT_0448fdb8;
        }
        else {
          uVar18 = (uint)DAT_0448fda0;
        }
        DAT_0448fc80 = uVar20;
        rglGraphics_context::set_sampler_state(0x448fc00,9,(SamplerState *)(ulong)uVar20,uVar18);
        DAT_044901c0 = 9;
      }
      if ((*(rglTexture **)(lVar14 + 0x178) != (rglTexture *)0x0) &&
         (uVar20 = rglTexture::get_cur_handle
                             (*(rglTexture **)(lVar14 + 0x178),
                              *(float *)(*(long *)(prVar3 + 0x938) + 0x28)), uVar20 != DAT_0448fc88)
         ) {
        DAT_0448fc88 = uVar20;
        rglGraphics_context::set_sampler_state
                  (0x448fc00,2,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd68);
        DAT_04490200 = 2;
      }
      if ((*(rglTexture **)(lVar14 + 0x180) != (rglTexture *)0x0) &&
         (uVar20 = rglTexture::get_cur_handle
                             (*(rglTexture **)(lVar14 + 0x180),
                              *(float *)(*(long *)(prVar3 + 0x938) + 0x28)), uVar20 != DAT_0448fc8c)
         ) {
        DAT_0448fc8c = uVar20;
        rglGraphics_context::set_sampler_state
                  (0x448fc00,3,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd70);
        DAT_04490280 = 3;
      }
      if ((*(rglTexture **)(lVar14 + 400) != (rglTexture *)0x0) &&
         (uVar20 = rglTexture::get_cur_handle
                             (*(rglTexture **)(lVar14 + 400),
                              *(float *)(*(long *)(prVar3 + 0x938) + 0x28)), uVar20 != DAT_0448fc90)
         ) {
        DAT_0448fc90 = uVar20;
        rglGraphics_context::set_sampler_state
                  (0x448fc00,4,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd78);
        DAT_04490240 = 4;
      }
      prVar12 = *(rglTexture **)(lVar14 + 0x188);
      if (prVar12 != (rglTexture *)0x0) {
        if (((byte)prVar12[0xb8] & 0x40) == 0) {
          uVar20 = rglTexture::get_cur_handle(prVar12,*(float *)(*(long *)(prVar3 + 0x938) + 0x28));
          if (uVar20 != DAT_0448fc94) {
            DAT_0448fc94 = uVar20;
            rglGraphics_context::set_sampler_state
                      (0x448fc00,1,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd60);
            DAT_044902c0 = 1;
          }
        }
        else {
          uVar20 = rglTexture::get_cube_handle(prVar12);
          if (uVar20 != DAT_0448fc9c) {
            DAT_0448fc9c = uVar20;
            rglGraphics_context::set_sampler_state
                      (0x448fc00,6,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd88);
            DAT_04490340 = 6;
          }
        }
      }
      lVar26 = *(long *)(lVar14 + 0x168);
      if ((*(byte *)(lVar26 + 0xad) & 1) != 0) {
        uVar20 = rglTexture::get_cur_handle0(*(rglTexture **)(*(long *)(param_1 + 0x298) + 0x40));
        if (uVar20 != DAT_0448fc94) {
          DAT_0448fc94 = uVar20;
          rglGraphics_context::set_sampler_state
                    (0x448fc00,1,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fd60);
          DAT_044902c0 = 1;
        }
        goto LAB_00e28dff;
      }
    }
    iVar10 = 0;
    if ((param_1[0x1e0] != (rglRender_context)0x0) && ((*(byte *)(lVar26 + 0xac) & 0x80) == 0)) {
      lVar14 = *(long *)(param_1 + 0x228);
      uVar17 = *(long *)(param_1 + 0x230) - lVar14 >> 3;
      if (uVar17 == 0) {
        iVar16 = 0;
LAB_00e28af7:
        do {
          lVar14 = (long)iVar16;
          iVar16 = iVar16 + 1;
          (&DAT_020c1a60)[lVar14] = 9;
        } while (iVar16 != 4);
      }
      else {
        lVar13 = *(long *)(prVar3 + 0x938);
        uVar19 = 0;
        iVar21 = 0;
        iVar16 = 0;
        fVar34 = *(float *)(lVar13 + 0x24);
        do {
          piVar4 = *(int **)(lVar14 + uVar19 * 8);
          if (*piVar4 == 0) {
            fVar35 = (float)piVar4[10] - *(float *)(lVar13 + 0x8c);
            fVar33 = (float)piVar4[9] - *(float *)(lVar13 + 0x88);
            fVar28 = (float)piVar4[0xb] - *(float *)(lVar13 + 0x90);
            fVar28 = fVar28 * fVar28 + fVar33 * fVar33 + fVar35 * fVar35;
            if (fVar28 - fVar34 * fVar34 < (float)piVar4[0x15] * (float)piVar4[0x15]) {
              fVar28 = ((float)piVar4[1] + (float)piVar4[2] + (float)piVar4[3]) / fVar28;
              iVar9 = iVar10 + -1;
              if (iVar10 + -1 == -1) {
                iVar11 = iVar10;
              }
              else {
                do {
                  iVar11 = iVar9;
                  if (fVar28 < *(float *)(&DAT_020c1a70 + (long)iVar11 * 4)) {
                    iVar11 = iVar11 + 1;
                    break;
                  }
                  iVar9 = iVar11 + -1;
                } while (iVar11 + -1 != -1);
              }
              if (iVar11 < 4) {
                if (iVar11 != 3) {
                  puVar23 = (undefined4 *)&DAT_020c1a70;
                  puVar25 = &DAT_020c1a60;
                  do {
                    uVar2 = puVar25[2];
                    puVar23[3] = puVar23[2];
                    puVar23 = puVar23 + -1;
                    puVar25[3] = uVar2;
                    puVar25 = puVar25 + -1;
                  } while (puVar23 != &DAT_020c1a6c + -(ulong)(2 - iVar11));
                }
                iVar10 = iVar10 + 1;
                *(float *)(&DAT_020c1a70 + (long)iVar11 * 4) = fVar28;
                (&DAT_020c1a60)[iVar11] = iVar21;
                if (3 < iVar10) {
                  iVar10 = 4;
                }
                iVar16 = iVar16 + 1;
              }
            }
            iVar21 = iVar21 + 1;
          }
          uVar19 = uVar19 + 1;
        } while ((iVar21 < 10) && (uVar19 < uVar17));
        if (iVar16 < 4) goto LAB_00e28af7;
      }
      puVar15 = DAT_04490508;
      if (iVar10 != 0) {
        lVar14 = 0;
        do {
          if ((&DAT_0448fca8)[lVar14] != (&DAT_020c1a60)[lVar14]) {
            (&DAT_0448fca8)[(int)lVar14] = (&DAT_020c1a60)[lVar14];
            if (puVar15 == (undefined8 *)0x0) {
              puVar15 = operator_new__(0x10);
              DAT_04490508 = puVar15;
            }
            uVar22 = _DAT_020c1a68;
            *puVar15 = _DAT_020c1a60;
            puVar15[1] = uVar22;
            break;
          }
          lVar14 = lVar14 + 1;
        } while ((int)lVar14 < iVar10);
      }
    }
    if (iVar10 != DAT_0448fca4) {
      DAT_0448fca4 = iVar10;
      DAT_044907c0 = iVar10;
    }
LAB_00e28b77:
    lVar13 = *(long *)(prVar3 + 0x938);
  }
  else if (*(int *)(param_1 + 0x1e4) == 0) {
    uVar20 = *(uint *)(*(long *)(lVar14 + 0x168) + 0xac);
    if ((int)uVar20 < 0) {
      lVar26 = *(long *)(this + 0x60);
    }
    else if ((uVar20 & 0x8000) == 0) {
      lVar26 = *(long *)(this + 0x58);
    }
    else {
      lVar26 = *(long *)(this + 0x68);
    }
LAB_00e28989:
    if (*(rglTexture **)(lVar14 + 0x170) != (rglTexture *)0x0) {
      uVar20 = rglTexture::get_cur_handle0(*(rglTexture **)(lVar14 + 0x170));
      if (uVar20 == DAT_0448fc80) goto LAB_00e28b77;
      DAT_0448fc80 = uVar20;
      rglGraphics_context::set_sampler_state
                (0x448fc00,9,(SamplerState *)(ulong)uVar20,(uint)DAT_0448fda0);
      DAT_044901c0 = 9;
      lVar13 = *(long *)(prVar3 + 0x938);
    }
  }
  else {
LAB_00e27d33:
    lVar26 = *(long *)(this + 0x78);
    if (-1 < *(int *)(*(long *)(lVar14 + 0x168) + 0xac)) {
      lVar26 = *(long *)(this + 0x70);
    }
  }
  lVar14 = *(long *)(lVar26 + 0x378);
  *(long *)(this + 0x38) = lVar26;
  prVar8 = g_pEffect;
  if (((*(byte *)(lVar14 + 0xb0) & 1) == 0) || (rgl_HDR_mode_selected == '\0')) {
    if (((*(byte *)(lVar26 + 0xad) & 0x10) == 0) || (rgl_config._140_4_ == 2)) {
      if (!param_5) {
        iVar10 = 0;
        goto LAB_00e27d77;
      }
      iVar10 = (-(uint)((*(uint *)(*(long *)(lVar13 + 8) + 0xb0) & 0x3000) == 0) & 0xfffffffc) + 5;
    }
    else {
      iVar10 = (-(uint)((*(uint *)(*(long *)(lVar13 + 8) + 0xb0) & 0x3000) == 0) & 0xfffffffe) + 4;
    }
  }
  else {
    iVar10 = 3;
LAB_00e27d77:
    if ((*(uint *)(*(long *)(lVar13 + 8) + 0xb0) & 0x3000) != 0) {
      iVar10 = 4;
    }
  }
  iVar16 = *(int *)(lVar14 + 0xb4 + (long)iVar10 * 4);
  if (*(int *)(this + 0x40) != iVar16) {
    *(int *)(this + 0x40) = iVar16;
    *(int *)(prVar8 + 0x3bc) = iVar16;
    *(long *)(prVar8 + 0x3b0) = lVar14;
    *(int *)(prVar8 + 0x3b8) = iVar10;
    (*__glewUseProgram)();
    lVar13 = *(long *)(prVar3 + 0x938);
  }
  fVar34 = *(float *)(lVar13 + 0xb8);
  fVar28 = *(float *)(lVar13 + 0xbc);
  if ((fVar34 != _DAT_0448fcbc) || (fVar28 != _DAT_0448fcc0)) {
    _DAT_0448fcbc = fVar34;
    _DAT_0448fcc0 = fVar28;
    if (DAT_04490a98 == (undefined8 *)0x0) {
      DAT_04490a98 = operator_new__(0x40);
    }
    puVar15 = DAT_04490a98;
    uVar22 = *(undefined8 *)(lVar13 + 0xc0);
    *DAT_04490a98 = *(undefined8 *)(lVar13 + 0xb8);
    puVar15[1] = uVar22;
    lVar13 = *(long *)(prVar3 + 0x938);
  }
  if ((*(int *)(lVar13 + 0x2c) == 2) || (DAT_0448fc78 == 1)) {
    if (DAT_0448fc7c != 1) {
      DAT_0448fc7c = 1;
      glDisable(0xb44);
      lVar13 = *(long *)(prVar3 + 0x938);
    }
  }
  else if (*(int *)(lVar13 + 0x2c) == 0) {
    if (DAT_0448fc78 != DAT_0448fc7c) {
      DAT_0448fc7c = DAT_0448fc78;
      if (DAT_0448fc78 == 2) {
LAB_00e28cd7:
        glEnable(0xb44);
        glCullFace(0x405);
        lVar13 = *(long *)(prVar3 + 0x938);
      }
      else if (DAT_0448fc78 == 3) goto LAB_00e28938;
    }
  }
  else if (DAT_0448fc78 == 3) {
    if (DAT_0448fc7c != 2) {
      DAT_0448fc7c = 2;
      goto LAB_00e28cd7;
    }
  }
  else if (DAT_0448fc7c != 3) {
    DAT_0448fc7c = 3;
LAB_00e28938:
    glEnable(0xb44);
    glCullFace(0x404);
    lVar13 = *(long *)(prVar3 + 0x938);
  }
  bVar1 = *(byte *)(lVar13 + 0x30);
  if (bVar1 != DAT_0448fc6c) {
    DAT_04490b00 = (uint)bVar1;
    DAT_0448fc6c = bVar1;
  }
  get_world_matrix(this,param_1,prVar3,(rglMatrix_frame *)&local_108);
  if (((*(byte *)(*(long *)(*(long *)(*(long *)(prVar3 + 0x938) + 8) + 0x168) + 0xad) & 1) != 0) &&
     (*(long *)(param_1 + 0x68) != 0)) {
    rglMatrix_frame::operator*
              ((rglMatrix_frame *)&local_88,(rglMatrix_frame *)&local_108,
               (rglMatrix_frame *)(param_1 + 0x2e0));
    rglMatrix_frame::operator*
              (&local_c8,(rglMatrix_frame *)&local_88,(rglMatrix_frame *)(param_1 + 0x2a0));
    if (DAT_044909d8 == (undefined8 *)0x0) {
      DAT_044909d8 = operator_new__(0x100);
    }
    puVar15 = DAT_044909d8;
    *DAT_044909d8 = local_c8;
    puVar15[1] = local_c0;
    puVar15[2] = local_b8;
    puVar15[3] = local_b0;
    puVar15[4] = local_a8;
    puVar15[5] = local_a0;
    puVar15[6] = local_98;
    puVar15[7] = local_90;
  }
  if (DAT_044908d8 == (undefined8 *)0x0) {
    DAT_044908d8 = operator_new__(0x100);
  }
  puVar15 = DAT_044908d8;
  *DAT_044908d8 = local_108;
  puVar15[1] = local_100;
  puVar15[2] = local_f8;
  puVar15[3] = local_f0;
  puVar15[4] = local_e8;
  puVar15[5] = local_e0;
  puVar15[6] = local_d8;
  puVar15[7] = local_d0;
  rglMatrix_frame::operator*((rglMatrix_frame *)&local_c8,(rglMatrix_frame *)&local_108,param_3);
  if (DAT_04490858 == (undefined8 *)0x0) {
    DAT_04490858 = operator_new__(0x100);
  }
  puVar15 = DAT_04490858;
  *DAT_04490858 = local_c8;
  puVar15[1] = local_c0;
  puVar15[2] = local_b8;
  puVar15[3] = local_b0;
  puVar15[4] = local_a8;
  puVar15[5] = local_a0;
  puVar15[6] = local_98;
  puVar15[7] = local_90;
  rglMatrix_frame::operator*(&local_88,(rglMatrix_frame *)&local_c8,param_4);
  if (DAT_04490818 == (undefined8 *)0x0) {
    DAT_04490818 = operator_new__(0x100);
  }
  puVar15 = DAT_04490818;
  *DAT_04490818 = local_88;
  puVar15[1] = local_80;
  puVar15[2] = local_78;
  puVar15[3] = local_70;
  puVar15[4] = local_68;
  puVar15[5] = local_60;
  puVar15[6] = local_58;
  puVar15[7] = local_50;
  if (*(int *)(*(long *)(this + 0x38) + 0xac) < 0) {
    __src = *(void **)(*(long *)(prVar3 + 0x938) + 0x120);
    if (__src == (void *)0x0) {
      puVar15 = *(undefined8 **)(this + 0x50);
      if (DAT_04490a18 == (undefined8 *)0x0) {
        DAT_04490a18 = operator_new__(0x2000);
      }
      puVar7 = DAT_04490a18;
      puVar24 = DAT_04490a18 + 1;
      *DAT_04490a18 = *puVar15;
      puVar7[0xff] = puVar15[0xff];
      lVar14 = (long)puVar7 - (long)((ulong)puVar24 & 0xfffffffffffffff8);
      puVar15 = (undefined8 *)((long)puVar15 - lVar14);
      puVar24 = (undefined8 *)((ulong)puVar24 & 0xfffffffffffffff8);
      for (uVar17 = (ulong)((int)lVar14 + 0x800U >> 3); uVar17 != 0; uVar17 = uVar17 - 1) {
        *puVar24 = *puVar15;
        puVar15 = puVar15 + (ulong)bVar27 * -2 + 1;
        puVar24 = puVar24 + (ulong)bVar27 * -2 + 1;
      }
      DAT_04490a20 = 0x20;
    }
    else {
      uVar20 = *(uint *)(*(long *)(prVar3 + 0x938) + 0x118);
      if (DAT_04490a18 == (undefined8 *)0x0) {
        DAT_04490a18 = operator_new__((ulong)uVar20 << 8);
      }
      memcpy(DAT_04490a18,__src,(ulong)uVar20 << 6);
      DAT_04490a20 = uVar20;
    }
  }
  lVar14 = *(long *)(prVar3 + 0x938);
  iVar10 = *(int *)(lVar14 + 0x1c);
  if (DAT_0448fc4c != iVar10) {
    uVar20 = *(uint *)(lVar14 + 0x1c);
    auVar29._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar29._0_4_ = (float)(uVar20 >> 8 & 0xff) / 255.0;
    auVar30._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar30._0_4_ = (float)(uVar20 >> 0x18) / 255.0;
    DAT_0448fc4c = iVar10;
    if (DAT_0448fed8 == (ulong *)0x0) {
      DAT_0448fed8 = operator_new__(0x40);
    }
    puVar6 = DAT_0448fed8;
    *DAT_0448fed8 = (ulong)(uint)((float)(uVar20 >> 0x10 & 0xff) / 255.0) | auVar29._0_8_ << 0x20;
    puVar6[1] = (ulong)(uint)((float)(uVar20 & 0xff) / 255.0) | auVar30._0_8_ << 0x20;
    lVar14 = *(long *)(prVar3 + 0x938);
  }
  iVar10 = *(int *)(lVar14 + 0x20);
  if (DAT_0448fc50 != iVar10) {
    uVar20 = *(uint *)(lVar14 + 0x20);
    auVar31._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar31._0_4_ = (float)(uVar20 >> 8 & 0xff) / 255.0;
    auVar32._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar32._0_4_ = (float)(uVar20 >> 0x18) / 255.0;
    DAT_0448fc50 = iVar10;
    if (DAT_0448ff18 == (ulong *)0x0) {
      DAT_0448ff18 = operator_new__(0x40);
    }
    puVar6 = DAT_0448ff18;
    *DAT_0448ff18 = (ulong)(uint)((float)(uVar20 >> 0x10 & 0xff) / 255.0) | auVar31._0_8_ << 0x20;
    puVar6[1] = (ulong)(uint)((float)(uVar20 & 0xff) / 255.0) | auVar32._0_8_ << 0x20;
    lVar14 = *(long *)(prVar3 + 0x938);
  }
  uVar20 = 1;
  if ((*(char *)(lVar14 + 0x18) == '\0') &&
     (uVar18 = *(uint *)(*(long *)(lVar14 + 8) + 0xb0) & 0x700, uVar20 = uVar18 >> 8,
     uVar18 == 0x700)) {
    uVar20 = (uint)((*(uint *)(lVar14 + 0x1c) & 0xff000000) != 0xff000000);
  }
  rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc,uVar20);
  lVar14 = *(long *)(prVar3 + 0x938);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(lVar14 + 0x38);
  (*__glewBindBuffer)(0x8892,*(undefined4 *)(lVar14 + 0x40));
  (*__glewBindBuffer)(0x8893,*(undefined4 *)(lVar14 + 0x54));
  lVar13 = *(long *)(prVar3 + 0x938);
  if (*(char *)(lVar13 + 0x30) != '\0') {
    *(undefined4 *)(lVar13 + 0xe4) = 0;
    *(undefined4 *)(lVar13 + 0xf4) = 0;
    *(undefined4 *)(lVar13 + 0x104) = 0;
    *(undefined4 *)(lVar13 + 0x114) = 0x3f800000;
    lVar13 = *(long *)(prVar3 + 0x938);
    if (DAT_04490b58 == (undefined8 *)0x0) {
      DAT_04490b58 = operator_new__(0x100);
    }
    puVar15 = DAT_04490b58;
    *DAT_04490b58 = *(undefined8 *)(lVar13 + 0xd8);
    puVar15[1] = *(undefined8 *)(lVar13 + 0xe0);
    puVar15[2] = *(undefined8 *)(lVar13 + 0xe8);
    puVar15[3] = *(undefined8 *)(lVar13 + 0xf0);
    puVar15[4] = *(undefined8 *)(lVar13 + 0xf8);
    puVar15[5] = *(undefined8 *)(lVar13 + 0x100);
    puVar15[6] = *(undefined8 *)(lVar13 + 0x108);
    puVar15[7] = *(undefined8 *)(lVar13 + 0x110);
  }
  rglGraphics_context::set_vertex_declaration
            ((rglGraphics_context *)&rgl_gc,*(int *)(this + 0x10),(rglOpenGL_effect *)0x0);
  rglOpenGL_effect::CommitChanges(g_pEffect);
  glDrawElements(4,*(undefined4 *)(lVar14 + 0x92c),0x1403,0);
LAB_00e27be5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

