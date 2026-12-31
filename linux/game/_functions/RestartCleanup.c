// RestartCleanup(rglString const&)  Linux 0xec8d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* RestartCleanup(rglString const&) */

void RestartCleanup(rglString *param_1)

{
  long *plVar1;
  rglMeta_mesh *this;
  rglMaterial *prVar2;
  char *pcVar3;
  rglString *prVar4;
  Game *pGVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined4 uVar9;
  rglFont *prVar10;
  rglFont *prVar11;
  rglFont *prVar12;
  Mission *pMVar13;
  char *pcVar14;
  FILE *__stream;
  undefined *puVar15;
  void *pvVar16;
  ulong *puVar17;
  int iVar18;
  undefined1 *puVar19;
  long lVar20;
  long lVar21;
  rglString *prVar22;
  ulong uVar23;
  rglString *prVar24;
  char **ppcVar25;
  rglString *prVar26;
  long lVar27;
  Item_kind *pIVar28;
  Item_kind *this_00;
  ulong *puVar29;
  void *pvVar30;
  long *plVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  rglString *prVar34;
  ulong uVar35;
  long *plVar36;
  long in_FS_OFFSET;
  float fVar37;
  rglString *local_590;
  rglString *local_588;
  rglString *local_580;
  int local_570 [2];
  char *local_568 [5];
  char *local_540;
  rglString local_538 [160];
  rglString local_498 [160];
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  rglCritical_section::enter((rglCritical_section *)directx_cs,true);
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  finish_directx_calls();
  cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
  if (cVar8 != '\0') {
    Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
    rgl_wait_for_thread_exit(DAT_044de8a8);
  }
  rglSound_manager::stop_all_music((rglSound_manager *)rgl_sound_manager);
  rglSound_manager::stop_all_sounds((rglSound_manager *)rgl_sound_manager,false);
  rgl_dont_supress_initial_warnings = 0;
  rglString::operator=((rglString *)selected_module_name,param_1);
  rglString::rglString(local_d8,(rglString *)selected_module_name);
                    /* try { // try from 00ec8e34 to 00ec8e38 has its CatchHandler @ 00eca22d */
  cVar8 = is_item_from_workshop(local_d8);
  rglString::~rglString(local_d8);
  if (cVar8 == '\0') {
    is_selected_module_from_steam = 0;
    if (0 < num_modules) {
      puVar19 = module_dirs;
      iVar18 = 0;
      do {
        rglString::rglString(local_d8,(rglString *)puVar19);
                    /* try { // try from 00ec8e9c to 00ec8ea0 has its CatchHandler @ 00eca42f */
        cVar8 = is_item_from_workshop(local_d8);
        rglString::~rglString(local_d8);
        if (cVar8 != '\0') {
          rglString::rglString(local_178,(rglString *)puVar19);
                    /* try { // try from 00ec8ed6 to 00ec8eda has its CatchHandler @ 00eca42a */
          get_title_of_workshop_item(local_d8,local_178);
                    /* try { // try from 00ec8ee8 to 00ec8eec has its CatchHandler @ 00eca425 */
          cVar8 = rglString::operator==((rglString *)selected_module_name,local_d8);
          rglString::~rglString(local_d8);
          rglString::~rglString(local_178);
          if (cVar8 != '\0') {
            rglString::operator=((rglString *)selected_module_name,(rglString *)puVar19);
            is_selected_module_from_steam = 1;
            break;
          }
        }
        iVar18 = iVar18 + 1;
        puVar19 = puVar19 + 0x98;
      } while (iVar18 < num_modules);
    }
  }
  else {
    rglString::rglString(local_178,(rglString *)selected_module_name);
                    /* try { // try from 00eca1da to 00eca1de has its CatchHandler @ 00eca26a */
    get_title_of_workshop_item(local_d8,local_178);
                    /* try { // try from 00eca1ec to 00eca1f0 has its CatchHandler @ 00eca245 */
    rglString::operator=((rglString *)selected_module_name,local_d8);
    rglString::~rglString(local_d8);
    rglString::~rglString(local_178);
    is_selected_module_from_steam = 1;
  }
  append_module_dir_path((rglString *)mod_dir);
  pGVar5 = cur_game;
  pMVar13 = cur_mission;
  if (cur_game != (Game *)0x0) {
    Game::~Game(cur_game);
    operator_delete(pGVar5);
    pMVar13 = cur_mission;
  }
  cur_game = (Game *)0x0;
  cur_mission = pMVar13;
  if (pMVar13 != (Mission *)0x0) {
    Mission::~Mission(pMVar13);
    operator_delete(pMVar13);
    cur_mission = (Mission *)0x0;
  }
  num_flora_kinds = 0;
  local_580 = flora_kinds;
  if (flora_kinds != (rglString *)0x0) {
    prVar34 = flora_kinds + *(long *)(flora_kinds + -8) * 0xb8;
    if (prVar34 != flora_kinds) {
      do {
        local_588 = prVar34 + -0xb8;
        local_580 = local_588;
        prVar26 = *(rglString **)(prVar34 + -8);
        if (prVar26 != (rglString *)0x0) {
          local_590 = prVar26 + *(long *)(prVar26 + -8) * 0xd0;
          prVar24 = local_590;
          if (prVar26 != local_590) {
            do {
              local_590 = prVar24 + -0xd0;
              if (*(long **)(prVar24 + -0x28) != (long *)0x0) {
                (**(code **)(**(long **)(prVar24 + -0x28) + 8))();
                *(undefined8 *)(prVar24 + -0x28) = 0;
              }
              pvVar30 = *(void **)(prVar24 + -0x38);
              *(undefined8 *)(prVar24 + -0x30) = 0;
              if (pvVar30 != (void *)0x0) {
                iVar18 = 0;
                plVar31 = (long *)((long)pvVar30 + 0x50);
                if (0 < *(int *)((long)pvVar30 + 0xc0)) {
                  do {
                    lVar21 = plVar31[-1];
                    if (*plVar31 - lVar21 >> 3 != 0) {
                      uVar35 = 0;
                      do {
                        plVar36 = *(long **)(lVar21 + uVar35 * 8);
                        if ((plVar36 != (long *)0x0) && ((char)plVar36[0x79] == '\0')) {
                          (**(code **)(*plVar36 + 8))();
                          lVar21 = plVar31[-1];
                        }
                        *(undefined8 *)(lVar21 + uVar35 * 8) = 0;
                        lVar21 = plVar31[-1];
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < (ulong)(*plVar31 - lVar21 >> 3));
                    }
                    *plVar31 = lVar21;
                    iVar18 = iVar18 + 1;
                    plVar31 = plVar31 + 3;
                  } while (iVar18 < *(int *)((long)pvVar30 + 0xc0));
                }
                plVar31 = (long *)((long)pvVar30 + 0xc0);
                rglString::~rglString((rglString *)((long)pvVar30 + 0x110));
                while (plVar36 = plVar31, (long *)((long)pvVar30 + 0x48) != plVar31) {
                  while( true ) {
                    plVar31 = plVar36 + -3;
                    lVar21 = plVar36[-2];
                    pvVar16 = (void *)*plVar31;
                    if (lVar21 - (long)pvVar16 >> 3 != 0) {
                      uVar35 = 0;
                      do {
                        plVar1 = *(long **)((long)pvVar16 + uVar35 * 8);
                        if (plVar1 != (long *)0x0) {
                          (**(code **)(*plVar1 + 8))();
                          *(undefined8 *)(*plVar31 + uVar35 * 8) = 0;
                          pvVar16 = (void *)*plVar31;
                          lVar21 = plVar36[-2];
                        }
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < (ulong)(lVar21 - (long)pvVar16 >> 3));
                    }
                    if (pvVar16 == (void *)0x0) break;
                    operator_delete(pvVar16);
                    plVar36 = plVar31;
                    if ((long *)((long)pvVar30 + 0x48) == plVar31) goto LAB_00ec9156;
                  }
                }
LAB_00ec9156:
                operator_delete(pvVar30);
                *(undefined8 *)(prVar24 + -0x38) = 0;
              }
              rglString::~rglString(local_590);
              prVar24 = local_590;
            } while (*(rglString **)(prVar34 + -8) != local_590);
          }
          operator_delete__(local_590 + -8);
        }
        rglString::~rglString(local_588);
        prVar34 = local_588;
      } while (flora_kinds != local_588);
    }
    operator_delete__(local_580 + -8);
    flora_kinds = (rglString *)0x0;
  }
  if (mob_kinds != (rglString *)0x0) {
    prVar26 = mob_kinds + *(long *)(mob_kinds + -8) * 0x118;
    prVar34 = mob_kinds;
    if (prVar26 != mob_kinds) {
      do {
        prVar34 = prVar26 + -0x118;
        if (*(long **)(prVar26 + -0x38) != (long *)0x0) {
          (**(code **)(**(long **)(prVar26 + -0x38) + 8))();
        }
        this = *(rglMeta_mesh **)(prVar26 + -0x48);
        if (this == (rglMeta_mesh *)0x0) {
          lVar21 = *(long *)(prVar26 + -0x10);
        }
        else {
          rglMeta_mesh::~rglMeta_mesh(this);
          operator_delete(this);
          lVar21 = *(long *)(prVar26 + -0x10);
        }
        if (lVar21 != 0) {
          lVar20 = *(long *)(lVar21 + -8) * 0xc0 + lVar21;
          if (lVar20 != lVar21) {
            do {
              lVar21 = lVar20 + -0xc0;
              if (*(void **)(lVar20 + -0xb8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar20 + -0xb8));
              }
              rglString::~rglString((rglString *)(lVar20 + -0xa8));
              lVar20 = lVar21;
            } while (*(long *)(prVar26 + -0x10) != lVar21);
          }
          operator_delete__((void *)(lVar21 + -8));
        }
        rglString::~rglString(prVar34);
        prVar26 = prVar34;
      } while (mob_kinds != prVar34);
    }
    operator_delete__(prVar34 + -8);
    mob_kinds = (rglString *)0x0;
  }
  if (game_menus != (rglString *)0x0) {
    prVar34 = game_menus + *(long *)(game_menus + -8) * 0x288;
    prVar26 = game_menus;
    if (game_menus != prVar34) {
      do {
        prVar26 = prVar34 + -0x288;
        prVar24 = *(rglString **)(prVar34 + -8);
        if (prVar24 != (rglString *)0x0) {
          prVar22 = prVar24 + *(long *)(prVar24 + -8) * 0x318;
          prVar4 = prVar22;
          if (prVar24 != prVar22) {
            do {
              prVar22 = prVar4 + -0x318;
              if (*(void **)(prVar4 + -0xa8) != (void *)0x0) {
                operator_delete__(*(void **)(prVar4 + -0xa8));
              }
              rglString::~rglString(prVar4 + -0x98);
              if (*(void **)(prVar4 + -0x150) != (void *)0x0) {
                operator_delete__(*(void **)(prVar4 + -0x150));
              }
              rglString::~rglString(prVar4 + -0x140);
              rglString::~rglString(prVar4 + -0x1e8);
              rglString::~rglString(prVar4 + -0x280);
              rglString::~rglString(prVar22);
              prVar4 = prVar22;
            } while (*(rglString **)(prVar34 + -8) != prVar22);
          }
          operator_delete__(prVar22 + -8);
        }
        if (*(void **)(prVar34 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(prVar34 + -0xb8));
        }
        rglString::~rglString(prVar34 + -0xa8);
        rglString::~rglString(prVar34 + -0x150);
        rglString::~rglString(prVar34 + -0x1f0);
        rglString::~rglString(prVar26);
        prVar34 = prVar26;
      } while (game_menus != prVar26);
    }
    operator_delete__(prVar26 + -8);
    game_menus = (rglString *)0x0;
  }
  if (map_icons != (rglString *)0x0) {
    prVar26 = map_icons + *(long *)(map_icons + -8) * 0x168;
    prVar34 = map_icons;
    if (prVar26 != map_icons) {
      do {
        prVar34 = prVar26 + -0x168;
        lVar21 = *(long *)(prVar26 + -0x10);
        if (lVar21 != 0) {
          lVar27 = *(long *)(lVar21 + -8) * 0xc0 + lVar21;
          lVar20 = lVar27;
          if (lVar21 != lVar27) {
            do {
              lVar27 = lVar20 + -0xc0;
              if (*(void **)(lVar20 + -0xb8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar20 + -0xb8));
              }
              rglString::~rglString((rglString *)(lVar20 + -0xa8));
              lVar20 = lVar27;
            } while (*(long *)(prVar26 + -0x10) != lVar27);
          }
          operator_delete__((void *)(lVar27 + -8));
        }
        rglString::~rglString(prVar26 + -200);
        rglString::~rglString(prVar34);
        prVar26 = prVar34;
      } while (map_icons != prVar34);
    }
    operator_delete__(prVar34 + -8);
    map_icons = (rglString *)0x0;
  }
  if (item_kinds != (Item_kind *)0x0) {
    pIVar28 = item_kinds + *(long *)(item_kinds + -8) * 0xd28;
    this_00 = item_kinds;
    if (pIVar28 != item_kinds) {
      do {
        this_00 = pIVar28 + -0xd28;
        Item_kind::~Item_kind(this_00);
        pIVar28 = this_00;
      } while (item_kinds != this_00);
    }
    operator_delete__(this_00 + -8);
    item_kinds = (Item_kind *)0x0;
  }
  if (mission_templates != (rglString *)0x0) {
    prVar26 = mission_templates + *(long *)(mission_templates + -8) * 0x208;
    prVar34 = mission_templates;
    if (prVar26 != mission_templates) {
      do {
        prVar34 = prVar26 + -0x208;
        if (*(void **)(prVar26 + -0x38) != (void *)0x0) {
          operator_delete__(*(void **)(prVar26 + -0x38));
        }
        lVar21 = *(long *)(prVar26 + -0x10);
        if (lVar21 != 0) {
          lVar27 = *(long *)(lVar21 + -8) * 400 + lVar21;
          lVar20 = lVar27;
          if (lVar21 != lVar27) {
            do {
              lVar27 = lVar20 + -400;
              if (*(void **)(lVar20 + -0xd8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar20 + -0xd8));
              }
              rglString::~rglString((rglString *)(lVar20 + -200));
              if (*(void **)(lVar20 + -0x180) != (void *)0x0) {
                operator_delete__(*(void **)(lVar20 + -0x180));
              }
              rglString::~rglString((rglString *)(lVar20 + -0x170));
              lVar20 = lVar27;
            } while (*(long *)(prVar26 + -0x10) != lVar27);
          }
          operator_delete__((void *)(lVar27 + -8));
        }
        rglString::~rglString(prVar26 + -0xd0);
        rglString::~rglString(prVar26 + -0x170);
        rglString::~rglString(prVar34);
        prVar26 = prVar34;
      } while (mission_templates != prVar34);
    }
    operator_delete__(prVar34 + -8);
    mission_templates = (rglString *)0x0;
  }
  if (party_templates != (rglString *)0x0) {
    prVar26 = party_templates + *(long *)(party_templates + -8) * 0x1c8;
    prVar34 = party_templates;
    if (prVar26 != party_templates) {
      do {
        prVar34 = prVar26 + -0x1c8;
        if (*(void **)(prVar26 + -0x18) != (void *)0x0) {
          operator_delete(*(void **)(prVar26 + -0x18));
        }
        rglString::~rglString(prVar26 + -0x130);
        rglString::~rglString(prVar34);
        prVar26 = prVar34;
      } while (party_templates != prVar34);
    }
    operator_delete__(prVar34 + -8);
    party_templates = (rglString *)0x0;
  }
  if (game_postfx_params != (rglString *)0x0) {
    prVar26 = game_postfx_params + *(long *)(game_postfx_params + -8) * 0xd0;
    prVar34 = game_postfx_params;
    if (prVar26 != game_postfx_params) {
      do {
        prVar34 = prVar26 + -0xd0;
        rglString::~rglString(prVar34);
        prVar26 = prVar34;
      } while (game_postfx_params != prVar34);
    }
    operator_delete__(prVar34 + -8);
    game_postfx_params = (rglString *)0x0;
  }
  rglString::operator=((rglString *)(rgl_rm + 0x6a8),(rglString *)mod_dir);
  prVar26 = tableau_manager;
  prVar24 = DAT_040f3ee8;
  uVar35 = 1;
  lVar21 = 0;
  prVar34 = tableau_manager;
  if (((long)DAT_040f3ee8 - (long)tableau_manager >> 3) * 0x7d6343eb1a1f58d1 != 0) {
    while( true ) {
      lVar20 = *(long *)(prVar26 + lVar21 + 0x168);
      prVar34 = prVar26;
      if (*(long *)(prVar26 + lVar21 + 0x170) - lVar20 >> 3 != 0) {
        uVar23 = 0;
        do {
          prVar2 = *(rglMaterial **)(lVar20 + uVar23 * 8);
          uVar23 = uVar23 + 1;
          *(undefined4 *)(prVar2 + 0x1a0) = 0;
          rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar2);
          lVar20 = *(long *)(prVar26 + lVar21 + 0x168);
        } while (uVar23 < (ulong)(*(long *)(prVar26 + lVar21 + 0x170) - lVar20 >> 3));
        prVar34 = tableau_manager;
        prVar24 = DAT_040f3ee8;
      }
      *(long *)(prVar26 + lVar21 + 0x170) = lVar20;
      *(undefined8 *)(prVar26 + lVar21 + 0x180) = 0;
      prVar26 = prVar34;
      if ((ulong)(((long)prVar24 - (long)prVar34 >> 3) * 0x7d6343eb1a1f58d1) <= uVar35) break;
      uVar35 = uVar35 + 1;
      lVar21 = lVar21 + 0x188;
    }
  }
  for (; prVar34 != prVar24; prVar34 = prVar34 + 0x188) {
    pvVar30 = *(void **)(prVar34 + 0x168);
    if (*(long *)(prVar34 + 0x170) - (long)pvVar30 >> 3 != 0) {
      uVar35 = 0;
      do {
        prVar2 = *(rglMaterial **)((long)pvVar30 + uVar35 * 8);
        uVar35 = uVar35 + 1;
        *(undefined4 *)(prVar2 + 0x1a0) = 0;
        rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar2);
        pvVar30 = *(void **)(prVar34 + 0x168);
      } while (uVar35 < (ulong)(*(long *)(prVar34 + 0x170) - (long)pvVar30 >> 3));
    }
    *(void **)(prVar34 + 0x170) = pvVar30;
    *(undefined8 *)(prVar34 + 0x180) = 0;
    if (pvVar30 != (void *)0x0) {
      operator_delete(pvVar30);
    }
    if (*(void **)(prVar34 + 0xc0) != (void *)0x0) {
      operator_delete__(*(void **)(prVar34 + 0xc0));
    }
    rglString::~rglString(prVar34 + 0xd0);
    rglString::~rglString(prVar34);
  }
  DAT_040f3ee8 = prVar26;
  DAT_040f3f00 = DAT_040f3ef8;
  rglRender_context::cleanup((rglRender_context *)&DAT_040ff200);
  if (DAT_040ff1e8 != (rglTexture *)0x0) {
    rglResource_manager::return_depth_stencil_surface((rglResource_manager *)rgl_rm,DAT_040ff1e8);
    DAT_040ff1e8 = (rglTexture *)0x0;
  }
  if (rgl_shadow_map != (rglMaterial *)0x0) {
    rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,rgl_shadow_map)
    ;
    rgl_shadow_map = (rglMaterial *)0x0;
  }
  rglRenderer::return_postFX_nodes_rt((rglRenderer *)rgl_renderer);
  rgl_renderer._54976_8_ = 0;
  rgl_renderer._54968_8_ = 0;
  glEnable(0xb71);
  puVar6 = DAT_0448fe28;
  _DAT_0448fc48 = 0;
  if (DAT_0448fe28 != DAT_0448fe70) {
    if (*(char *)(DAT_0448fe28 + 1) == '\0') {
      glDisable(0xb71);
    }
    else {
      glEnable();
    }
    if (*(char *)((long)puVar6 + 5) == '\0') {
      glDepthMask(0);
    }
    else {
      glDepthMask(1);
    }
    uVar9 = d3d_comp_func_to_gl_comp_func(*puVar6);
    glDepthFunc(uVar9);
    DAT_0448fe70 = puVar6;
  }
  DAT_0448fcf8 = DAT_04490190;
  DAT_0448fc05 = 0;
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
  if (rgl_HLSL_mode != 0) {
    DAT_0448fc80 = 0xfffffe37;
    fVar37 = 1.0 / (float)rgl_config._144_4_;
    DAT_0448fc88 = 0xfffffe37;
    DAT_0448fc8c = 0xfffffe37;
    DAT_0448fc90 = 0xfffffe37;
    DAT_0448fc94 = 0xfffffe37;
    uVar33 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
    DAT_0448fca4 = 0;
    DAT_0448fca8 = 0xffbd6370;
    _DAT_0448fc70 = 0xffffffffffffcfdf;
    DAT_044907c0 = 0;
    uVar32 = CONCAT44(rgl_config._144_4_,rgl_config._144_4_);
    if (DAT_04490058 == (undefined8 *)0x0) {
      DAT_04490058 = operator_new__(0x40);
    }
    puVar7 = DAT_04490058;
    *DAT_04490058 = uVar33;
    puVar7[1] = uVar32;
    if (DAT_04490098 == (undefined8 *)0x0) {
      DAT_04490098 = operator_new__(0x40);
    }
    puVar7 = DAT_04490098;
    *DAT_04490098 = CONCAT44(fVar37,fVar37);
    puVar7[1] = CONCAT44(fVar37,fVar37);
    _DAT_0448fc08 = 0;
    _DAT_0448fc0c = 0;
    _DAT_0448fc10 = 0;
  }
  plVar31 = &DAT_044b4230;
  rglResource_manager::reset((rglResource_manager *)rgl_rm);
  rglSound_manager::reset((rglSound_manager *)rgl_sound_manager);
  rglString::operator=((rglString *)(rgl_rm + 0x610),(rglString *)mod_dir);
  rglString::operator=((rglString *)(rgl_rm + 0x6a8),(rglString *)(rgl_rm + 0x610));
  do {
    prVar26 = (rglString *)*plVar31;
    prVar34 = (rglString *)plVar31[-1];
    for (prVar24 = prVar34; prVar24 != prVar26; prVar24 = prVar24 + 0x98) {
      rglString::~rglString(prVar24);
    }
    *plVar31 = (long)prVar34;
    prVar34 = (rglString *)plVar31[-0x29d9];
    prVar26 = (rglString *)plVar31[-0x29da];
    if (prVar26 != prVar34) {
      prVar24 = prVar26;
      do {
        prVar22 = prVar24 + 0x98;
        rglString::~rglString(prVar24);
        prVar24 = prVar22;
      } while (prVar34 != prVar22);
    }
    plVar31[-0x29d9] = (long)prVar26;
    prVar34 = (rglString *)plVar31[0x29d9];
    prVar26 = (rglString *)plVar31[0x29d8];
    if (prVar26 != prVar34) {
      prVar24 = prVar26;
      do {
        prVar22 = prVar24 + 0x98;
        rglString::~rglString(prVar24);
        prVar24 = prVar22;
      } while (prVar34 != prVar22);
    }
    plVar31[0x29d9] = (long)prVar26;
    plVar31 = plVar31 + 3;
  } while (plVar31 != &DAT_044c90f8);
  DAT_044de0e8 = 0;
  rglString::rglString(local_d8,"");
                    /* try { // try from 00ec9b77 to 00ec9b7b has its CatchHandler @ 00eca40b */
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,local_d8);
  rglString::~rglString(local_d8);
  Language_Manager::load_csv_file((Language_Manager *)&language_manager,(rglString *)mod_dir);
  pvVar30 = rgl_default_font;
  if (rgl_default_font != (void *)0x0) {
    if (*(long *)((long)rgl_default_font + 0x68) == 0) {
      pvVar16 = *(void **)((long)rgl_default_font + 0x50);
    }
    else {
      pvVar16 = *(void **)((long)rgl_default_font + 0x50);
      if (*(long *)((long)rgl_default_font + 0x58) - (long)pvVar16 >> 3 != 0) {
        uVar35 = 0;
        do {
          plVar31 = *(long **)((long)pvVar16 + uVar35 * 8);
          if (plVar31 != (long *)0x0) {
            do {
              plVar36 = (long *)*plVar31;
              operator_delete(plVar31);
              plVar31 = plVar36;
            } while (plVar36 != (long *)0x0);
            pvVar16 = *(void **)((long)pvVar30 + 0x50);
          }
          *(undefined8 *)((long)pvVar16 + uVar35 * 8) = 0;
          pvVar16 = *(void **)((long)pvVar30 + 0x50);
          uVar35 = uVar35 + 1;
        } while (uVar35 < (ulong)(*(long *)((long)pvVar30 + 0x58) - (long)pvVar16 >> 3));
      }
      *(undefined8 *)((long)pvVar30 + 0x68) = 0;
    }
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    operator_delete(pvVar30);
    rgl_default_font = (void *)0x0;
  }
  prVar10 = operator_new(0x3878);
  lVar21 = 0x1d;
  *(undefined4 *)(prVar10 + 0x2c) = 0;
  *(undefined4 *)(prVar10 + 0x30) = 0;
  *(undefined4 *)(prVar10 + 0x34) = 0;
  puVar29 = &__gnu_cxx::_Hashtable_prime_list<unsigned_long>::__stl_prime_list;
  *(undefined4 *)(prVar10 + 0x38) = 0;
  *(undefined4 *)(prVar10 + 0x3c) = 0;
  *(undefined4 *)(prVar10 + 0x40) = 0;
  *(undefined4 *)(prVar10 + 0x44) = 0;
  *(undefined8 *)(prVar10 + 0x50) = 0;
  *(undefined8 *)(prVar10 + 0x58) = 0;
  *(undefined8 *)(prVar10 + 0x60) = 0;
  *(undefined8 *)(prVar10 + 0x68) = 0;
  do {
    lVar27 = lVar21 >> 1;
    puVar17 = puVar29 + lVar27;
    lVar20 = lVar27;
    if (*puVar17 < 100) {
      lVar20 = lVar21;
    }
    else {
      while( true ) {
        if (lVar20 == 0) goto joined_r0x00ec9c73;
        lVar27 = lVar20 >> 1;
        puVar17 = puVar29 + lVar27;
        if (*puVar17 < 100) break;
        lVar20 = lVar27;
      }
    }
    puVar29 = puVar17 + 1;
    lVar21 = (lVar20 - lVar27) + -1;
  } while (0 < lVar21);
