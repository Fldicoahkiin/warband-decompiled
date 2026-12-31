// Map_window::handle_mouse()  Linux 0xf53300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::handle_mouse() */

void __thiscall Map_window::handle_mouse(Map_window *this)

{
  float *pfVar1;
  rglHash_vector<Party> *prVar2;
  long lVar3;
  rglQuad *prVar4;
  long *plVar5;
  bool bVar6;
  rglMeta_mesh *prVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  rglMesh *this_00;
  rglMaterial *prVar12;
  rglMeta_mesh *prVar13;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar14;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  Party *pPVar20;
  rglString *prVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined4 uVar24;
  ulong uVar25;
  Game *pGVar26;
  rglVec3 *prVar27;
  rglVec3 *this_01;
  uint uVar28;
  float *pfVar29;
  ulong unaff_R14;
  int iVar30;
  long in_FS_OFFSET;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  float fStack_20658;
  long lStack_20640;
  float fStack_20634;
  float fStack_20630;
  float fStack_2062c;
  ulong uStack_20628;
  float fStack_20620;
  int iStack_2061c;
  int iStack_20614;
  rglMesh *prStack_20610;
  undefined8 auStack_20608 [2];
  float fStack_205f8;
  float fStack_205f4;
  float fStack_205f0;
  undefined8 uStack_205e8;
  ulong uStack_205e0;
  undefined8 uStack_205d8;
  undefined8 uStack_205d0;
  undefined **ppuStack_205c8;
  undefined4 uStack_205c0;
  undefined4 uStack_205bc;
  undefined4 uStack_205b8;
  undefined4 uStack_205b4;
  undefined4 uStack_205b0;
  undefined4 uStack_205ac;
  undefined4 uStack_205a8;
  undefined8 uStack_205a0;
  undefined4 uStack_20598;
  undefined4 uStack_20594;
  undefined4 uStack_20590;
  undefined4 uStack_20588;
  undefined4 uStack_20584;
  undefined4 uStack_20580;
  undefined8 uStack_20568;
  undefined8 uStack_20560;
  float fStack_20558;
  undefined **ppuStack_20548;
  undefined4 uStack_20540;
  undefined4 uStack_2053c;
  undefined4 uStack_20538;
  undefined4 uStack_20534;
  undefined4 uStack_20530;
  undefined4 uStack_2052c;
  undefined4 uStack_20528;
  undefined8 uStack_20520;
  undefined4 uStack_20518;
  undefined4 uStack_20514;
  undefined4 uStack_20510;
  undefined4 uStack_20508;
  undefined4 uStack_20504;
  undefined4 uStack_20500;
  undefined1 auStack_204f8 [16];
  undefined1 auStack_204e8 [16];
  undefined8 uStack_204d8;
  ulong uStack_204d0;
  undefined8 uStack_204c8;
  ulong uStack_204c0;
  undefined4 uStack_204b8;
  rglString arStack_204a8 [160];
  float fStack_20408;
  float fStack_20404;
  float fStack_20368;
  float fStack_20364;
  long alStack_20360 [99];
  float fStack_20048;
  float fStack_20044;
  float fStack_20040;
  float fStack_10048;
  float fStack_10044;
  float afStack_10040 [6];
  undefined4 uStack_10028;
  undefined4 uStack_10024;
  undefined4 uStack_10020;
  undefined4 uStack_10018;
  undefined4 uStack_10014;
  undefined4 uStack_10010;
  
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  if ((rgl_renderer[0xd6ac] == '\0') ||
     ((DAT_020b5080 != '\0' && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))))) {
    if (handle_mouse()::mouse_change_applied == '\0') {
      rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true);
      prVar13 = DAT_020b0e30;
      if (DAT_020b0e30 != (rglMeta_mesh *)0x0) {
        rglMeta_mesh::~rglMeta_mesh(DAT_020b0e30);
        ::operator_delete(prVar13);
      }
      DAT_020b0e30 = (rglMeta_mesh *)0x0;
      this[0x48c] = (Map_window)0x1;
    }
    if (-1 < *(int *)(this + 0x484)) goto LAB_00f542cd;
