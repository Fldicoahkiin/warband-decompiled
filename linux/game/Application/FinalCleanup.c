// Application::FinalCleanup()  Linux 0xf40760

/* Application::FinalCleanup() */

void Application::FinalCleanup(void)

{
  vector<int,std::allocator<int>> *this;
  uint *puVar1;
  rglMeta_mesh *this_00;
  undefined8 *puVar2;
  rglMaterial *prVar3;
  rglString *prVar4;
  undefined8 *puVar5;
  Mission *pMVar6;
  Mission *pMVar7;
  undefined8 uVar8;
  Game *pGVar9;
  char cVar10;
  uint uVar11;
  long *plVar12;
  void *pvVar13;
  int iVar14;
  Item_kind *this_01;
  rglString *prVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  rglString *this_02;
  long lVar20;
  rglString *prVar21;
  void *pvVar22;
  rglString *prVar23;
  ulong uVar24;
  long *plVar25;
  long in_FS_OFFSET;
  rglString *local_78;
  rglString *local_70;
  rglString *local_68;
  undefined8 *local_60;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  save_rgl_config();
  rglSound_manager::close();
  plVar12 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\nFrame# :");
  (**(code **)(*plVar12 + 0x38))(plVar12);
  if (cur_mission != (Mission *)0x0) {
    Mission::clear_mission_physics(cur_mission);
    pMVar6 = cur_mission;
    this = (vector<int,std::allocator<int>> *)(cur_mission + 0x10);
    std::vector<int,std::allocator<int>>::resize(this,0);
    local_48 = (ulong)local_48._4_4_ << 0x20;
    uVar11 = 0;
    if (0 < *(int *)(pMVar6 + 0xc)) {
      do {
        while( true ) {
          *(undefined4 *)
           ((ulong)(uVar11 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(pMVar6 + 0x28) + (ulong)(uVar11 >> 4) * 8) + 8) = 0;
          puVar1 = *(uint **)(pMVar6 + 0x18);
          if (puVar1 != *(uint **)(pMVar6 + 0x20)) break;
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this,(int *)&local_48);
          uVar11 = (int)local_48 + 1;
          local_48 = CONCAT44(local_48._4_4_,uVar11);
          if (*(int *)(pMVar6 + 0xc) <= (int)uVar11) goto LAB_00f4085e;
        }
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar11;
        }
        *(uint **)(pMVar6 + 0x18) = puVar1 + 1;
        uVar11 = (int)local_48 + 1;
        local_48 = CONCAT44(local_48._4_4_,uVar11);
      } while ((int)uVar11 < *(int *)(pMVar6 + 0xc));
    }