joined_r0x00ec9c73:
  if (puVar29 == (ulong *)&DAT_0142dda8) {
    uVar35 = 0xfffffffb;
    puVar15 = &DAT_0142dda8;
  }
  else {
    uVar35 = *puVar29;
    if (0x1fffffffffffffff < uVar35) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00eca398 to 00eca39c has its CatchHandler @ 00eca372 */
      std::__throw_length_error("vector::reserve");
    }
    puVar15 = (undefined *)0x0;
    if (uVar35 == 0) goto LAB_00ec9c9e;
  }
                    /* try { // try from 00ec9fc2 to 00ec9fc6 has its CatchHandler @ 00eca372 */
  puVar15 = (undefined *)FUN_00ebb0e0(uVar35,puVar15);
  if (*(void **)(prVar10 + 0x50) != (void *)0x0) {
    operator_delete(*(void **)(prVar10 + 0x50));
  }
  *(undefined **)(prVar10 + 0x50) = puVar15;
  *(undefined **)(prVar10 + 0x58) = puVar15;
  *(undefined **)(prVar10 + 0x60) = puVar15 + uVar35 * 8;
LAB_00ec9c9e:
  local_570[0] = 0;
  local_570[1] = 0;
                    /* try { // try from 00ec9cb2 to 00ec9cb6 has its CatchHandler @ 00eca372 */
  std::
  vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
  ::_M_fill_insert((vector<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int_const,rglSymbol_data>>*>>
                    *)(prVar10 + 0x50),puVar15,uVar35,local_570);
  *(undefined8 *)(prVar10 + 0x68) = 0;
  prVar11 = prVar10 + 0x70;
  do {
    *(undefined4 *)prVar11 = 0;
    *(undefined4 *)(prVar11 + 4) = 0;
    prVar12 = prVar11 + 0x1c;
    *(undefined4 *)(prVar11 + 8) = 0;
    *(undefined4 *)(prVar11 + 0xc) = 0;
    *(undefined4 *)(prVar11 + 0x10) = 0;
    *(undefined4 *)(prVar11 + 0x14) = 0;
    *(undefined4 *)(prVar11 + 0x18) = 0;
    prVar11 = prVar12;
  } while (prVar10 + 0x3870 != prVar12);
  *(undefined4 *)(prVar10 + 0x3870) = 0x3f800000;
  rgl_default_font = prVar10;
  cVar8 = rglString::operator==((rglString *)&DAT_044de050,"cns");
  uVar9 = 0x3f266666;
  if (cVar8 == '\0') {
    cVar8 = rglString::operator==((rglString *)&DAT_044de050,"cnt");
    uVar9 = 0x3e99999a;
    if (cVar8 == '\0') {
      cVar8 = rglString::operator==((rglString *)&DAT_044de050,"ja");
      if ((cVar8 == '\0') &&
         (cVar8 = rglString::operator==((rglString *)&DAT_044de050,"jp"), cVar8 == '\0')) {
        uVar9 = 0x3f800000;
      }
      else {
        uVar9 = 0x3f000000;
      }
    }
  }
  *(undefined4 *)(prVar10 + 0x3870) = uVar9;
  rglString::rglString(local_538,"Data/languages/");
                    /* try { // try from 00ec9d5d to 00ec9d61 has its CatchHandler @ 00eca36a */
  rglString::rglString(local_498,(rglString *)&DAT_044de050);
                    /* try { // try from 00ec9d6f to 00ec9d73 has its CatchHandler @ 00eca355 */
  rglString::append(local_538,local_498);
  rglString::~rglString(local_498);
                    /* try { // try from 00ec9d8e to 00ec9d92 has its CatchHandler @ 00eca36a */
  rglString::rglString(local_3f8,"/font_data.xml");
                    /* try { // try from 00ec9da0 to 00ec9da4 has its CatchHandler @ 00eca340 */
  rglString::append(local_538,local_3f8);
  rglString::~rglString(local_3f8);
                    /* try { // try from 00ec9dbf to 00ec9dc3 has its CatchHandler @ 00eca36a */
  rglString::rglString(local_358,"Data/font_data.xml");
                    /* try { // try from 00ec9ddd to 00ec9de1 has its CatchHandler @ 00eca33e */
  rglFont::read_font_data(rgl_default_font,(rglString *)mod_dir,local_538,local_358);
  rglString::~rglString(local_358);
                    /* try { // try from 00ec9df4 to 00ec9df8 has its CatchHandler @ 00eca36a */
  pMVar13 = operator_new(0x59d68);
                    /* try { // try from 00ec9dff to 00ec9e03 has its CatchHandler @ 00eca32e */
  Mission::Mission(pMVar13);
  ppcVar25 = local_568;
  local_568[0] = "core_shaders";
  local_568[1] = "core_textures";
  local_568[2] = "core_materials";
  local_568[3] = "core_ui_meshes";
  local_568[4] = "core_pictures";
  cur_mission = pMVar13;
  do {
                    /* try { // try from 00ec9ea8 to 00ec9eac has its CatchHandler @ 00eca36a */
    rglString::rglString(local_358,"Resource/");
    pcVar3 = *ppcVar25;
                    /* try { // try from 00ec9ebb to 00ec9ebf has its CatchHandler @ 00eca2d8 */
    rglString::rglString(local_2b8,pcVar3);
                    /* try { // try from 00ec9ed0 to 00ec9ed4 has its CatchHandler @ 00eca2c6 */
    rglString::append(local_358,local_2b8);
    rglString::~rglString(local_2b8);
                    /* try { // try from 00ec9eef to 00ec9ef3 has its CatchHandler @ 00eca2d8 */
    rglString::rglString(local_218,".brf");
                    /* try { // try from 00ec9f04 to 00ec9f08 has its CatchHandler @ 00eca2b4 */
    rglString::append(local_358,local_218);
    rglString::~rglString(local_218);
                    /* try { // try from 00ec9f1e to 00ec9f50 has its CatchHandler @ 00eca2d8 */
    pcVar14 = (char *)rglString::char_p(local_358);
    pcVar14 = (char *)mod_direct(pcVar14);
    __stream = (FILE *)fcaseopen(pcVar14,"r");
    if (__stream == (FILE *)0x0) {
      rglString::rglString(local_d8,pcVar3);
                    /* try { // try from 00ec9f62 to 00ec9f66 has its CatchHandler @ 00eca2e2 */
      rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_d8,0,false);
      rglString::~rglString(local_d8);
    }
    else {
                    /* try { // try from 00ec9e46 to 00ec9e5a has its CatchHandler @ 00eca2d8 */
      fclose(__stream);
      rglString::rglString(local_178,pcVar3);
                    /* try { // try from 00ec9e6f to 00ec9e73 has its CatchHandler @ 00eca285 */
      rglResource_manager::process_stream((rglResource_manager *)rgl_rm,local_178,1,false);
      rglString::~rglString(local_178);
    }
    ppcVar25 = ppcVar25 + 1;
    rglString::~rglString(local_358);
  } while (local_568 + 5 != ppcVar25);
                    /* try { // try from 00ec9ffb to 00eca034 has its CatchHandler @ 00eca36a */
  std::vector<rglTexture*,std::allocator<rglTexture*>>::operator=
            ((vector<rglTexture*,std::allocator<rglTexture*>> *)(rgl_rm + 0x748),
             (vector *)(rgl_rm + 0x478));
  local_570[0] = 0xffffffff;
  rglResource_manager::init_resources
            ((rglResource_manager *)rgl_rm,1,(rglString *)mod_dir,local_570);
  finish_directx_calls();
  rglCritical_section::leave((rglCritical_section *)directx_cs,true);
  rglString::~rglString(local_538);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