LAB_00f536f1:
    this_01 = (rglVec3 *)&fStack_10048;
    prVar27 = (rglVec3 *)&fStack_20048;
    lVar19 = *(long *)(this + 0x158);
    fVar31 = *(float *)(lVar19 + 0x4f0);
    fStack_20044 = *(float *)(lVar19 + 0x4ec) +
                   (*(float *)(lVar19 + 0x4e8) - *(float *)(lVar19 + 0x4ec)) *
                   ((DAT_020b0204 - *(float *)(lVar19 + 0x1a8)) / *(float *)(lVar19 + 0x1b8));
    fStack_20048 = *(float *)(lVar19 + 0x4e0) +
                   (*(float *)(lVar19 + 0x4e4) - *(float *)(lVar19 + 0x4e0)) *
                   ((DAT_020b0200 - *(float *)(lVar19 + 0x1a4)) / *(float *)(lVar19 + 0x1b4));
    fStack_20040 = -fVar31;
    afStack_10040[0] = *(float *)(lVar19 + 0x4f4);
    if (*(char *)(lVar19 + 0x3d8) != '\0') {
      fStack_10048 = (fStack_20048 * afStack_10040[0]) / fVar31;
      fStack_10044 = (fStack_20044 * afStack_10040[0]) / fVar31;
    }
    afStack_10040[0] = -afStack_10040[0];
    auVar40 = rglMatrix_frame::transform_to_parent((rglMatrix_frame *)(lVar19 + 0x4a0),prVar27);
    uVar17 = auVar40._8_8_;
    fVar35 = auVar40._8_4_;
    fVar32 = auVar40._0_4_;
    fVar39 = auVar40._4_4_;
    auVar40 = rglMatrix_frame::transform_to_parent((rglMatrix_frame *)(lVar19 + 0x4a0),this_01);
    fStack_20634 = auVar40._0_4_;
    fVar31 = auVar40._4_4_;
    fStack_205f8 = fStack_20634 - fVar32;
    fStack_20620 = auVar40._8_4_;
    fStack_205f4 = fVar31 - fVar39;
    fStack_205f0 = fStack_20620 - fVar35;
    rglVec3::normalize((rglVec3 *)&fStack_205f8);
    lVar19 = *(long *)(basic_game._31976_8_ + 0x130);
    fStack_20630 = fVar39;
    fStack_2062c = fVar32;
    if (lVar19 == 0) {
      uStack_20628 = uVar17 & 0xffffffff;
    }
    else {
      fVar33 = *(float *)(lVar19 + 0x70);
      if (fVar35 < fVar33) {
        fVar34 = ABS((fVar33 - fVar35) / fStack_205f0);
        fStack_20630 = fStack_205f4 * fVar34 + fVar39;
        fStack_2062c = fVar32 + fStack_205f8 * fVar34;
        uStack_20628 = (ulong)(uint)(fVar34 * fStack_205f0 + fVar35);
        if (fStack_20620 < fVar33) goto LAB_00f538c5;
      }
      else {
        uStack_20628 = uVar17 & 0xffffffff;
        if (fStack_20620 < fVar33) {
LAB_00f538c5:
          fVar33 = ABS((fVar33 - fStack_20620) / fStack_205f0);
          fStack_20634 = fStack_20634 - fStack_205f8 * fVar33;
          fVar31 = fVar31 - fStack_205f4 * fVar33;
          fStack_20620 = fStack_20620 - fVar33 * fStack_205f0;
        }
      }
      fVar33 = *(float *)(lVar19 + 0x80);
      if (fVar33 < (float)uStack_20628) {
        fVar34 = ABS(((float)uStack_20628 - fVar33) / fStack_205f0);
        fStack_2062c = fStack_205f8 * fVar34 + fStack_2062c;
        fStack_20630 = fStack_205f4 * fVar34 + fStack_20630;
        uStack_20628 = (ulong)(uint)(fVar34 * fStack_205f0 + (float)uStack_20628);
      }
      if (fVar33 < fStack_20620) {
        fVar33 = ABS((fStack_20620 - fVar33) / fStack_205f0);
        fStack_20634 = fStack_20634 - fStack_205f8 * fVar33;
        fVar31 = fVar31 - fStack_205f4 * fVar33;
        fStack_20620 = fStack_20620 - fVar33 * fStack_205f0;
      }
    }
    uStack_20540 = 0xffffffff;
    uStack_2053c = 8;
    uStack_20538 = 0xffffffff;
    uStack_20534 = 100000000;
    auStack_204f8._0_8_ = CONCAT44(fStack_20630,fStack_2062c);
    uStack_20530 = 100000000;
    uStack_2052c = 0xfa0a1f00;
    uStack_20528 = 0xfa0a1f00;
    uStack_20518 = 0;
    uStack_20514 = 0;
    auStack_204f8._8_8_ = uVar17 & 0xffffffff00000000 | uStack_20628;
    auStack_204e8._0_8_ = CONCAT44(fVar31,fStack_20634);
    uStack_20510 = 0;
    uStack_20508 = 0;
    uStack_20504 = 0;
    auStack_204e8._8_8_ = auVar40._8_8_ & 0xffffffff00000000 | (ulong)(uint)fStack_20620;
    uStack_20500 = 0;
    uStack_20520 = 0;
    ppuStack_20548 = &PTR__rglCapsule_01419a20;
    uStack_204b8 = 0;
    fStack_10048 = 1.0;
    fStack_10044 = 0.0;
    afStack_10040[0] = 0.0;
    afStack_10040[2] = 0.0;
    afStack_10040[3] = 1.0;
    afStack_10040[4] = 0.0;
    uStack_10028 = 0;
    uStack_10024 = 0;
    uStack_10020 = 0x3f800000;
    uStack_10018 = 0;
    uStack_10014 = 0;
    uStack_10010 = 0;
    uStack_204d8 = auStack_204f8._0_8_;
    uStack_204d0 = auStack_204f8._8_8_;
    uStack_204c8 = auStack_204e8._0_8_;
    uStack_204c0 = auStack_204e8._8_8_;
    auStack_204f8 =
         rglMatrix_frame::transform_to_parent((rglMatrix_frame *)this_01,(rglVec3 *)&uStack_204d8);
    auStack_204e8 =
         rglMatrix_frame::transform_to_parent((rglMatrix_frame *)this_01,(rglVec3 *)&uStack_204c8);
    fStack_10048 = fStack_20634;
    fStack_20368 = fStack_2062c;
    fStack_20364 = fStack_20630;
    fStack_10044 = fVar31;
    rglScene_map::get_body_parts_near_ray
              ((rglScene_map *)basic_game._31976_8_,(rglVec2 *)&fStack_20368,(rglVec2 *)this_01,
               0x1200110,(rglBody_part **)prVar27,&iStack_20614);
    if (iStack_20614 < 1) {
      fStack_20658 = 1e+12;
      iStack_2061c = -1;
      fStack_20620 = -NAN;
      fStack_20630 = -NAN;
    }
    else {
      iStack_2061c = -1;
      fStack_20658 = 1e+12;
      iVar9 = 0;
      do {
        while( true ) {
          iVar30 = iVar9;
          iVar9 = (**(code **)(**(long **)prVar27 + 0x10))();
          if (iVar9 == 2) break;
LAB_00f53ca0:
          prVar27 = prVar27 + 8;
          iVar9 = iVar30 + 1;
          if (iStack_20614 <= iVar30 + 1) goto LAB_00f53e0d;
        }
        iVar9 = rgl_intersect_bodies
                          (*(rglBody_part **)prVar27,(rglBody_part *)&ppuStack_20548,0,
                           (rglIntersection *)0x0);
        if (iVar9 == 0) goto LAB_00f53ca0;
        lVar19 = *(long *)prVar27;
        fVar34 = ((*(float *)(lVar19 + 0x54) - fStack_20630) * *(float *)(lVar19 + 0xd4) +
                  (*(float *)(lVar19 + 0x50) - fStack_2062c) * *(float *)(lVar19 + 0xd0) +
                 (*(float *)(lVar19 + 0x58) - (float)uStack_20628) * *(float *)(lVar19 + 0xd8)) /
                 (*(float *)(lVar19 + 0xd8) * (fStack_20620 - (float)uStack_20628) +
                 *(float *)(lVar19 + 0xd4) * (fVar31 - fStack_20630) +
                 *(float *)(lVar19 + 0xd0) * (fStack_20634 - fStack_2062c));
        fVar33 = fVar34 * (fStack_20634 - fStack_2062c) + fStack_2062c;
        fVar37 = (fVar31 - fStack_20630) * fVar34 + fStack_20630;
        fVar36 = (fStack_20620 - (float)uStack_20628) * fVar34 + (float)uStack_20628;
        fVar34 = fVar33 - fVar32;
        fVar38 = fVar37 - fVar39;
        uVar16 = CONCAT44(fVar37,fVar33);
        fVar33 = fVar36 - fVar35;
        unaff_R14 = unaff_R14 & 0xffffffff00000000 | (ulong)(uint)fVar36;
        fVar33 = fVar34 * fVar34 + fVar38 * fVar38 + fVar33 * fVar33;
        if (fStack_20658 <= fVar33) goto LAB_00f53ca0;
        prVar27 = prVar27 + 8;
        iVar9 = iVar30 + 1;
        iStack_2061c = iVar30;
        uStack_205e8 = uVar16;
        uStack_205e0 = unaff_R14;
        fStack_20658 = fVar33;
      } while (iVar30 + 1 < iStack_20614);
LAB_00f53e0d:
      if (iStack_2061c == -1) {
        fStack_20620 = (float)iStack_2061c;
        fStack_20630 = (float)iStack_2061c;
      }
      else {
        fStack_20620 = *(float *)(alStack_20360[(long)iStack_2061c + 99] + 8);
        fStack_20630 = *(float *)((long)(int)fStack_20620 * 0x90 +
                                  *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24);
      }
    }
    uVar16 = basic_game._31976_8_;
    puVar22 = *(undefined8 **)(basic_game._31976_8_ + 0xe0);
    if (puVar22 < *(undefined8 **)(basic_game._31976_8_ + 0xe8)) {
      iVar9 = 0;
      do {
        uVar17 = (**(code **)(*(long *)*puVar22 + 0x10))();
        if ((int)uVar17 == 9) {
LAB_00f548f0:
          lVar19 = (long)iVar9;
          iVar9 = iVar9 + 1;
          *(undefined8 *)(afStack_10040 + lVar19 * 2 + -2) = *puVar22;
        }
        else if ((uVar17 & 1) != 0) {
          uVar25 = 9;
          do {
            uVar17 = uVar17 >> 1 & 0x7fffffff;
            uVar25 = uVar25 >> 1;
          } while ((((uint)uVar17 ^ (uint)uVar25) & 1) == 0);
          if ((uint)uVar25 == 0) goto LAB_00f548f0;
        }
        puVar22 = puVar22 + 1;
      } while (puVar22 < *(undefined8 **)(uVar16 + 0xe8));
      if (iVar9 == 0) goto LAB_00f54c45;
      iVar30 = 0;
      lStack_20640 = 0;
      fStack_20658 = fStack_20658 + 1.0;
LAB_00f53f55:
      do {
        lVar19 = *(long *)this_01;
        if (*(char *)(lVar19 + 0x170) != '\0') {
          if (*(rglBody_part **)(lVar19 + 0xa8) != (rglBody_part *)0x0) {
            iVar10 = rgl_intersect_bodies
                               (*(rglBody_part **)(lVar19 + 0xa8),(rglBody_part *)&ppuStack_20548,0,
                                (rglIntersection *)0x0);
            if (iVar10 != 0) {
              if (*(int *)(lVar19 + 0x1b0) - 1U < 2) {
                lVar18 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(lVar19 + 0x14));
                if ((((*(ulong *)(lVar18 + 600) & 0x80100) == 0) &&
                    (*(int *)(lVar19 + 0x14) != *(int *)(cur_game + 0x738))) && (iVar30 < 100)) {
                  lVar18 = (long)iVar30;
                  iVar30 = iVar30 + 1;
                  alStack_20360[lVar18 + -1] = lVar19;
                }
                fVar34 = fVar39 - *(float *)(lVar19 + 0x9c);
                fVar31 = fVar32 - *(float *)(lVar19 + 0x98);
                fVar33 = fVar35 - *(float *)(lVar19 + 0xa0);
                fVar31 = fVar31 * fVar31 + fVar34 * fVar34 + fVar33 * fVar33;
                if (*(int *)(lVar19 + 0x1b0) != 1) goto LAB_00f53f31;
                fVar31 = fVar31 - 0.4;
                if (*(uint *)(lVar19 + 0x14) == *(uint *)(cur_game + 0x738)) {
                  fVar31 = fVar31 + 0.35;
                }
                if (fStack_20658 <= fVar31) goto LAB_00f53f48;
                lVar18 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(lVar19 + 0x14));
                if ((*(ulong *)(lVar18 + 600) & 0x80100) != 0) {
                  this_01 = this_01 + 8;
                  if (this_01 == (rglVec3 *)(afStack_10040 + (ulong)(iVar9 - 1) * 2)) break;
                  goto LAB_00f53f55;
                }
              }
              else {
                fVar34 = fVar39 - *(float *)(lVar19 + 0x9c);
                fVar31 = fVar32 - *(float *)(lVar19 + 0x98);
                fVar33 = fVar35 - *(float *)(lVar19 + 0xa0);
                fVar31 = fVar31 * fVar31 + fVar34 * fVar34 + fVar33 * fVar33;
LAB_00f53f31:
                if (fStack_20658 <= fVar31) goto LAB_00f53f48;
              }
              lStack_20640 = lVar19;
              fStack_20658 = fVar31;
            }
          }
        }
