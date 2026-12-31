// rglScene::render(rglRender_context*, bool)  Linux 0xe01170

/* rglScene::render(rglRender_context*, bool) */

void __thiscall rglScene::render(rglScene *this,rglRender_context *param_1,bool param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  rglParticle_system *this_00;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long *plVar13;
  rglRender_context *prVar14;
  float *pfVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  undefined8 *puVar21;
  rglCamera *prVar22;
  long lVar23;
  long *plVar24;
  undefined1 uVar25;
  ulong uVar26;
  long in_FS_OFFSET;
  bool bVar27;
  byte bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [12];
  char local_188 [4];
  float local_184;
  undefined1 local_178 [16];
  undefined8 local_168;
  undefined8 local_160;
  uint local_158;
  uint uStack_154;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  long local_40;
  
  bVar28 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0.75 < (float)rgl_config._152_4_) {
    fVar29 = 96.0;
    iVar11 = 0x40;
  }
  else if ((float)rgl_config._152_4_ <= 0.5) {
    fVar29 = 36.0;
    iVar11 = 0x18;
  }
  else {
    fVar29 = 72.0;
    iVar11 = 0x30;
  }
  iVar5 = *(int *)(this + 0xd8);
  if ((float)iVar5 < fVar29) {
    if (iVar5 < iVar11) {
      if (iVar5 < iVar11 >> 1) {
        fVar29 = *(float *)(this + 0xdc) * 1.05;
      }
      else {
        fVar29 = *(float *)(this + 0xdc);
      }
    }
    else {
      fVar29 = *(float *)(this + 0xdc) * 0.95;
    }
  }
  else {
    fVar29 = *(float *)(this + 0xdc) * 0.5;
  }
  if (fVar29 < 64.0) {
    uVar18 = 0x42800000;
  }
  else {
    uVar18 = (uint)fVar29 & -(uint)(fVar29 < 40000.0) | ~-(uint)(fVar29 < 40000.0) & 0x471c4000;
  }
  uVar17 = *(undefined8 *)(this + 0xa0);
  uVar7 = *(undefined8 *)(this + 0xa8);
  *(uint *)(this + 0xdc) = uVar18;
  *(undefined4 *)(this + 0xd8) = 0;
  *(rglScene **)(param_1 + 0x270) = this;
  uVar26 = 0;
  *(undefined8 *)(param_1 + 0x1fc) = uVar17;
  uVar17 = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(param_1 + 0x204) = uVar7;
  uVar7 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(param_1 + 0x20c) = uVar17;
  *(undefined8 *)(param_1 + 0x214) = uVar7;
  rglCamera::compute_clip_planes((rglCamera *)(param_1 + 0xb8));
  rglRenderer::add_render_context_to_this_frame((rglRenderer *)rgl_renderer,param_1);
  lVar19 = *(long *)(this + 0x158);
  if (*(long *)(this + 0x160) - lVar19 >> 3 != 0) {
    do {
      lVar19 = *(long *)(lVar19 + uVar26 * 8);
      if ((*(long *)(lVar19 + 0x1d8) - *(long *)(lVar19 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
        *(long *)(lVar19 + 0x1d8) = *(long *)(lVar19 + 0x1d0);
      }
      if ((*(long *)(lVar19 + 0x1f0) - *(long *)(lVar19 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
        *(long *)(lVar19 + 0x1f0) = *(long *)(lVar19 + 0x1e8);
      }
      if ((*(long *)(lVar19 + 0x220) - *(long *)(lVar19 + 0x218) >> 1) * -0x5555555555555555 != 0) {
        *(long *)(lVar19 + 0x220) = *(long *)(lVar19 + 0x218);
      }
      if ((*(long *)(lVar19 + 0x1c0) - *(long *)(lVar19 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
        *(long *)(lVar19 + 0x1c0) = *(long *)(lVar19 + 0x1b8);
      }
      lVar12 = *(long *)(lVar19 + 0x200);
      lVar23 = *(long *)(lVar19 + 0x208);
      lVar10 = lVar12;
      if (lVar23 - lVar12 >> 5 != 0) {
        for (; lVar10 != lVar23; lVar10 = lVar10 + 0x20) {
          if (*(void **)(lVar10 + 8) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar10 + 8));
          }
        }
        *(long *)(lVar19 + 0x208) = lVar12;
      }
      lVar19 = *(long *)(this + 0x158);
      uVar26 = uVar26 + 1;
    } while (uVar26 < (ulong)(*(long *)(this + 0x160) - lVar19 >> 3));
  }
  plVar13 = *(long **)(this + 0x118);
  plVar20 = *(long **)(this + 0x110);
  local_188[0] = '\0';
  if ((long)plVar13 - (long)plVar20 >> 3 != 0) {
    if (param_1[0x249] == (rglRender_context)0x0) {
      lVar19 = *(long *)(this + 0xd0);
      if (lVar19 != 0) {
        for (; plVar20 < plVar13; plVar20 = plVar20 + 1) {
          *(undefined1 *)(*plVar20 + 0x170) = 1;
        }
        *(undefined1 *)(lVar19 + 0x170) = 0;
      }
    }
    else {
      if (plVar20 < plVar13) {
        do {
          uVar6 = rgl_config._304_4_;
          lVar19 = *plVar20;
          fVar29 = *(float *)(lVar19 + 0x9c) - *(float *)(param_1 + 0x1b4);
          fVar31 = *(float *)(lVar19 + 0x98) - *(float *)(param_1 + 0x1b0);
          fVar30 = *(float *)(lVar19 + 0xa0) - *(float *)(param_1 + 0x1b8);
          fVar29 = fVar29 * fVar29 + fVar31 * fVar31 + fVar30 * fVar30;
          fVar30 = (float)rgl_config._304_4_ * (float)rgl_config._304_4_;
          *(bool *)(lVar19 + 0x170) = fVar29 < fVar30;
          if (fVar29 < fVar30) {
            uVar25 = 0xff;
            fVar30 = (float)uVar6 * 0.75;
            if (fVar30 * fVar30 < fVar29) {
              fVar31 = SQRT(fVar29);
              if (NAN(fVar31)) {
                fVar31 = sqrtf(fVar29);
                lVar19 = *plVar20;
              }
              fVar29 = (float)uVar6 - fVar30;
              iVar11 = (int)(((fVar29 - (fVar31 - fVar30)) / fVar29) * 255.0);
              if (0xfe < iVar11) {
                iVar11 = 0xff;
              }
              uVar25 = (undefined1)iVar11;
            }
            plVar13 = *(long **)(lVar19 + 0x128);
            plVar24 = *(long **)(lVar19 + 0x120);
            if ((long)plVar13 - (long)plVar24 >> 3 != 0) {
              do {
                lVar12 = *plVar24;
                plVar24 = plVar24 + 1;
                *(undefined1 *)(lVar12 + 0x167) = uVar25;
              } while (plVar24 != plVar13);
            }
            if (*(long *)(lVar19 + 0x110) - (long)*(long **)(lVar19 + 0x108) >> 3 != 0) {
              lVar19 = **(long **)(lVar19 + 0x108);
              lVar12 = (long)*(int *)(lVar19 + 0xc4) * 0x18;
              lVar23 = *(long *)(lVar19 + 0x50 + lVar12) - *(long *)(lVar19 + 0x48 + lVar12);
              if (lVar23 >> 3 != 0) {
                plVar13 = *(long **)(lVar19 + lVar12 + 0x48);
                plVar24 = (long *)(lVar23 + (long)plVar13);
                do {
                  lVar19 = *plVar13;
                  plVar13 = plVar13 + 1;
                  *(undefined1 *)(lVar19 + 0x167) = uVar25;
                } while (plVar13 != plVar24);
              }
            }
          }
          plVar20 = plVar20 + 1;
        } while (plVar20 < *(long **)(this + 0x118));
      }
      if (*(long *)(this + 0xd0) != 0) {
        *(undefined1 *)(*(long *)(this + 0xd0) + 0x170) = 1;
      }
    }
  }
  uVar6 = rgl_config._304_4_;
  plVar13 = *(long **)(this + 0xe0);
  plVar20 = *(long **)(this + 0xe8);
  plVar24 = plVar13;
  if (plVar13 < plVar20) {
    do {
      while( true ) {
        lVar19 = *plVar24;
        if ((*(long *)(lVar19 + 400) != 0) && ((*(byte *)(lVar19 + 0x178) & 0xf0) != 0)) break;
LAB_00e015f1:
        plVar24 = plVar24 + 1;
        if (plVar20 <= plVar24) goto LAB_00e0168c;
      }
      fVar31 = *(float *)(lVar19 + 0x9c) - *(float *)(this + 0x3c4);
      fVar29 = *(float *)(lVar19 + 0x98) - *(float *)(this + 0x3c0);
      fVar30 = *(float *)(lVar19 + 0xa0) - *(float *)(this + 0x3c8);
      fVar29 = fVar29 * fVar29 + fVar31 * fVar31 + fVar30 * fVar30;
      bVar27 = (float)uVar6 * 0.75 * (float)uVar6 * 0.75 <= fVar29;
      *(bool *)(*(long *)(lVar19 + 400) + 0x170) = bVar27;
      if (bVar27) {
        *(bool *)(lVar19 + 0x170) = fVar29 < (float)uVar6 * (float)uVar6;
        goto LAB_00e015f1;
      }
      plVar24 = plVar24 + 1;
      *(undefined1 *)(lVar19 + 0x170) = 1;
    } while (plVar24 < plVar20);
LAB_00e0168c:
    do {
      while (plVar20 = (long *)*plVar13, (char)plVar20[0x2e] != '\0') {
        if ((*(byte *)((long)plVar20 + 0x179) & 1) == 0) {
          iVar11 = rglFrustum::encloses_bounding_box
                             (param_1 + 0xbc,(rglBounding_box *)((long)plVar20 + 0xd4),
                              (rglMatrix_frame *)(plVar20 + 0xd),(rglVec3 *)((long)plVar20 + 0x17c))
          ;
          if (iVar11 == 0) break;
          (**(code **)(*(long *)*plVar13 + 0x60))((long *)*plVar13,this + 0x3c0);
          (**(code **)(*(long *)*plVar13 + 0x58))((long *)*plVar13,param_1,local_188);
        }
        else {
          (**(code **)(*plVar20 + 0x58))(plVar20,param_1,local_188);
        }
        plVar13 = plVar13 + 1;
        if (*(long **)(this + 0xe8) <= plVar13) goto LAB_00e016ff;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 < *(long **)(this + 0xe8));
  }
LAB_00e016ff:
  plVar13 = *(long **)(this + 0xf8);
  if (*(long **)(this + 0xf8) < *(long **)(this + 0x100)) {
    do {
      while ((lVar19 = *plVar13, *(char *)(lVar19 + 0x170) != '\0' &&
             (iVar11 = rglFrustum::encloses_bounding_box
                                 (param_1 + 0xbc,(rglBounding_box *)(lVar19 + 0xd4),
                                  (rglMatrix_frame *)(lVar19 + 0x68),(rglVec3 *)(lVar19 + 0x17c)),
             iVar11 != 0))) {
        plVar20 = plVar13 + 1;
        (**(code **)(*(long *)*plVar13 + 0x60))((long *)*plVar13,this + 0x3c0);
        (**(code **)(*(long *)*plVar13 + 0x58))((long *)*plVar13,param_1,local_188);
        plVar13 = plVar20;
        if (*(long **)(this + 0x100) <= plVar20) goto LAB_00e01782;
      }
      plVar13 = plVar13 + 1;
    } while (plVar13 < *(long **)(this + 0x100));
  }
LAB_00e01782:
  puVar21 = *(undefined8 **)(this + 0x3d0);
  if (puVar21 != *(undefined8 **)(this + 0x3d8)) {
    do {
      this_00 = (rglParticle_system *)*puVar21;
      if (*(int *)(param_1 + 0xbc) < 1) {
LAB_00e0184c:
        rglParticle_system::render(this_00,param_1);
      }
      else {
        prVar14 = param_1;
        do {
          bVar27 = -*(float *)(this_00 + 0x1c0) <=
                   (*(float *)(this_00 + 0x13c) - *(float *)(prVar14 + 0xc4)) *
                   *(float *)(prVar14 + 0xd4) +
                   *(float *)(prVar14 + 0xd0) *
                   (*(float *)(this_00 + 0x138) - *(float *)(prVar14 + 0xc0)) +
                   (*(float *)(this_00 + 0x140) - *(float *)(prVar14 + 200)) *
                   *(float *)(prVar14 + 0xd8);
          if (prVar14 == param_1 + (ulong)(*(int *)(param_1 + 0xbc) - 1) * 0x20) {
            if (bVar27) goto LAB_00e0184c;
            break;
          }
          prVar14 = prVar14 + 0x20;
        } while (bVar27);
      }
      puVar21 = puVar21 + 1;
    } while (*(undefined8 **)(this + 0x3d8) != puVar21);
  }
  lVar19 = *(long *)(this + 0x158);
  uVar26 = 0;
  if (*(long *)(this + 0x160) - lVar19 >> 3 != 0) {
    do {
      prVar14 = *(rglRender_context **)(lVar19 + uVar26 * 8);
      uVar26 = uVar26 + 1;
      prVar14[0x2cc] = (rglRender_context)0x1;
      prVar14[0x2ec] = (rglRender_context)0x1;
      local_168 = 0x3f800000;
      local_160 = local_160 & 0xffffffff00000000;
      local_158 = 0;
      uStack_154 = 0x3f800000;
      local_150 = local_150 & 0xffffffff00000000;
      local_148 = 0;
      local_140 = CONCAT44(local_140._4_4_,0x3f800000);
      local_138 = 0;
      local_130 = local_130 & 0xffffffff00000000;
      rglMesh::render(prVar14,(rglMatrix_frame *)param_1);
      lVar19 = *(long *)(this + 0x158);
    } while (uVar26 < (ulong)(*(long *)(this + 0x160) - lVar19 >> 3));
  }
  if ((param_2) && (local_188[0] != '\0')) {
    if (*(long *)(param_1 + 0x68) == 0) {
      puVar16 = ::operator_new(800);
      puVar16[4] = 0;
      puVar16[5] = 0;
      puVar16[6] = 0;
      *(undefined4 *)(puVar16 + 0x10) = 0;
      *(undefined4 *)((long)puVar16 + 0x84) = 0;
      *(undefined4 *)(puVar16 + 0x11) = 0;
      *(undefined4 *)((long)puVar16 + 0x8c) = 0;
      *(undefined4 *)(puVar16 + 0x12) = 0;
      *(undefined4 *)((long)puVar16 + 0x94) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x13) = 0xffffffff;
      *(undefined4 *)((long)puVar16 + 0x9c) = 0;
      *(undefined4 *)(puVar16 + 0x14) = 0;
      *(undefined4 *)((long)puVar16 + 0xa4) = 0;
      *(undefined4 *)(puVar16 + 0x15) = 0;
      *(undefined4 *)((long)puVar16 + 0xac) = 0;
      *(undefined4 *)(puVar16 + 0x16) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0xb4) = 0xffffffff;
      *(undefined4 *)(puVar16 + 0x30) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0x184) = 0;
      *(undefined4 *)(puVar16 + 0x31) = 0;
      *(undefined4 *)(puVar16 + 0x32) = 0;
      *(undefined4 *)((long)puVar16 + 0x194) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x33) = 0;
      *(undefined4 *)(puVar16 + 0x34) = 0;
      *(undefined4 *)((long)puVar16 + 0x1a4) = 0;
      *(undefined4 *)(puVar16 + 0x35) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x36) = 0;
      *(undefined4 *)((long)puVar16 + 0x1b4) = 0;
      *(undefined4 *)(puVar16 + 0x37) = 0;
      *(undefined1 *)(puVar16 + 0x17) = 1;
      *(undefined1 *)((long)puVar16 + 0xb9) = 0;
      *(undefined4 *)(puVar16 + 0x38) = 0xbf800000;
      *(undefined4 *)((long)puVar16 + 0x1c4) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0x1cc) = 0xbf800000;
      *(undefined4 *)(puVar16 + 0x39) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x3a) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0x1d4) = 0x447a0000;
      rglCamera::compute_clip_planes((rglCamera *)(puVar16 + 0x17));
      *(undefined4 *)((long)puVar16 + 0x1fc) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x40) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0x204) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x41) = 0x3f800000;
      puVar16[0x45] = 0;
      puVar16[0x46] = 0;
      *(undefined8 *)((long)puVar16 + 0x20c) = *(undefined8 *)((long)puVar16 + 0x1fc);
      puVar16[0x47] = 0;
      puVar16[0x4b] = 0;
      puVar16[0x4c] = 0;
      puVar16[0x4d] = 0;
      puVar16[0x4f] = 0;
      puVar16[0x50] = 0;
      puVar16[0x51] = 0;
      puVar16[8] = 0;
      puVar16[0xd] = 0;
      *(undefined4 *)((long)puVar16 + 0x1ec) = 0;
      *(undefined4 *)(puVar16 + 0x3e) = 0;
      *(undefined1 *)(puVar16 + 0x3c) = 0;
      *(undefined1 *)((long)puVar16 + 0x1e2) = 0;
      *(undefined1 *)((long)puVar16 + 0x1e3) = 0;
      *(undefined4 *)((long)puVar16 + 0x1e4) = 0;
      *(undefined4 *)(puVar16 + 0x44) = 0;
      *(undefined8 *)((long)puVar16 + 0x214) = *(undefined8 *)((long)puVar16 + 0x204);
      puVar16[9] = 0;
      puVar16[0x4e] = 0;
      *(undefined1 *)(puVar16 + 0x3d) = 0;
      puVar16[0x4a] = 0;
      *(undefined1 *)((long)puVar16 + 0x241) = 0;
      *(undefined1 *)((long)puVar16 + 0x1ea) = 0;
      *(undefined1 *)(puVar16 + 0x49) = 1;
      uVar6 = *(undefined4 *)(param_1 + 0x244);
      *(undefined1 *)((long)puVar16 + 0x249) = 1;
      puVar16[7] = 0;
      *(undefined1 *)(puVar16 + 0x48) = 0;
      puVar16[0x53] = 0;
      *(undefined4 *)((long)puVar16 + 0x244) = uVar6;
      uVar6 = *(undefined4 *)(param_1 + 0x21c);
      *(undefined4 *)(puVar16 + 10) = 0xffffffff;
      *(undefined1 *)(puVar16 + 0xc) = 0;
      *(undefined1 *)((long)puVar16 + 0x61) = 0;
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0;
      *(undefined4 *)(puVar16 + 0xe) = 0;
      *(undefined4 *)((long)puVar16 + 0x74) = 0;
      puVar16[0xf] = 0;
      *(undefined4 *)(puVar16 + 0x52) = 0;
      *(undefined8 **)(param_1 + 0x68) = puVar16;
      *(float *)(puVar16 + 0x3f) = -(local_184 - 0.25);
      *(undefined4 *)(puVar16 + 0x10) = 0;
      *(undefined4 *)((long)puVar16 + 0x84) = 0;
      *(undefined4 *)(puVar16 + 0x11) = 0x100;
      *(undefined4 *)((long)puVar16 + 0x8c) = 0x100;
      *(undefined4 *)(puVar16 + 0x12) = 0;
      *(undefined4 *)((long)puVar16 + 0x94) = 0x3f800000;
      *(undefined4 *)(puVar16 + 0x13) = 0x100;
      *(undefined1 *)((long)puVar16 + 0x1e1) = 1;
      *(undefined4 *)((long)puVar16 + 500) = 0x3f800000;
      *(undefined4 *)((long)puVar16 + 0x21c) = uVar6;
      bVar27 = rgl_HDR_mode_selected == '\0';
      *(undefined1 *)((long)puVar16 + 0x1e9) = 1;
      prVar22 = (rglCamera *)(param_1 + 0xb8);
      puVar21 = &local_168;
      for (lVar19 = 0x25; lVar19 != 0; lVar19 = lVar19 + -1) {
        *puVar21 = *(undefined8 *)prVar22;
        prVar22 = prVar22 + (ulong)bVar28 * -0x10 + 8;
        puVar21 = puVar21 + (ulong)bVar28 * -2 + 1;
      }
      puVar21 = &local_168;
      prVar22 = (rglCamera *)(puVar16 + 0x17);
      for (lVar19 = 0x25; lVar19 != 0; lVar19 = lVar19 + -1) {
        *(undefined8 *)prVar22 = *puVar21;
        puVar21 = puVar21 + (ulong)bVar28 * -2 + 1;
        prVar22 = prVar22 + (ulong)bVar28 * -0x10 + 8;
      }
      if (rgl_DOF_mode_selected == '\0') {
        uVar18 = -(uint)bVar27 & 0xffffffa5;
      }
      else {
        uVar18 = -(uint)bVar27 & 0xffffffa4;
      }
      lVar19 = rglResource_manager::get_free_render_target_texture
                         ((rglResource_manager *)rgl_rm,0x100,0x100,uVar18 + 0x71,1,0,0);
      *(undefined4 *)(lVar19 + 0xb8) = 0x300000;
      *(long *)(param_1 + 0x40) = lVar19;
      uVar17 = rglResource_manager::get_free_depth_stencil_surface(rgl_rm,0x100,0x100,0x50,0);
      *(undefined8 *)(param_1 + 0x58) = uVar17;
      *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x48) = uVar17;
    }
    if (*(char *)(*(long *)(param_1 + 0x40) + 0xac) != '\0') {
      rglRender_context::reset_rc(*(rglRender_context **)(param_1 + 0x68));
      if (((rgl_config._196_4_ != 0) && (cur_game != 0)) && (*(int *)(cur_game + 0x19634) != 0)) {
        rglString::rglString((rglString *)&local_168,"RENDERING REFLECTIONS;");
                    /* try { // try from 00e01ea8 to 00e01eac has its CatchHandler @ 00e023c1 */
        rglString::append((rglString *)&DAT_0449f290,(rglString *)&local_168);
        rglString::~rglString((rglString *)&local_168);
        rglString::rglString((rglString *)&local_168," ");
                    /* try { // try from 00e01eca to 00e01ece has its CatchHandler @ 00e023ae */
        rglString::append((rglString *)&DAT_0449f290,(rglString *)&local_168);
        rglString::~rglString((rglString *)&local_168);
        if (DAT_0449f284 != '\0') {
          (**(code **)(rgl_debug + 0xd8))(&rgl_debug);
        }
      }
      lVar19 = *(long *)(param_1 + 0x68);
      *(uint *)(lVar19 + 0x21c) = *(uint *)(lVar19 + 0x21c) | 0x300;
      if (((byte)param_1[0x21d] & 0x40) == 0) {
        fVar29 = local_184 + local_184;
      }
      else {
        fVar29 = 0.0;
        local_184 = 0.0;
      }
      local_168 = *(undefined8 *)(param_1 + 0x180);
      uVar26 = *(ulong *)(param_1 + 400);
      local_148 = *(undefined8 *)(param_1 + 0x1a0);
      local_150 = CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x198) >> 0x20),
                           *(undefined4 *)(param_1 + 0x198));
      local_158 = *(uint *)(param_1 + 400) ^ 0x80000000;
      local_138 = *(undefined8 *)(param_1 + 0x1b0);
      local_160._4_4_ = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x188) >> 0x20);
      local_160 = CONCAT44(local_160._4_4_,*(undefined4 *)(param_1 + 0x188)) ^ 0x80000000;
      uStack_154 = *(uint *)(param_1 + 0x194) ^ 0x80000000;
      local_130 = CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x1b8) >> 0x20),
                           fVar29 - *(float *)(param_1 + 0x1b8));
      local_140._4_4_ = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x1a8) >> 0x20);
      local_140 = CONCAT44(local_140._4_4_,*(undefined4 *)(param_1 + 0x1a8)) ^ 0x80000000;
      *(undefined8 *)(lVar19 + 0x180) = local_168;
      *(ulong *)(lVar19 + 0x188) = local_160;
      *(ulong *)(lVar19 + 400) = uVar26 ^ 0x8000000080000000;
      *(ulong *)(lVar19 + 0x198) = local_150;
      *(undefined8 *)(lVar19 + 0x1a0) = local_148;
      *(ulong *)(lVar19 + 0x1a8) = local_140;
      *(undefined8 *)(lVar19 + 0x1b0) = local_138;
      *(ulong *)(lVar19 + 0x1b8) = local_130;
      rglCamera::compute_clip_planes((rglCamera *)(lVar19 + 0xb8));
      lVar19 = *(long *)(param_1 + 0x68);
      uVar17 = *(undefined8 *)(this + 0xa8);
      uVar7 = *(undefined8 *)(param_1 + 0x40);
      *(undefined8 *)(lVar19 + 0x1fc) = *(undefined8 *)(this + 0xa0);
      uVar8 = *(undefined8 *)(this + 0xb0);
      *(undefined8 *)(lVar19 + 0x204) = uVar17;
      uVar17 = *(undefined8 *)(this + 0xb8);
      *(undefined8 *)(lVar19 + 0x38) = uVar7;
      uVar7 = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar19 + 0x20c) = uVar8;
      *(undefined8 *)(lVar19 + 0x214) = uVar17;
      *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x48) = uVar7;
      *(rglScene **)(*(long *)(param_1 + 0x68) + 0x270) = this;
      lVar19 = *(long *)(param_1 + 0x68);
      *(rglScene **)(lVar19 + 0x250) = this + 0x170;
      std::vector<rglLight*,std::allocator<rglLight*>>::operator=
                ((vector<rglLight*,std::allocator<rglLight*>> *)(lVar19 + 0x228),
                 (vector *)(this + 0x140));
      local_178[0] = 0;
      if (rgl_config._216_4_ == 0) {
        plVar13 = *(long **)(this + 0xe0);
        if (plVar13 < *(long **)(this + 0xe8)) {
          do {
            auVar32 = rglMatrix_frame::transform_to_parent
                                ((rglMatrix_frame *)(*plVar13 + 0x68),(rglVec3 *)(*plVar13 + 0xf4));
            pcVar9 = *(code **)(*(long *)*plVar13 + 0x30);
            if (pcVar9 == rglEntity::radius) {
              pfVar15 = (float *)(*plVar13 + 0x104);
            }
            else {
              pfVar15 = (float *)(*pcVar9)();
            }
            lVar19 = *(long *)(param_1 + 0x68);
            if (*(int *)(lVar19 + 0xbc) < 1) {
LAB_00e01de0:
              plVar20 = (long *)*plVar13;
              fVar29 = *(float *)((long)plVar20 + 0xf4);
              fVar30 = *(float *)(plVar20 + 0x1f);
              fVar31 = *(float *)(lVar19 + 0x1ec);
              fVar1 = *(float *)(lVar19 + 0x1f0);
              fVar2 = *(float *)((long)plVar20 + 0xfc);
              fVar3 = *(float *)(lVar19 + 500);
              fVar4 = *(float *)(lVar19 + 0x1f8);
              if (*(code **)(*plVar20 + 0x30) == rglEntity::radius) {
                pfVar15 = (float *)((long)plVar20 + 0x104);
              }
              else {
                pfVar15 = (float *)(**(code **)(*plVar20 + 0x30))();
              }
              if (-*pfVar15 < (fVar2 * fVar3 + fVar29 * fVar31 + fVar30 * fVar1) - fVar4) {
                (**(code **)(*(long *)*plVar13 + 0x58))
                          ((long *)*plVar13,*(undefined8 *)(param_1 + 0x68),local_178);
              }
            }
            else {
              lVar12 = lVar19;
              do {
                bVar27 = -*pfVar15 <=
                         (auVar32._4_4_ - *(float *)(lVar12 + 0xc4)) * *(float *)(lVar12 + 0xd4) +
                         *(float *)(lVar12 + 0xd0) * (auVar32._0_4_ - *(float *)(lVar12 + 0xc0)) +
                         (auVar32._8_4_ - *(float *)(lVar12 + 200)) * *(float *)(lVar12 + 0xd8);
                if (lVar12 == (ulong)(*(int *)(lVar19 + 0xbc) - 1) * 0x20 + lVar19) {
                  if (bVar27) goto LAB_00e01de0;
                  break;
                }
                lVar12 = lVar12 + 0x20;
              } while (bVar27);
            }
            plVar13 = plVar13 + 1;
          } while (plVar13 < *(long **)(this + 0xe8));
        }
      }
      else {
        plVar13 = *(long **)(this + 0xc0);
        if (plVar13 != (long *)0x0) {
          (**(code **)(*plVar13 + 0x58))(plVar13,*(undefined8 *)(param_1 + 0x68),local_178);
        }
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