LAB_00f4085e:
    pMVar7 = cur_mission;
    *(undefined4 *)(pMVar6 + 0x44) = 0;
    *(undefined4 *)(pMVar6 + 0x40) = 0;
    *(undefined4 *)(pMVar6 + 8) = 0;
    *(undefined4 *)(pMVar7 + 0xd0) = 0xffffffff;
  }
  local_60 = &local_48;
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Exiting network manager... ");
  cVar10 = Network_manager::network_thread_active((Network_manager *)&network_manager);
  if (cVar10 != '\0') {
    Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
    rgl_wait_for_thread_exit(DAT_044de8a8);
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"OK!\n");
  pGVar9 = cur_game;
  pMVar6 = cur_mission;
  if (cur_game != (Game *)0x0) {
    Game::~Game(cur_game);
    ::operator_delete(pGVar9);
    pMVar6 = cur_mission;
  }
  cur_game = (Game *)0x0;
  cur_mission = pMVar6;
  if (pMVar6 != (Mission *)0x0) {
    Mission::~Mission(pMVar6);
    ::operator_delete(pMVar6);
    cur_mission = (Mission *)0x0;
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Deleting resources... ");
  if (DAT_044de818 != '\0') {
    mbnet_deinitialize();
  }
  SteamAPI_Shutdown();
  if (item_kinds != (Item_kind *)0x0) {
    this_01 = item_kinds + *(long *)(item_kinds + -8) * 0xd28;
    if (item_kinds != this_01) {
      do {
        this_01 = this_01 + -0xd28;
        Item_kind::~Item_kind(this_01);
      } while (item_kinds != this_01);
    }
    operator_delete__(this_01 + -8);
  }
  if (game_menus != (rglString *)0x0) {
    prVar23 = game_menus + *(long *)(game_menus + -8) * 0x288;
    prVar15 = prVar23;
    if (game_menus != prVar23) {
      do {
        prVar23 = prVar15 + -0x288;
        prVar21 = *(rglString **)(prVar15 + -8);
        if (prVar21 != (rglString *)0x0) {
          this_02 = prVar21 + *(long *)(prVar21 + -8) * 0x318;
          prVar4 = this_02;
          if (prVar21 != this_02) {
            do {
              this_02 = prVar4 + -0x318;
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
              rglString::~rglString(this_02);
              prVar4 = this_02;
            } while (*(rglString **)(prVar15 + -8) != this_02);
          }
          operator_delete__(this_02 + -8);
        }
        if (*(void **)(prVar15 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(prVar15 + -0xb8));
        }
        rglString::~rglString(prVar15 + -0xa8);
        rglString::~rglString(prVar15 + -0x150);
        rglString::~rglString(prVar15 + -0x1f0);
        rglString::~rglString(prVar23);
        prVar15 = prVar23;
      } while (game_menus != prVar23);
    }
    operator_delete__(prVar23 + -8);
  }
  if (skyboxes != (rglString *)0x0) {
    prVar15 = skyboxes + *(long *)(skyboxes + -8) * 0x170;
    prVar23 = prVar15;
    if (skyboxes != prVar15) {
      do {
        prVar15 = prVar23 + -0x170;
        rglString::~rglString(prVar23 + -200);
        rglString::~rglString(prVar15);
        prVar23 = prVar15;
      } while (skyboxes != prVar15);
    }
    operator_delete__(prVar15 + -8);
  }
  if (mission_templates != (rglString *)0x0) {
    prVar15 = mission_templates + *(long *)(mission_templates + -8) * 0x208;
    prVar23 = prVar15;
    if (mission_templates != prVar15) {
      do {
        prVar15 = prVar23 + -0x208;
        if (*(void **)(prVar23 + -0x38) != (void *)0x0) {
          operator_delete__(*(void **)(prVar23 + -0x38));
        }
        lVar17 = *(long *)(prVar23 + -0x10);
        if (lVar17 != 0) {
          lVar20 = *(long *)(lVar17 + -8) * 400 + lVar17;
          lVar16 = lVar20;
          if (lVar17 != lVar20) {
            do {
              lVar20 = lVar16 + -400;
              if (*(void **)(lVar16 + -0xd8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar16 + -0xd8));
              }
              rglString::~rglString((rglString *)(lVar16 + -200));
              if (*(void **)(lVar16 + -0x180) != (void *)0x0) {
                operator_delete__(*(void **)(lVar16 + -0x180));
              }
              rglString::~rglString((rglString *)(lVar16 + -0x170));
              lVar16 = lVar20;
            } while (*(long *)(prVar23 + -0x10) != lVar20);
          }
          operator_delete__((void *)(lVar20 + -8));
        }
        rglString::~rglString(prVar23 + -0xd0);
        rglString::~rglString(prVar23 + -0x170);
        rglString::~rglString(prVar15);
        prVar23 = prVar15;
      } while (mission_templates != prVar15);
    }
    operator_delete__(prVar15 + -8);
  }
  if (mob_kinds != (rglString *)0x0) {
    prVar15 = mob_kinds + *(long *)(mob_kinds + -8) * 0x118;
    prVar23 = prVar15;
    if (mob_kinds != prVar15) {
      do {
        prVar15 = prVar23 + -0x118;
        if (*(long **)(prVar23 + -0x38) != (long *)0x0) {
          (**(code **)(**(long **)(prVar23 + -0x38) + 8))();
        }
        this_00 = *(rglMeta_mesh **)(prVar23 + -0x48);
        if (this_00 == (rglMeta_mesh *)0x0) {
          lVar17 = *(long *)(prVar23 + -0x10);
        }
        else {
          rglMeta_mesh::~rglMeta_mesh(this_00);
          ::operator_delete(this_00);
          lVar17 = *(long *)(prVar23 + -0x10);
        }
        if (lVar17 != 0) {
          lVar16 = *(long *)(lVar17 + -8) * 0xc0 + lVar17;
          if (lVar16 != lVar17) {
            do {
              lVar17 = lVar16 + -0xc0;
              if (*(void **)(lVar16 + -0xb8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar16 + -0xb8));
              }
              rglString::~rglString((rglString *)(lVar16 + -0xa8));
              lVar16 = lVar17;
            } while (*(long *)(prVar23 + -0x10) != lVar17);
          }
          operator_delete__((void *)(lVar17 + -8));
        }
        rglString::~rglString(prVar15);
        prVar23 = prVar15;
      } while (mob_kinds != prVar15);
    }
    operator_delete__(prVar15 + -8);
  }
  if (flora_kinds != (rglString *)0x0) {
    local_68 = flora_kinds + *(long *)(flora_kinds + -8) * 0xb8;
    prVar23 = local_68;
    if (flora_kinds != local_68) {
      do {
        local_70 = prVar23 + -0xb8;
        local_68 = local_70;
        prVar15 = *(rglString **)(prVar23 + -8);
        if (prVar15 != (rglString *)0x0) {
          local_78 = prVar15 + *(long *)(prVar15 + -8) * 0xd0;
          prVar21 = local_78;
          if (prVar15 != local_78) {
            do {
              local_78 = prVar21 + -0xd0;
              if (*(long **)(prVar21 + -0x28) != (long *)0x0) {
                (**(code **)(**(long **)(prVar21 + -0x28) + 8))();
                *(undefined8 *)(prVar21 + -0x28) = 0;
              }
              pvVar22 = *(void **)(prVar21 + -0x38);
              *(undefined8 *)(prVar21 + -0x30) = 0;
              if (pvVar22 != (void *)0x0) {
                iVar14 = 0;
                plVar12 = (long *)((long)pvVar22 + 0x50);
                if (0 < *(int *)((long)pvVar22 + 0xc0)) {
                  do {
                    lVar17 = plVar12[-1];
                    if (*plVar12 - lVar17 >> 3 != 0) {
                      uVar24 = 0;
                      do {
                        plVar25 = *(long **)(lVar17 + uVar24 * 8);
                        if ((plVar25 != (long *)0x0) && ((char)plVar25[0x79] == '\0')) {
                          (**(code **)(*plVar25 + 8))();
                          lVar17 = plVar12[-1];
                        }
                        *(undefined8 *)(lVar17 + uVar24 * 8) = 0;
                        lVar17 = plVar12[-1];
                        uVar24 = uVar24 + 1;
                      } while (uVar24 < (ulong)(*plVar12 - lVar17 >> 3));
                    }
                    *plVar12 = lVar17;
                    iVar14 = iVar14 + 1;
                    plVar12 = plVar12 + 3;
                  } while (iVar14 < *(int *)((long)pvVar22 + 0xc0));
                }
                plVar12 = (long *)((long)pvVar22 + 0xc0);
                rglString::~rglString((rglString *)((long)pvVar22 + 0x110));
                while (plVar25 = plVar12, (long *)((long)pvVar22 + 0x48) != plVar12) {
                  while( true ) {
                    plVar12 = plVar25 + -3;
                    lVar17 = plVar25[-2];
                    pvVar13 = (void *)*plVar12;
                    if (lVar17 - (long)pvVar13 >> 3 != 0) {
                      uVar24 = 0;
                      do {
                        plVar18 = *(long **)((long)pvVar13 + uVar24 * 8);
                        if (plVar18 != (long *)0x0) {
                          (**(code **)(*plVar18 + 8))();
                          *(undefined8 *)(*plVar12 + uVar24 * 8) = 0;
                          pvVar13 = (void *)*plVar12;
                          lVar17 = plVar25[-2];
                        }
                        uVar24 = uVar24 + 1;
                      } while (uVar24 < (ulong)(lVar17 - (long)pvVar13 >> 3));
                    }
                    if (pvVar13 == (void *)0x0) break;
                    ::operator_delete(pvVar13);
                    plVar25 = plVar12;
                    if ((long *)((long)pvVar22 + 0x48) == plVar12) goto LAB_00f40ea6;
                  }
                }
LAB_00f40ea6:
                ::operator_delete(pvVar22);
                *(undefined8 *)(prVar21 + -0x38) = 0;
              }
              rglString::~rglString(local_78);
              prVar21 = local_78;
            } while (*(rglString **)(prVar23 + -8) != local_78);
          }
          operator_delete__(local_78 + -8);
        }
        rglString::~rglString(local_70);
        prVar23 = local_70;
      } while (flora_kinds != local_70);
    }
    operator_delete__(local_68 + -8);
  }
  if (map_icons != (rglString *)0x0) {
    prVar15 = map_icons + *(long *)(map_icons + -8) * 0x168;
    prVar23 = prVar15;
    if (map_icons != prVar15) {
      do {
        prVar15 = prVar23 + -0x168;
        lVar17 = *(long *)(prVar23 + -0x10);
        if (lVar17 != 0) {
          lVar20 = *(long *)(lVar17 + -8) * 0xc0 + lVar17;
          lVar16 = lVar20;
          if (lVar17 != lVar20) {
            do {
              lVar20 = lVar16 + -0xc0;
              if (*(void **)(lVar16 + -0xb8) != (void *)0x0) {
                operator_delete__(*(void **)(lVar16 + -0xb8));
              }
              rglString::~rglString((rglString *)(lVar16 + -0xa8));
              lVar16 = lVar20;
            } while (*(long *)(prVar23 + -0x10) != lVar20);
          }
          operator_delete__((void *)(lVar20 + -8));
        }
        rglString::~rglString(prVar23 + -200);
        rglString::~rglString(prVar15);
        prVar23 = prVar15;
      } while (map_icons != prVar15);
    }
    operator_delete__(prVar15 + -8);
  }
  if (party_templates != (rglString *)0x0) {
    prVar15 = party_templates + *(long *)(party_templates + -8) * 0x1c8;
    prVar23 = prVar15;
    if (party_templates != prVar15) {
      do {
        prVar15 = prVar23 + -0x1c8;
        if (*(void **)(prVar23 + -0x18) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar23 + -0x18));
        }
        rglString::~rglString(prVar23 + -0x130);
        rglString::~rglString(prVar15);
        prVar23 = prVar15;
      } while (party_templates != prVar15);
    }
    operator_delete__(prVar15 + -8);
  }
  if (game_postfx_params != (rglString *)0x0) {
    prVar23 = game_postfx_params + *(long *)(game_postfx_params + -8) * 0xd0;
    if (game_postfx_params != prVar23) {
      do {
        prVar23 = prVar23 + -0xd0;
        rglString::~rglString(prVar23);
      } while (game_postfx_params != prVar23);
    }
    operator_delete__(prVar23 + -8);
  }
  plVar12 = &game_screen;
  do {
    if ((long *)*plVar12 != (long *)0x0) {
      (**(code **)(*(long *)*plVar12 + 8))();
      *plVar12 = 0;
    }
    plVar12 = plVar12 + 1;
  } while (plVar12 != (long *)&DAT_040f4080);
  plVar12 = (long *)basic_game._32088_8_;
  if (basic_game._32088_8_ != 0x40fd8b8) {
    do {
      if ((void *)plVar12[2] != (void *)0x0) {
        operator_delete__((void *)plVar12[2]);
      }
      plVar12 = (long *)*plVar12;
      puVar5 = (undefined8 *)basic_game._32088_8_;
    } while (plVar12 != (long *)0x40fd8b8);
    while (puVar5 != (undefined8 *)(basic_game + 0x7d58)) {
      puVar2 = (undefined8 *)*puVar5;
      ::operator_delete(puVar5);
      puVar5 = puVar2;
    }
  }
  basic_game._32088_8_ = 0x40fd8b8;
  basic_game._32096_8_ = 0x40fd8b8;
  basic_game._32104_8_ = 0;
  basic_game._32120_8_ = 0;
  plVar12 = (long *)basic_game._32128_8_;
  if (basic_game._32128_8_ != 0x40fd8e0) {
    do {
      if ((void *)plVar12[2] != (void *)0x0) {
        operator_delete__((void *)plVar12[2]);
      }
      plVar12 = (long *)*plVar12;
      puVar5 = (undefined8 *)basic_game._32128_8_;
    } while (plVar12 != (long *)0x40fd8e0);
    while (puVar5 != (undefined8 *)(basic_game + 0x7d80)) {
      puVar2 = (undefined8 *)*puVar5;
      ::operator_delete(puVar5);
      puVar5 = puVar2;
    }
  }
  basic_game._32128_8_ = 0x40fd8e0;
  basic_game._32136_8_ = 0x40fd8e0;
  basic_game._32144_8_ = 0;
  basic_game._32160_8_ = 0;
  plVar12 = (long *)basic_game._32168_8_;
  if (basic_game._32168_8_ != 0x40fd908) {
    do {
      if ((void *)plVar12[2] != (void *)0x0) {
        operator_delete__((void *)plVar12[2]);
      }
      plVar12 = (long *)*plVar12;
      puVar5 = (undefined8 *)basic_game._32168_8_;
    } while (plVar12 != (long *)0x40fd908);
    while (puVar5 != (undefined8 *)(basic_game + 0x7da8)) {
      puVar2 = (undefined8 *)*puVar5;
      ::operator_delete(puVar5);
      puVar5 = puVar2;
    }
  }
  uVar8 = basic_game._31976_8_;
  basic_game._32168_8_ = 0x40fd908;
  basic_game._32176_8_ = 0x40fd908;
  basic_game._32184_8_ = 0;
  basic_game._32200_8_ = 0;
  if (basic_game._31976_8_ != 0) {
    rglScene::~rglScene((rglScene *)basic_game._31976_8_);
    ::operator_delete((void *)uVar8);
    basic_game._31976_8_ = 0;
  }
  plVar12 = (long *)(basic_game + 0x7b08);
  do {
    plVar25 = plVar12 + -8;
    do {
      plVar18 = plVar25;
      if ((long *)*plVar18 != (long *)0x0) {
        (**(code **)(*(long *)*plVar18 + 8))();
        *plVar18 = 0;
      }
      plVar25 = plVar18 + 1;
    } while (plVar18 + 1 != plVar12);
    plVar12 = plVar18 + 9;
  } while (plVar12 != (long *)(basic_game + 0x7d08));
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  prVar15 = tableau_manager;
  prVar21 = DAT_040f3ee8;
  uVar24 = 1;
  lVar17 = 0;
  prVar23 = tableau_manager;
  if (((long)DAT_040f3ee8 - (long)tableau_manager >> 3) * 0x7d6343eb1a1f58d1 != 0) {
    while( true ) {
      lVar16 = *(long *)(prVar15 + lVar17 + 0x168);
      prVar23 = prVar15;
      if (*(long *)(prVar15 + lVar17 + 0x170) - lVar16 >> 3 != 0) {
        uVar19 = 0;
        do {
          prVar3 = *(rglMaterial **)(lVar16 + uVar19 * 8);
          uVar19 = uVar19 + 1;
          *(undefined4 *)(prVar3 + 0x1a0) = 0;
          rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar3);
          lVar16 = *(long *)(prVar15 + lVar17 + 0x168);
        } while (uVar19 < (ulong)(*(long *)(prVar15 + lVar17 + 0x170) - lVar16 >> 3));
        prVar23 = tableau_manager;
        prVar21 = DAT_040f3ee8;
      }
      *(long *)(prVar15 + lVar17 + 0x170) = lVar16;
      *(undefined8 *)(prVar15 + lVar17 + 0x180) = 0;
      prVar15 = prVar23;
      if ((ulong)(((long)prVar21 - (long)prVar23 >> 3) * 0x7d6343eb1a1f58d1) <= uVar24) break;
      uVar24 = uVar24 + 1;
      lVar17 = lVar17 + 0x188;
    }
  }
  for (; prVar23 != prVar21; prVar23 = prVar23 + 0x188) {
    pvVar22 = *(void **)(prVar23 + 0x168);
    if (*(long *)(prVar23 + 0x170) - (long)pvVar22 >> 3 != 0) {
      uVar24 = 0;
      do {
        prVar3 = *(rglMaterial **)((long)pvVar22 + uVar24 * 8);
        uVar24 = uVar24 + 1;
        *(undefined4 *)(prVar3 + 0x1a0) = 0;
        rglResource_manager::return_render_target_material((rglResource_manager *)rgl_rm,prVar3);
        pvVar22 = *(void **)(prVar23 + 0x168);
      } while (uVar24 < (ulong)(*(long *)(prVar23 + 0x170) - (long)pvVar22 >> 3));
    }
    *(void **)(prVar23 + 0x170) = pvVar22;
    *(undefined8 *)(prVar23 + 0x180) = 0;
    if (pvVar22 != (void *)0x0) {
      ::operator_delete(pvVar22);
    }
    if (*(void **)(prVar23 + 0xc0) != (void *)0x0) {
      operator_delete__(*(void **)(prVar23 + 0xc0));
    }
    rglString::~rglString(prVar23 + 0xd0);
    rglString::~rglString(prVar23);
  }
  DAT_040f3ee8 = prVar15;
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
  rglResource_manager::reset((rglResource_manager *)rgl_rm);
  pvVar22 = rgl_default_font;
  rgl_rm[0x608] = 1;
  if (rgl_default_font != (void *)0x0) {
    if (*(long *)((long)rgl_default_font + 0x68) == 0) {
      pvVar13 = *(void **)((long)rgl_default_font + 0x50);
    }
    else {
      pvVar13 = *(void **)((long)rgl_default_font + 0x50);
      if (*(long *)((long)rgl_default_font + 0x58) - (long)pvVar13 >> 3 != 0) {
        uVar24 = 0;
        do {
          plVar12 = *(long **)((long)pvVar13 + uVar24 * 8);
          if (plVar12 != (long *)0x0) {
            do {
              plVar25 = (long *)*plVar12;
              ::operator_delete(plVar12);
              plVar12 = plVar25;
            } while (plVar25 != (long *)0x0);
            pvVar13 = *(void **)((long)pvVar22 + 0x50);
          }
          *(undefined8 *)((long)pvVar13 + uVar24 * 8) = 0;
          pvVar13 = *(void **)((long)pvVar22 + 0x50);
          uVar24 = uVar24 + 1;
        } while (uVar24 < (ulong)(*(long *)((long)pvVar22 + 0x58) - (long)pvVar13 >> 3));
      }
      *(undefined8 *)((long)pvVar22 + 0x68) = 0;
    }
    if (pvVar13 != (void *)0x0) {
      ::operator_delete(pvVar13);
    }
    ::operator_delete(pvVar22);
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"OK!\n");
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Exiting physics manager... ");
  rglPhysicsManager::end_havok((rglPhysicsManager *)rgl_physics_manager);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"OK!\n");
  local_4c = rglResource_manager::get_total_rt_memory_usage((rglIO_text_stream *)rgl_rm);
  rglIO_text_stream::operator<<
            ((rglIO_text_stream *)&rgl_log,"\nDumping resource usage information:");
  plVar12 = (long *)rglIO_text_stream::operator<<
                              ((rglIO_text_stream *)&rgl_log,"\n #Full textures: ");
  local_48 = (long)(rgl_rm._1896_8_ - rgl_rm._1888_8_) >> 3;
  (**(code **)(*plVar12 + 0x40))(plVar12,local_60);
  plVar12 = (long *)rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\n #RT textures: ")
  ;
  local_48._0_4_ = (int)((long)(rgl_rm._1176_8_ - rgl_rm._1168_8_) >> 3);
  (**(code **)(*plVar12 + 0x38))(plVar12,local_60);
  plVar12 = (long *)rglIO_text_stream::operator<<
                              ((rglIO_text_stream *)&rgl_log,"\n #RT materials: ");
  local_48 = CONCAT44(local_48._4_4_,(int)((long)(rgl_rm._1224_8_ - rgl_rm._1216_8_) >> 3));
  (**(code **)(*plVar12 + 0x38))(plVar12,local_60);
  plVar12 = (long *)rglIO_text_stream::operator<<
                              ((rglIO_text_stream *)&rgl_log,"\n #RT Memory usage: ");
  plVar12 = (long *)(**(code **)(*plVar12 + 0x38))(plVar12,&local_4c);
  (**(code **)(*plVar12 + 0x20))(plVar12,"\n");
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