LAB_00f53f48:
        this_01 = this_01 + 8;
      } while (this_01 != (rglVec3 *)(afStack_10040 + (ulong)(iVar9 - 1) * 2));
      if (NAN(SQRT(fStack_20658))) {
        sqrtf(fStack_20658);
      }
      fVar33 = fStack_20364;
      fVar31 = fStack_20368;
      pGVar26 = cur_game;
      _DAT_020b0e38 = 0x40200000;
      if (lStack_20640 == 0) goto LAB_00f54c5d;
      if (*(int *)(cur_game + 0x19630) == 0) {
        if (((DAT_0449e624 == 0) && (DAT_0449ea24 != 0)) && (this[0x480] == (Map_window)0x0)) {
          *(undefined4 *)(cur_game + 0x145bc) = 0;
          *(undefined4 *)(pGVar26 + 0x145c0) = 0xffffffff;
          iVar9 = *(int *)(lStack_20640 + 0x14);
          *(int *)(this + 0x488) = iVar9;
          Game::run_game_script(pGVar26,0x19,iVar9,0);
          if (0 < *(int *)(cur_game + 0x145bc)) {
            *(undefined4 *)(this + 0x484) = 0;
            set_context_menu(this,*(int *)(this + 0x488));
          }
        }
        else if ((((DAT_0449e620 == 0) && (DAT_0449ea20 != 0)) ||
                 ((DAT_0449e694 == 0 && (DAT_0449ea94 != 0)))) && (1 < iVar30)) {
          if (iVar30 == 2) {
            lVar19 = CONCAT44(fStack_20364,fStack_20368);
            lVar18 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar19 + 0x14)
                               );
            iVar9 = *(int *)(lVar18 + 0x230);
            lVar18 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(alStack_20360[0] + 0x14));
            pGVar26 = cur_game;
            if (iVar9 == *(int *)(lVar18 + 0x230)) goto LAB_00f54160;
            *(undefined4 *)(cur_game + 0x145bc) = 2;
            *(undefined4 *)(pGVar26 + 0x145c0) = 0xffffffff;
            *(undefined4 *)(this + 0x488) = *(undefined4 *)(lVar19 + 0x14);
          }
          else {
            *(int *)(cur_game + 0x145bc) = iVar30;
            *(undefined4 *)(pGVar26 + 0x145c0) = 0xffffffff;
            *(undefined4 *)(this + 0x488) =
                 *(undefined4 *)(CONCAT44(fStack_20364,fStack_20368) + 0x14);
          }
          lVar19 = CONCAT44(fVar33,fVar31);
          lVar18 = 0;
          while( true ) {
            uVar28 = *(uint *)(lVar19 + 0x14);
            *(uint *)(pGVar26 + (long)(int)lVar18 * 4 + 91000) = uVar28;
            lVar19 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
            prVar21 = (rglString *)(lVar19 + 0xb0);
            if (module_ini_options[0x1ec] == '\0') {
              prVar21 = (rglString *)FUN_00ebc300(lVar19);
            }
            rglString::operator=
                      ((rglString *)(cur_game + (long)(int)lVar18 * 0x98 + 0x145c8),prVar21);
            if (lVar18 + 1 == (ulong)(iVar30 - 1) + 1) break;
            lVar19 = alStack_20360[lVar18];
            lVar18 = lVar18 + 1;
            pGVar26 = cur_game;
          }
          *(undefined4 *)(this + 0x484) = 1;
          set_context_menu(this,*(int *)(this + 0x488));
        }
      }
LAB_00f54160:
      if (-1 < *(int *)(this + 0x484)) {
        rglString::rglString(arStack_204a8);
                    /* try { // try from 00f5418c to 00f54190 has its CatchHandler @ 00f55849 */
        rglString::rglString((rglString *)&fStack_20408);
        if (((set_info(int,int)::old_game_object_type != 0) ||
            (fStack_20630 != (float)set_info(int,int)::old_game_object_id)) ||
           (1.0 < *(float *)(this + 0x478) || *(float *)(this + 0x478) == 1.0)) {
          *(undefined4 *)(this + 0x478) = 0;
                    /* try { // try from 00f541c5 to 00f541c9 has its CatchHandler @ 00f55858 */
          rglWindow_manager::set_overlay_mesh
                    ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
          set_info(int,int)::old_game_object_type = 0;
LAB_00f541d8:
          set_info(int,int)::old_game_object_id = (int)fStack_20630;
        }
LAB_00f541de:
        rglString::~rglString((rglString *)&fStack_20408);
        rglString::~rglString(arStack_204a8);
        goto LAB_00f541ee;
      }
      if (*(int *)(lStack_20640 + 0x1b0) == 1) {
        lVar19 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),
                            *(uint *)(lStack_20640 + 0x14));
        if ((*(byte *)(lVar19 + 0x25a) & 8) == 0) {
          set_info(this,1,*(int *)(lStack_20640 + 0x14));
        }
        goto LAB_00f541ee;
      }
      if (*(int *)(lStack_20640 + 0x1b0) == 2) {
        fStack_20630 = *(float *)(lStack_20640 + 0x14);
        rglString::rglString(arStack_204a8);
                    /* try { // try from 00f55006 to 00f5500a has its CatchHandler @ 00f557f5 */
        rglString::rglString((rglString *)&fStack_20408);
        ppuStack_205c8 = (undefined **)0x0;
        uStack_205c0 = 0;
        if (((set_info(int,int)::old_game_object_type != 2) ||
            (fStack_20630 != (float)set_info(int,int)::old_game_object_id)) ||
           (1.0 < *(float *)(this + 0x478) || *(float *)(this + 0x478) == 1.0)) {
          *(undefined4 *)(this + 0x478) = 0;
                    /* try { // try from 00f5505a to 00f550a9 has its CatchHandler @ 00f5565f */
          rglWindow_manager::set_overlay_mesh
                    ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
          uStack_205d8 = 0x3f0000003f000000;
          uStack_205d8 = rglScene_widget::get_screen_pos_from_world_pos
                                   (*(rglScene_widget **)(this + 0x158),(rglVec3 *)&ppuStack_205c8);
          rglWindow_manager::set_overlay_mesh_position
                    ((rglWindow_manager *)&rgl_window_manager,(rglVec2 *)&uStack_205d8,1);
          set_info(int,int)::old_game_object_type = 2;
          goto LAB_00f541d8;
        }
        goto LAB_00f541de;
      }
    }
    else {
LAB_00f54c45:
      fStack_20658 = fStack_20658 + 1.0;
      if (NAN(SQRT(fStack_20658))) {
        sqrtf(fStack_20658);
      }
LAB_00f54c5d:
      _DAT_020b0e38 = 0x40200000;
      uStack_205b4 = 100000000;
      uStack_205b0 = 100000000;
      uStack_205ac = 0xfa0a1f00;
      uStack_205a8 = 0xfa0a1f00;
      uStack_20598 = 0;
      uStack_20594 = 0;
      uStack_20590 = 0;
      uStack_20588 = 0;
      uStack_20584 = 0;
      uStack_20580 = 0;
      uStack_205a0 = 0;
      ppuStack_205c8 = &PTR__rglSphere_01419970;
      lVar19 = *(long *)(cur_game + 0x14238);
      uStack_205c0 = 0xffffffff;
      uStack_205bc = 8;
      uStack_205b8 = 0xffffffff;
      if ((*(long *)(cur_game + 0x14240) - lVar19 >> 2) * -0x2c8590b21642c859 == 0) {
LAB_00f550bc:
        rglString::rglString(arStack_204a8);
                    /* try { // try from 00f550d7 to 00f550db has its CatchHandler @ 00f55853 */
        rglString::rglString((rglString *)&fStack_20408);
        if (((set_info(int,int)::old_game_object_type != 0) ||
            (fStack_20630 != (float)set_info(int,int)::old_game_object_id)) ||
           (1.0 < *(float *)(this + 0x478) || *(float *)(this + 0x478) == 1.0)) {
          *(undefined4 *)(this + 0x478) = 0;
                    /* try { // try from 00f5510e to 00f55112 has its CatchHandler @ 00f5584e */
          rglWindow_manager::set_overlay_mesh
                    ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
          set_info(int,int)::old_game_object_type = 0;
          fStack_20634 = fStack_20630;
LAB_00f54f3f:
          set_info(int,int)::old_game_object_id = (int)fStack_20634;
        }
      }
      else {
        lVar18 = 0;
        uVar17 = 0;
        fStack_20634 = -NAN;
        pGVar26 = cur_game;
        do {
          pfVar29 = (float *)(lVar19 + lVar18);
          if ((pGVar26[0x755] != (Game)0x0) || ((*(byte *)((long)pfVar29 + 0x1b) & 0x20) != 0)) {
            fVar31 = (*pfVar29 - fVar32) * (*pfVar29 - fVar32) +
                     (pfVar29[1] - fVar39) * (pfVar29[1] - fVar39) +
                     (pfVar29[2] - fVar35) * (pfVar29[2] - fVar35);
            if (fVar31 < fStack_20658) {
              fVar33 = SQRT(fVar31);
              if (NAN(fVar33)) {
                fVar33 = sqrtf(fVar31);
              }
              uStack_20560 = *(undefined8 *)(pfVar29 + 2);
              uStack_20568 = *(undefined8 *)pfVar29;
              fStack_20558 = fVar33 * 0.01 + 0.03;
              rglBody_part::refresh_min_max((rglBody_part *)&ppuStack_205c8);
              iVar9 = rgl_intersect_bodies
                                ((rglBody_part *)&ppuStack_205c8,(rglBody_part *)&ppuStack_20548,0,
                                 (rglIntersection *)0x0);
              if (iVar9 != 0) {
                fStack_20634 = (float)uVar17;
                fStack_20658 = fVar31;
              }
              pGVar26 = cur_game;
            }
          }
          lVar19 = *(long *)(pGVar26 + 0x14238);
          uVar17 = uVar17 + 1;
          lVar18 = lVar18 + 0x5c;
        } while (uVar17 < (ulong)((*(long *)(pGVar26 + 0x14240) - lVar19 >> 2) * -0x2c8590b21642c859
                                 ));
        if (fStack_20634 == -NAN) goto LAB_00f550bc;
        rglString::rglString(arStack_204a8);
                    /* try { // try from 00f54e7f to 00f54e83 has its CatchHandler @ 00f55632 */
        rglString::rglString((rglString *)&fStack_20408);
        puVar22 = (undefined8 *)((long)(int)fStack_20634 * 0x5c + *(long *)(cur_game + 0x14238));
        uStack_205d0 = puVar22[1];
        uStack_205d8 = *puVar22;
        if (((set_info(int,int)::old_game_object_type != 3) ||
            (fStack_20634 != (float)set_info(int,int)::old_game_object_id)) ||
           (1.0 < *(float *)(this + 0x478) || *(float *)(this + 0x478) == 1.0)) {
          *(undefined4 *)(this + 0x478) = 0;
                    /* try { // try from 00f54ede to 00f54f31 has its CatchHandler @ 00f557ff */
          rglWindow_manager::set_overlay_mesh
                    ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
          describe_track(this,(int)fStack_20634);
          auStack_20608[0] = 0x3f0000003f000000;
          auStack_20608[0] =
               rglScene_widget::get_screen_pos_from_world_pos
                         (*(rglScene_widget **)(this + 0x158),(rglVec3 *)&uStack_205d8);
          rglWindow_manager::set_overlay_mesh_position
                    ((rglWindow_manager *)&rgl_window_manager,(rglVec2 *)auStack_20608,1);
          set_info(int,int)::old_game_object_type = 3;
          goto LAB_00f54f3f;
        }
      }
      rglString::~rglString((rglString *)&fStack_20408);
      rglString::~rglString(arStack_204a8);
      lStack_20640 = 0;
LAB_00f541ee:
      if (-1 < *(int *)(this + 0x484)) goto LAB_00f54205;
    }
    plVar5 = *(long **)(this + 0x158);
    if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
      uVar28 = *(uint *)(plVar5 + 0x1b);
      *(uint *)(plVar5 + 0x1b) = uVar28 & 0xfffffff7;
      bVar8 = (byte)(uVar28 >> 3) & 1;
    }
    else {
      bVar8 = (**(code **)(*plVar5 + 0xb8))(plVar5,8);
    }
    pGVar26 = cur_game;
    if (bVar8 == 0) goto LAB_00f54205;
    uVar28 = *(uint *)(cur_game + 0x738);
    cur_game[0x748] = (Game)0x1;
    *(uint *)(pGVar26 + 0x744) = uVar28;
    if (lStack_20640 == 0) {
      if (-1 < iStack_2061c) {
        if (((*(int *)(pGVar26 + 0x19630) == 0) && (DAT_0449e314 != 0)) && (rgl_config._208_4_ != 0)
           ) {
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
          *(undefined8 *)(lVar19 + 0x148) = uStack_205e8;
          *(ulong *)(lVar19 + 0x150) = uStack_205e0;
          lVar18 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          lVar19 = *(long *)(lVar19 + 0x5360);
          if ((lVar19 != 0) &&
             (0.04 < *(float *)(lVar19 + 0xd8) || *(float *)(lVar19 + 0xd8) == 0.04)) {
            pfVar29 = (float *)(lVar19 + 0x54);
            iVar9 = 0;
            do {
              if (*(int *)(lVar19 + 0x120) <= iVar9) goto LAB_00f55671;
              iVar9 = iVar9 + 1;
              fVar31 = *pfVar29;
              pfVar1 = pfVar29 + -1;
              pfVar29 = pfVar29 + 4;
              lVar23 = (long)(iVar9 % *(int *)(lVar19 + 0x120)) * 0x10 + lVar19;
            } while (0.0 <= (uStack_205e8._4_4_ - fVar31) * (*(float *)(lVar23 + 0x50) - *pfVar1) -
                            ((float)uStack_205e8 - *pfVar1) * (*(float *)(lVar23 + 0x54) - fVar31));
          }
          lVar19 = FUN_00ebb240(&uStack_205e8);
LAB_00f55671:
          pGVar26 = cur_game;
          *(long *)(lVar18 + 0x5360) = lVar19;
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(pGVar26 + 0x870),*(uint *)(pGVar26 + 0x738))
          ;
          if (*(long *)(lVar19 + 0x5360) != 0) {
            lVar19 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
            lVar18 = rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
            *(undefined4 *)(lVar19 + 0x5368) =
                 *(undefined4 *)
                  ((long)*(int *)(*(long *)(lVar18 + 0x5360) + 8) * 0x90 +
                   *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24);
          }
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          *(undefined8 *)(lVar19 + 0x350) = uStack_205e8;
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          *(undefined8 *)(lVar19 + 0x348) = uStack_205e8;
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          *(ulong *)(lVar19 + 0x53cc) = uStack_205e0;
          *(undefined8 *)(lVar19 + 0x53c4) = uStack_205e8;
          bVar6 = true;
        }
        else {
          rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
          lVar18 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          iVar30 = -1;
          lVar19 = *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
          lVar23 = (long)(int)fStack_20620 * 0x90 + lVar19;
          iVar9 = *(int *)(lVar23 + 0x48);
          if (iVar9 == 99999999) {
            iVar9 = *(int *)(lVar23 + 0x4c);
            iVar30 = *(int *)(lVar23 + 0x50);
          }
          lVar19 = (long)*(int *)(*(long *)(lVar18 + 0x5360) + 8) * 0x90 + lVar19;
          iVar10 = *(int *)(lVar19 + 0x48);
          if (iVar10 == 99999999) {
            iVar10 = *(int *)(lVar19 + 0x4c);
            iVar11 = *(int *)(lVar19 + 0x50);
            if (iVar11 < 0) {
              iVar11 = -2;
            }
          }
          else {
            iVar11 = -2;
          }
          if ((((iVar9 != iVar10) && (iVar9 != iVar11)) && (iVar10 != iVar30)) && (iVar11 != iVar30)
             ) goto LAB_00f54205;
          bVar6 = false;
        }
        lVar19 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        *(undefined4 *)(lVar19 + 0x300) = 6;
        lVar19 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        *(float *)(lVar19 + 0x30c) = (float)uStack_205e8;
        *(float *)(lVar19 + 0x310) = uStack_205e8._4_4_;
        pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      *(uint *)(cur_game + 0x738));
        Party::update_behavior(pPVar20);
        if (bVar6) {
          pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),
                                        *(uint *)(cur_game + 0x738));
          Party::set_move_mode_hold(pPVar20);
        }
        goto LAB_00f54205;
      }
    }
    else if (*(int *)(lStack_20640 + 0x1b0) == 1) {
      if (uVar28 != *(uint *)(lStack_20640 + 0x14)) {
        rglHash_vector<Party>::operator[]
                  ((rglHash_vector<Party> *)(pGVar26 + 0x870),*(uint *)(lStack_20640 + 0x14));
        lVar19 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        *(undefined4 *)(lVar19 + 0x300) = 4;
LAB_00f54b5c:
        lVar18 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        uVar24 = *(undefined4 *)(lStack_20640 + 0x14);
LAB_00f54b7d:
        *(undefined4 *)(lVar18 + 0x304) = uVar24;
        pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),
                                      *(uint *)(cur_game + 0x738));
        Party::update_behavior(pPVar20);
        uVar28 = *(uint *)(cur_game + 0x738);
        pGVar26 = cur_game;
      }
    }
    else if (*(int *)(lStack_20640 + 0x1b0) == 3) {
      lVar19 = (ulong)(*(uint *)(lStack_20640 + 0x14) & 0xf) * 0x130 +
               *(long *)(*(long *)(pGVar26 + 0x850) +
                        (ulong)(*(uint *)(lStack_20640 + 0x14) >> 4) * 8);
      iVar9 = *(int *)(lVar19 + 0x14);
      if (iVar9 == 1) {
        lVar18 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
        *(undefined4 *)(lVar18 + 0x300) = 4;
        lVar18 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738))
        ;
        uVar24 = *(undefined4 *)(lVar19 + 0xf0);
        goto LAB_00f54b7d;
      }
      if (iVar9 == 2) {
        lVar19 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
        *(undefined4 *)(lVar19 + 0x300) = 9;
        goto LAB_00f54b5c;
      }
    }
  }
  else {
    handle_mouse()::mouse_change_applied = '\0';
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,false);
    DAT_020b0e29 = 0;
    if ((((DAT_020b0e30 == (rglMeta_mesh *)0x0) || (this[0x48c] != (Map_window)0x0)) ||
        (DAT_020b0e18 != handle_mouse()::last_screen_width)) ||
       (DAT_020b0e1c != handle_mouse()::last_screen_height)) {
      fVar31 = (float)DAT_020b0e18;
      if ((DAT_020b5080 != '\0') && ((DAT_020b5081 != '\0' || (DAT_020c0098 <= 0.5)))) {
        fVar31 = (float)DAT_020b0e1c / DAT_020b0de0;
      }
      fVar39 = 32.0 / (float)DAT_020b0e1c;
      this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f533ee to 00f533f2 has its CatchHandler @ 00f5562d */
      rglMesh::rglMesh(this_00);
      fStack_20404 = fVar39 * 0.75;
      prStack_20610 = (rglMesh *)CONCAT44(prStack_20610._4_4_,0xffffffff);
      fStack_20048 = 1.0;
      fStack_20044 = 1.0234929;
      fStack_20368 = 0.0;
      fStack_10044 = fVar39 * -0.75;
      fStack_20364 = -0.023492986;
      fStack_10048 = 0.0;
      afStack_10040[0] = 0.0;
      fStack_20408 = 32.0 / fVar31;
      rglMesh::add_rectangle
                (this_00,(rglVec3 *)&fStack_10048,(rglVec2 *)&fStack_20408,(rglVec2 *)&fStack_20368,
                 (rglVec2 *)&fStack_20048,(uint *)&prStack_20610);
      rglString::rglString((rglString *)&fStack_10048,"ui_cursor");
                    /* try { // try from 00f534c3 to 00f534c7 has its CatchHandler @ 00f55819 */
      prVar12 = (rglMaterial *)
                rglResource_manager::get_material
                          ((rglResource_manager *)rgl_rm,(rglString *)&fStack_10048);
      rglMesh::set_material(this_00,prVar12);
      rglString::~rglString((rglString *)&fStack_10048);
      lVar19 = *(long *)(this_00 + 0x150);
      if (lVar19 != 0) {
        *(uint *)(lVar19 + 0xb0) = *(uint *)(lVar19 + 0xb0) & 0xf0ffffff | 0x7000000;
      }
      *(undefined4 *)(this_00 + 0x37c) = 0xff;
      this_00[0x3c9] = (rglMesh)0x0;
      if (*(int *)(this_00 + 0x2e4) != 0) {
        *(undefined4 *)(this_00 + 0x2e4) = 0;
      }
      if (*(int *)(this_00 + 0x2c4) != 0) {
        *(undefined4 *)(this_00 + 0x2c4) = 0;
      }
      prVar13 = ::operator_new(0x1a8);
      *(undefined4 *)(prVar13 + 0x44) = 0;
      *(undefined4 *)(prVar13 + 0x14) = 0;
      *(undefined4 *)(prVar13 + 0x18) = 0;
      *(undefined4 *)(prVar13 + 0x1c) = 0;
      *(undefined4 *)(prVar13 + 0x24) = 0;
      *(undefined4 *)(prVar13 + 0x28) = 0;
      *(undefined4 *)(prVar13 + 0x2c) = 0;
      *(undefined4 *)(prVar13 + 0x34) = 0;
      *(undefined4 *)(prVar13 + 0x38) = 0;
      *(undefined4 *)(prVar13 + 0x3c) = 0;
      pvVar14 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar13 + 0x48);
      do {
        *(undefined8 *)pvVar14 = 0;
        *(undefined8 *)(pvVar14 + 8) = 0;
        pvVar15 = pvVar14 + 0x18;
        *(undefined8 *)(pvVar14 + 0x10) = 0;
        pvVar14 = pvVar15;
      } while ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar13 + 0xc0) != pvVar15);
                    /* try { // try from 00f535cd to 00f535d1 has its CatchHandler @ 00f55814 */
      rglString::rglString((rglString *)(prVar13 + 0x110));
      *(undefined4 *)(prVar13 + 0xc0) = 0;
      *(undefined4 *)(prVar13 + 200) = 0x3f800000;
      *(undefined4 *)(prVar13 + 0xcc) = 0;
      *(undefined4 *)(prVar13 + 0xd0) = 0;
      *(undefined4 *)(prVar13 + 0xd8) = 0;
      *(undefined4 *)(prVar13 + 0xdc) = 0x3f800000;
      *(undefined4 *)(prVar13 + 0xe0) = 0;
      *(undefined4 *)(prVar13 + 0xe8) = 0;
      *(undefined4 *)(prVar13 + 0xec) = 0;
      *(undefined4 *)(prVar13 + 0xf0) = 0x3f800000;
      *(undefined4 *)(prVar13 + 0xf8) = 0;
      *(undefined4 *)(prVar13 + 0xfc) = 0;
      *(undefined4 *)(prVar13 + 0x100) = 0;
      *(undefined4 *)(prVar13 + 0x108) = 0xffff;
      *(undefined4 *)(prVar13 + 0xc4) = 0;
      *(undefined4 *)(prVar13 + 0xc) = 0;
      prStack_20610 = this_00;
      std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar13 + 0x48),&prStack_20610);
      if (*(int *)(prVar13 + 0xc0) < 1) {
        *(undefined4 *)(prVar13 + 0xc0) = 1;
      }
      prVar7 = DAT_020b0e30;
      if (DAT_020b0e30 != (rglMeta_mesh *)0x0) {
        rglMeta_mesh::~rglMeta_mesh(DAT_020b0e30);
        ::operator_delete(prVar7);
      }
      handle_mouse()::last_screen_width = DAT_020b0e18;
      DAT_020b0e30 = prVar13;
      this[0x48c] = (Map_window)0x0;
      handle_mouse()::last_screen_height = DAT_020b0e1c;
    }
    _DAT_020b0e38 = 0x4019999a;
    if (*(int *)(this + 0x484) < 0) goto LAB_00f536f1;
LAB_00f542cd:
    fVar39 = DAT_020b0204;
    fVar31 = DAT_020b0200;
    rglMesh::compute_bounding_box
              (DAT_020b0e58,(rglVec3 *)&fStack_20048,(rglVec3 *)&fStack_10048,false);
    pGVar26 = cur_game;
    fStack_20048 = fStack_20048 + DAT_020b5068;
    fStack_20044 = fStack_20044 + DAT_020b506c;
    fVar31 = fVar31 - fStack_20048;
    fVar39 = fVar39 - fStack_20044;
    fStack_10048 = (DAT_020b5068 + fStack_10048) - fStack_20048;
    fStack_10044 = (DAT_020b506c + fStack_10044) - fStack_20044;
    *(undefined4 *)(cur_game + 0x145c0) = 0xffffffff;
    if (((fVar31 < -0.01) || (fStack_10048 + 0.01 < fVar31)) ||
       ((fVar39 < -0.01 || (fStack_10044 + 0.01 < fVar39)))) {
      if ((((-0.2 <= fVar31) && (fVar31 <= fStack_10048 + 0.2)) && (-0.2 <= fVar39)) &&
         (fVar39 <= fStack_10044 + 0.2)) {
        plVar5 = *(long **)(this + 0x158);
        if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
          uVar28 = *(uint *)(plVar5 + 0x1b);
          *(uint *)(plVar5 + 0x1b) = uVar28 & 0xfffffff7;
          bVar8 = (byte)(uVar28 >> 3) & 1;
        }
        else {
          bVar8 = (**(code **)(*plVar5 + 0xb8))(plVar5,8);
        }
        if (bVar8 == 0) goto LAB_00f54591;
      }
LAB_00f54578:
      *(undefined4 *)(this + 0x484) = 0xffffffff;
      set_context_menu(this,-1);
    }
    else if (0.0 <= fVar39) {
      iVar9 = *(int *)(pGVar26 + 0x145bc);
      iVar30 = 0;
      do {
        iVar10 = iVar30;
        if (iVar9 <= iVar10) goto LAB_00f54591;
        iVar30 = iVar10 + 1;
      } while ((float)(iVar10 + 1) * 0.015 <= fVar39);
      plVar5 = *(long **)(this + 0x158);
      *(int *)(pGVar26 + 0x145c0) = (iVar9 - iVar10) + -1;
      if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
        uVar28 = *(uint *)(plVar5 + 0x1b);
        *(uint *)(plVar5 + 0x1b) = uVar28 & 0xfffffff7;
        bVar8 = (byte)(uVar28 >> 3) & 1;
      }
      else {
        bVar8 = (**(code **)(*plVar5 + 0xb8))(plVar5,8);
      }
      pGVar26 = cur_game;
      if (bVar8 != 0) {
        if (*(int *)(this + 0x484) == 0) {
          iVar9 = *(int *)(cur_game + (long)*(int *)(cur_game + 0x145c0) * 4 + 91000);
          if (iVar9 == -7) {
            uVar28 = *(uint *)(cur_game + 0x738);
            if (*(uint *)(this + 0x488) != uVar28) {
              *(uint *)(cur_game + 0x744) = uVar28;
              pGVar26[0x748] = (Game)0x1;
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
              *(undefined4 *)(lVar19 + 0x300) = 4;
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(cur_game + 0x738));
              *(undefined4 *)(lVar19 + 0x304) = *(undefined4 *)(this + 0x488);
LAB_00f54550:
              pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),
                                            *(uint *)(cur_game + 0x738));
              Party::update_behavior(pPVar20);
            }
          }
          else if (iVar9 == -6) {
            uVar28 = *(uint *)(cur_game + 0x738);
            if (*(uint *)(this + 0x488) != uVar28) {
              *(uint *)(cur_game + 0x744) = uVar28;
              pGVar26[0x748] = (Game)0x1;
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
              *(undefined4 *)(lVar19 + 0x300) = 10;
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(cur_game + 0x738));
              uVar28 = *(uint *)(this + 0x488);
              *(uint *)(lVar19 + 0x304) = uVar28;
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar28);
              prVar4 = *(rglQuad **)(lVar19 + 0x5360);
              lVar19 = rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),
                                  *(uint *)(this + 0x488));
              pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                           ((rglHash_vector<Party> *)(cur_game + 0x870),
                                            *(uint *)(cur_game + 0x738));
              Party::set_move_mode_point(pPVar20,(rglVec2 *)(lVar19 + 0x148),prVar4);
              goto LAB_00f54550;
            }
          }
          else {
            Game::run_game_script(cur_game,0x1a,*(int *)(this + 0x488),iVar9);
          }
        }
        else if ((*(int *)(this + 0x484) == 1) &&
                (uVar28 = *(uint *)(cur_game + 0x738),
                *(uint *)(cur_game + (long)*(int *)(cur_game + 0x145c0) * 4 + 91000) != uVar28)) {
          prVar2 = (rglHash_vector<Party> *)(cur_game + 0x870);
          *(uint *)(cur_game + 0x744) = uVar28;
          pGVar26[0x748] = (Game)0x1;
          lVar19 = rglHash_vector<Party>::operator[](prVar2,uVar28);
          *(undefined4 *)(lVar19 + 0x300) = 4;
          lVar19 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),
                              *(uint *)(cur_game + 0x738));
          uVar28 = *(uint *)(cur_game + 0x738);
          prVar2 = (rglHash_vector<Party> *)(cur_game + 0x870);
          *(undefined4 *)(lVar19 + 0x304) =
               *(undefined4 *)(cur_game + (long)*(int *)(cur_game + 0x145c0) * 4 + 91000);
          pPVar20 = (Party *)rglHash_vector<Party>::operator[](prVar2,uVar28);
          Party::update_behavior(pPVar20);
        }
        goto LAB_00f54578;
      }
    }
LAB_00f54591:
    if (-1 < *(int *)(this + 0x484)) {
      set_context_menu(this,*(int *)(this + 0x488));
    }
LAB_00f54205:
    uVar28 = *(uint *)(cur_game + 0x738);
    pGVar26 = cur_game;
  }
  lVar19 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
  if (*(int *)(lVar19 + 0x300) != 4) {
    lVar19 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    if (*(int *)(lVar19 + 0x300) != 10) goto LAB_00f5424a;
  }
  lVar19 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (*(int *)(lVar19 + 0x304) < 0) goto LAB_00f5424a;
  lVar19 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  lVar19 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar19 + 0x304));
  if (0.01 < *(float *)(lVar19 + 0x20c) || *(float *)(lVar19 + 0x20c) == 0.01) {
    lVar19 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    lVar19 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar19 + 0x304));
    if ((-1 < *(int *)(lVar19 + 0x2a8)) || ((*(ulong *)(lVar19 + 600) & 0x1080100) != 0))
    goto LAB_00f5469e;
  }
  else {
LAB_00f5469e:
    lVar19 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    pGVar26 = cur_game;
    *(undefined4 *)(lVar19 + 0x300) = 6;
    lVar19 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(pGVar26 + 0x870),*(uint *)(pGVar26 + 0x738));
    lVar18 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    lVar18 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar18 + 0x304));
    pGVar26 = cur_game;
    uVar28 = *(uint *)(cur_game + 0x738);
    *(undefined8 *)(lVar19 + 0x30c) = *(undefined8 *)(lVar18 + 0x148);
    pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(pGVar26 + 0x870),uVar28);
    Party::update_behavior(pPVar20);
    rglString::rglString((rglString *)&fStack_10048,"ui_target_lost");
                    /* try { // try from 00f54753 to 00f54769 has its CatchHandler @ 00f557fa */
    prVar21 = (rglString *)
              Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&fStack_10048);
    rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,prVar21,-1);
    rglString::~rglString((rglString *)&fStack_10048);
  }
  pPVar20 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
  Party::update_behavior(pPVar20);
LAB_00f5424a:
  rglHash_vector<Party>::operator[]
            ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

