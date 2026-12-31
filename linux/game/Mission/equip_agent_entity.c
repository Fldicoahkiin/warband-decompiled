// Mission::equip_agent_entity(rglStrategic_entity*, int const&, int const&, int const&, Item const&, rglMeta_mesh**, int*, Item const*, int const&, int const&)  Linux 0xff2490

/* Mission::equip_agent_entity(rglStrategic_entity*, int const&, int const&, int const&, Item
   const&, rglMeta_mesh**, int*, Item const*, int const&, int const&) */

void Mission::equip_agent_entity
               (rglStrategic_entity *param_1,int *param_2,int *param_3,int *param_4,Item *param_5,
               rglMeta_mesh **param_6,int *param_7,Item *param_8,int *param_9,int *param_10)

{
  rglMesh **pprVar1;
  undefined4 uVar2;
  rglString *prVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  rglMeta_mesh **pprVar10;
  rglMeta_mesh *prVar11;
  undefined1 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  rglMeta_mesh *prVar15;
  rglMesh *prVar16;
  long *plVar17;
  Face_instance *this;
  void *pvVar18;
  long lVar19;
  void *pvVar20;
  rglMesh *prVar21;
  rglMaterial *prVar22;
  rglMesh *prVar23;
  uint uVar24;
  int iVar25;
  ulonglong *puVar26;
  long lVar27;
  float *pfVar28;
  undefined8 *puVar29;
  long lVar30;
  undefined8 *puVar31;
  int *piVar32;
  int *piVar33;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar34;
  ulong uVar35;
  long *plVar36;
  long lVar37;
  undefined1 uVar38;
  ulonglong *puVar39;
  float *pfVar40;
  long lVar41;
  bool bVar42;
  int iVar43;
  ulong uVar44;
  rglString *this_00;
  rglString *prVar45;
  bool bVar46;
  rglMeta_mesh *prVar47;
  int iVar48;
  rglMeta_mesh *prVar49;
  rglString *prVar50;
  size_t sVar51;
  long in_FS_OFFSET;
  float fVar52;
  float fVar53;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_488;
  Item *local_478;
  rglStrategic_entity *local_470;
  ulong local_468;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_460;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_450;
  ulong local_440;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_438;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_428;
  int local_400;
  uint local_3fc;
  undefined8 local_3f8;
  undefined8 local_3e8;
  undefined8 local_3d8 [2];
  rglMeta_mesh *local_3c8;
  rglMesh *local_3c0;
  rglMesh *local_3b8;
  rglMesh *local_3b0;
  rglMeta_mesh *local_3a8;
  rglMeta_mesh *local_3a0;
  rglMeta_mesh *local_398;
  rglMeta_mesh *local_390;
  rglMeta_mesh *local_388;
  rglMeta_mesh *local_380;
  rglMesh *local_378;
  rglMeta_mesh *local_370;
  rglMeta_mesh *local_368;
  rglMeta_mesh *local_360;
  rglMeta_mesh *local_358;
  rglMeta_mesh *local_350;
  rglMeta_mesh *local_348;
  rglMeta_mesh *local_340;
  rglMeta_mesh *local_338;
  rglMeta_mesh *local_330;
  rglMeta_mesh *local_328;
  rglMeta_mesh *local_320;
  rglMeta_mesh *local_318;
  rglMesh *local_310;
  rglMeta_mesh *local_308 [2];
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  rglString local_2b8 [20];
  int local_2a4;
  rglString local_218 [160];
  rglString local_178 [20];
  int local_164;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_6[0x1b] == (rglMeta_mesh *)0x0) {
    prVar21 = ::operator_new(0x3d0);
                    /* try { // try from 00ff38d4 to 00ff38d8 has its CatchHandler @ 00ff39c2 */
    rglMesh::rglMesh(prVar21);
    *(undefined4 *)(prVar21 + 0x15c) = 2;
    rglString::rglString(local_d8,"agent_name");
                    /* try { // try from 00ff3902 to 00ff3906 has its CatchHandler @ 00ff39af */
    uVar14 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
    *(undefined8 *)(prVar21 + 0x150) = uVar14;
    rglString::~rglString(local_d8);
    *(undefined4 *)(prVar21 + 0x2b8) = 1;
    prVar11 = ::operator_new(0x1a8);
                    /* try { // try from 00ff3933 to 00ff3937 has its CatchHandler @ 00ff399c */
    rglMeta_mesh::rglMeta_mesh(prVar11);
    local_3c0 = prVar21;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar11 + 0x48),&local_3c0);
    if (*(int *)(prVar11 + 0xc0) < 1) {
      *(undefined4 *)(prVar11 + 0xc0) = 1;
    }
    local_3c8 = prVar11;
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(param_1 + 0x108),&local_3c8);
    (**(code **)(*(long *)param_1 + 0x28))(param_1);
    param_6[0x1b] = prVar11;
  }
  if (*param_2 != 0) {
    piVar32 = param_7;
    do {
      piVar33 = piVar32 + 1;
      iVar43 = Item::body_armor(param_5);
      *piVar32 = iVar43;
      piVar32 = piVar33;
    } while (param_7 + 3 != piVar33);
    uVar24 = 0;
    if (-1 < *(int *)param_5) {
      uVar24 = (uint)(byte)param_5[7];
    }
    bVar6 = (bool)Item_kind::get_meta_mesh_for_modifier
                            ((Item_kind *)((long)*(int *)param_5 * 0xd28 + item_kinds),uVar24);
    local_308[0] = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar6);
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
               (*(long *)(param_1 + 0x338) + 0x58),local_308);
    lVar9 = *(long *)(*(long *)(param_1 + 0x338) + 8);
    *(undefined4 *)(lVar9 + 0xb5c) = 0x3e4ccccd;
    *(undefined4 *)(lVar9 + 0xda4) = 0x3e800000;
    *(undefined4 *)(lVar9 + 0xfec) = 0x3e800000;
    *(undefined4 *)(lVar9 + 0x1234) = 0x3e99999a;
    local_310 = (rglMesh *)CONCAT44(local_310._4_4_,0x40466666);
    (**(code **)(*(long *)param_1 + 0x38))(param_1,&local_310,1);
    *(undefined4 *)(param_1 + 0xd0) = 0x40066666;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0x3fa66666;
    goto LAB_00ff274c;
  }
  *param_7 = 0;
  param_7[1] = 0;
  param_7[2] = 0;
  iVar43 = DAT_040f3f20;
  if (param_6[0x1a] == (rglMeta_mesh *)0x0) {
    iVar48 = *param_3;
    if (rgl_rm._1528_8_ == 0) {
      rglString::rglString(local_d8,"troop_label_banner");
                    /* try { // try from 00ff7295 to 00ff7299 has its CatchHandler @ 00ff72b5 */
      rgl_rm._1528_8_ = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
      rglString::~rglString(local_d8);
    }
    prVar21 = (rglMesh *)rglMesh::create_copy((rglMesh *)rgl_rm._1528_8_);
    if (iVar43 != -1) {
      local_478 = (Item *)0x0;
      local_470 = (rglStrategic_entity *)0x1;
      if ((DAT_040f3ee8 - tableau_manager >> 3) * 0x7d6343eb1a1f58d1 != 0) {
        do {
          lVar9 = tableau_manager + (long)local_478;
          puVar31 = *(undefined8 **)(lVar9 + 0x170);
          lVar27 = *(long *)(lVar9 + 0x168);
          uVar44 = (long)puVar31 - lVar27 >> 3;
          iVar7 = (int)uVar44 + -1;
          if (-1 < iVar7) {
            iVar8 = 0;
            do {
              while( true ) {
                prVar22 = *(rglMaterial **)(lVar27 + (long)iVar8 * 8);
                if (0 < *(int *)(prVar22 + 0x1a0)) break;
                *(undefined4 *)(prVar22 + 0x198) = 0xffffffff;
                *(undefined4 *)(prVar22 + 0x19c) = 0xffffffff;
                rglResource_manager::return_render_target_material
                          ((rglResource_manager *)rgl_rm,prVar22);
                lVar27 = (long)iVar7;
                iVar7 = iVar7 + -1;
                *(undefined8 *)(*(long *)(lVar9 + 0x168) + (long)iVar8 * 8) =
                     *(undefined8 *)(*(long *)(lVar9 + 0x168) + lVar27 * 8);
                lVar27 = *(long *)(lVar9 + 0x168);
                if (iVar7 < iVar8) goto LAB_00ff6d8e;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 <= iVar7);
LAB_00ff6d8e:
            puVar31 = *(undefined8 **)(lVar9 + 0x170);
            uVar44 = (long)puVar31 - lVar27 >> 3;
          }
          uVar35 = (ulong)(iVar7 + 1);
          if (uVar44 < uVar35) {
            uVar35 = uVar35 - uVar44;
            if ((ulong)(*(long *)(lVar9 + 0x178) - (long)puVar31 >> 3) < uVar35) {
              lVar27 = FUN_00fdd560(lVar27,puVar31,uVar35,"vector::_M_default_append");
              pvVar18 = (void *)FUN_00fdd5b0(lVar27);
              sVar51 = *(long *)(lVar9 + 0x170) - (long)*(void **)(lVar9 + 0x168);
              if ((long)sVar51 >> 3 != 0) {
                memmove(pvVar18,*(void **)(lVar9 + 0x168),sVar51);
              }
              uVar44 = uVar35;
              puVar31 = (undefined8 *)(sVar51 + (long)pvVar18);
              do {
                *puVar31 = 0;
                puVar31 = puVar31 + 1;
                uVar44 = uVar44 - 1;
              } while (uVar44 != 0);
              if (*(void **)(lVar9 + 0x168) != (void *)0x0) {
                ::operator_delete(*(void **)(lVar9 + 0x168));
              }
              *(undefined8 **)(lVar9 + 0x170) = (undefined8 *)(sVar51 + (long)pvVar18) + uVar35;
              *(void **)(lVar9 + 0x168) = pvVar18;
              *(void **)(lVar9 + 0x178) = (void *)((long)pvVar18 + lVar27 * 8);
            }
            else {
              uVar44 = uVar35;
              puVar29 = puVar31;
              do {
                *puVar29 = 0;
                puVar29 = puVar29 + 1;
                uVar44 = uVar44 - 1;
              } while (uVar44 != 0);
              *(undefined8 **)(lVar9 + 0x170) = puVar31 + uVar35;
            }
          }
          else if (uVar35 < uVar44) {
            *(ulong *)(lVar9 + 0x170) = lVar27 + uVar35 * 8;
          }
          local_478 = (Item *)((long)local_478 + 0x188);
          if ((ulong)((DAT_040f3ee8 - tableau_manager >> 3) * 0x7d6343eb1a1f58d1) <= local_470)
          break;
          local_470 = (rglStrategic_entity *)((long)local_470 + 1);
        } while( true );
      }
      lVar9 = tableau_manager + (long)iVar43 * 0x188;
      plVar36 = *(long **)(lVar9 + 0x168);
      lVar27 = *(long *)(lVar9 + 0x170) - (long)plVar36 >> 3;
      if (lVar27 == 0) {
LAB_00ff6e9a:
        if ((int)rgl_config._168_4_ < 0x3c) {
          if ((int)rgl_config._168_4_ < 0x19) {
            iVar7 = *(int *)(lVar9 + 0xa0);
            iVar8 = *(int *)(lVar9 + 0xa4);
            if (iVar7 < 0) {
              iVar7 = iVar7 + 3;
            }
            iVar7 = iVar7 >> 2;
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(int *)(lVar9 + 0xa8) = iVar7;
            iVar8 = iVar8 >> 2;
            *(int *)(lVar9 + 0xac) = iVar8;
          }
          else {
            iVar7 = *(int *)(lVar9 + 0xa0) / 2;
            *(int *)(lVar9 + 0xa8) = iVar7;
            iVar8 = *(int *)(lVar9 + 0xa4) / 2;
            *(int *)(lVar9 + 0xac) = iVar8;
          }
        }
        else {
          iVar7 = *(int *)(lVar9 + 0xa0);
          iVar8 = *(int *)(lVar9 + 0xa4);
          *(int *)(lVar9 + 0xa8) = iVar7;
          *(int *)(lVar9 + 0xac) = iVar8;
        }
        prVar22 = (rglMaterial *)
                  rglResource_manager::get_free_render_target_material
                            ((rglResource_manager *)rgl_rm,iVar7,iVar8,0x15,1);
        *(undefined4 *)(prVar22 + 0x1a0) = 0;
        *(int *)(prVar22 + 0x19c) = iVar48;
        *(undefined4 *)(*(long *)(prVar22 + 0x170) + 0x10c) = 0;
        lVar27 = *(long *)(lVar9 + 0x180);
        if (lVar27 != 0) {
          *(undefined8 *)(prVar22 + 0x168) = *(undefined8 *)(lVar27 + 0x168);
          rglString::operator=((rglString *)(prVar22 + 0xb8),(rglString *)(lVar27 + 0xb8));
          lVar27 = *(long *)(lVar9 + 0x180);
          *(uint *)(prVar22 + 0xb0) = *(uint *)(lVar27 + 0xb0) | 0x20000000;
          rglString::operator=((rglString *)(prVar22 + 8),(rglString *)(lVar27 + 8));
          lVar27 = *(long *)(lVar9 + 0x180);
          uVar14 = *(undefined8 *)(lVar27 + 0x180);
          uVar4 = *(undefined8 *)(lVar27 + 0x150);
          *(undefined8 *)(prVar22 + 0x158) = *(undefined8 *)(lVar27 + 0x158);
          uVar2 = *(undefined4 *)(lVar27 + 0x160);
          *(undefined8 *)(prVar22 + 0x180) = uVar14;
          uVar14 = *(undefined8 *)(lVar27 + 0x178);
          *(undefined4 *)(prVar22 + 0x160) = uVar2;
          *(undefined8 *)(prVar22 + 0x150) = uVar4;
          *(undefined8 *)(prVar22 + 0x178) = uVar14;
          *(undefined8 *)(prVar22 + 0x188) = *(undefined8 *)(lVar27 + 0x188);
          *(undefined8 *)(prVar22 + 400) = *(undefined8 *)(lVar27 + 400);
        }
        plVar36 = *(long **)(lVar9 + 0x170);
        if (plVar36 == *(long **)(lVar9 + 0x178)) {
          lVar27 = FUN_00fdd560(*(undefined8 *)(lVar9 + 0x168),plVar36,1,
                                "vector::_M_emplace_back_aux");
          pvVar20 = (void *)FUN_00fdd5b0(lVar27);
          pvVar18 = *(void **)(lVar9 + 0x168);
          sVar51 = *(long *)(lVar9 + 0x170) - (long)pvVar18;
          if ((long *)((long)pvVar20 + sVar51) != (long *)0x0) {
            *(long *)((long)pvVar20 + sVar51) = (long)prVar22;
            pvVar18 = *(void **)(lVar9 + 0x168);
            sVar51 = *(long *)(lVar9 + 0x170) - (long)pvVar18;
          }
          if ((long)sVar51 >> 3 != 0) {
            memmove(pvVar20,pvVar18,sVar51);
            pvVar18 = *(void **)(lVar9 + 0x168);
          }
          if (pvVar18 != (void *)0x0) {
            ::operator_delete(pvVar18);
          }
          *(void **)(lVar9 + 0x168) = pvVar20;
          *(size_t *)(lVar9 + 0x170) = (long)pvVar20 + sVar51 + 8;
          *(void **)(lVar9 + 0x178) = (void *)((long)pvVar20 + lVar27 * 8);
        }
        else {
          lVar27 = 0;
          if (plVar36 != (long *)0x0) {
            *plVar36 = (long)prVar22;
            lVar27 = *(long *)(lVar9 + 0x170);
          }
          *(long *)(lVar9 + 0x170) = lVar27 + 8;
        }
      }
      else {
        prVar22 = (rglMaterial *)*plVar36;
        if (iVar48 != *(int *)(prVar22 + 0x19c)) {
          lVar30 = 1;
          do {
            if (lVar30 == lVar27) goto LAB_00ff6e9a;
            prVar22 = (rglMaterial *)plVar36[lVar30];
            lVar30 = lVar30 + 1;
          } while (iVar48 != *(int *)(prVar22 + 0x19c));
        }
      }
      *(int *)(prVar22 + 0x198) = iVar43;
      rglMesh::set_material(prVar21,prVar22);
    }
    rglMesh::scale_vertices(prVar21,4.0);
    prVar23 = (rglMesh *)rgl_rm._1536_8_;
    *(undefined4 *)(prVar21 + 0x15c) = 2;
    *(undefined4 *)(prVar21 + 0x2b8) = 1;
    if (prVar23 == (rglMesh *)0x0) {
      rglString::rglString(local_d8,"troop_label_banner_hl");
                    /* try { // try from 00ff713d to 00ff7141 has its CatchHandler @ 00ff723c */
      rgl_rm._1536_8_ = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
      rglString::~rglString(local_d8);
      prVar23 = (rglMesh *)rgl_rm._1536_8_;
    }
    prVar23 = (rglMesh *)rglMesh::create_copy(prVar23);
    rglMesh::scale_vertices(prVar23,4.0);
    *(undefined4 *)(prVar23 + 0x15c) = 2;
    *(undefined4 *)(prVar23 + 0x2b8) = 0;
    prVar11 = ::operator_new(0x1a8);
                    /* try { // try from 00ff7079 to 00ff707d has its CatchHandler @ 00ff711b */
    rglMeta_mesh::rglMeta_mesh(prVar11);
    local_3b8 = prVar21;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar11 + 0x48),&local_3b8);
    if (*(int *)(prVar11 + 0xc0) < 1) {
      *(undefined4 *)(prVar11 + 0xc0) = 1;
    }
    local_3b0 = prVar23;
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar11 + 0x48),&local_3b0);
    if (*(int *)(prVar11 + 0xc0) < 1) {
      *(undefined4 *)(prVar11 + 0xc0) = 1;
    }
    local_3a8 = prVar11;
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(param_1 + 0x108),&local_3a8);
    (**(code **)(*(long *)param_1 + 0x28))(param_1);
    *(undefined4 *)(prVar11 + 0x108) = 0;
    param_6[0x1a] = prVar11;
  }
  local_3f8 = *(undefined8 *)(param_8 + 0x20);
  local_3e8 = *(undefined8 *)(param_8 + 0x28);
  add_item_armor((Item *)&local_3f8,param_7);
  if ((int)local_3f8 < 0) {
    if (-1 < (int)local_3e8) {
      bVar42 = false;
      bVar6 = (bool)((byte)((ulong)*(undefined8 *)
                                    (item_kinds + 0xcb0 + (long)(int)local_3e8 * 0xd28) >> 0x27) & 1
                    );
      goto LAB_00ff25e7;
    }
    bVar6 = false;
    bVar42 = false;
LAB_00ff27c2:
    bVar46 = false;
    iVar43 = *param_10;
    if (-1 < iVar43) goto LAB_00ff27d2;
LAB_00ff261d:
    lVar9 = (long)*param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
    local_3fc = *(uint *)(lVar9 + 0x268);
    puVar26 = (ulonglong *)(lVar9 + 0x600);
  }
  else {
    uVar44 = *(ulong *)(item_kinds + 0xcb0 + (long)(int)local_3f8 * 0xd28);
    if ((uVar44 & 0x80001000000) == 0) {
      bVar6 = true;
LAB_00ff25b6:
      uVar44 = *(ulong *)(item_kinds + 0xcb0 + (long)(int)local_3f8 * 0xd28);
    }
    else {
      bVar6 = false;
      if (-1 < (int)local_3e8) {
        bVar6 = (bool)((byte)((ulong)*(undefined8 *)
                                      (item_kinds + 0xcb0 + (long)(int)local_3e8 * 0xd28) >> 0x27) &
                      1);
        goto LAB_00ff25b6;
      }
    }
    bVar42 = (bool)((byte)(uVar44 >> 0x2b) & 1);
    if ((uVar44 & 0x1000000000) == 0) {
LAB_00ff25e7:
      if (((int)local_3e8 < 0) ||
         ((*(byte *)(item_kinds + 0xcb4 + (long)(int)local_3e8 * 0xd28) & 0x10) == 0))
      goto LAB_00ff27c2;
    }
    bVar46 = true;
    iVar43 = *param_10;
    if (iVar43 < 0) goto LAB_00ff261d;
LAB_00ff27d2:
    puVar26 = (ulonglong *)(&DAT_03127268 + (long)iVar43 * 0x103c8);
    local_3fc = (uint)*(undefined8 *)
                       ((ulong)((&DAT_03127260)[(long)iVar43 * 0x40f2] + 1) * 0x1070 +
                        *(long *)(cur_game + 0x141a8) + 0x268);
  }
  local_3fc = local_3fc & 0xf;
  DAT_0215a688 = local_3fc;
  if ((int)DAT_0215a6b0 <= (int)local_3fc) {
    DAT_0215a688 = DAT_0215a6b0 - 1;
  }
  Face_generator::set_numeric_key((Face_generator *)&face_gen,puVar26);
  uStack_2f4 = 0;
  local_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  local_2d8 = 0;
  uStack_2d4 = 0;
  local_2c8 = 0;
  uStack_2c4 = 0;
  local_2c0 = 0;
  local_2f8 = 0x3f733333;
  uStack_2e4 = 0x3f733333;
  local_2d0 = 0x3f733333;
  local_400 = *(int *)((long)DAT_0215a694 * 0x150 +
                       *(long *)((long)(int)DAT_0215a688 * 0x478 + DAT_0215a698 + 0x428) + 0xa8);
  if ((((int)local_3e8 < 0) ||
      ((*(byte *)((long)(int)local_3e8 * 0xd28 + item_kinds + 0xcb3) & 0x80) == 0)) &&
     (((int)local_3f8 < 0 ||
      ((*(byte *)((long)(int)local_3f8 * 0xd28 + item_kinds + 0xcb3) & 0x80) == 0)))) {
    if (*param_6 != (rglMeta_mesh *)0x0) {
      if (((param_6[2] == (rglMeta_mesh *)0x0) != bVar6) ||
         (bVar46 != (param_6[1] == (rglMeta_mesh *)0x0))) {
        rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),*param_6);
        *param_6 = (rglMeta_mesh *)0x0;
        goto LAB_00ff2972;
      }
      goto LAB_00ff2e68;
    }
LAB_00ff2972:
    if (param_6[2] != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[2]);
      param_6[2] = (rglMeta_mesh *)0x0;
    }
    if (param_6[1] != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[1]);
      param_6[1] = (rglMeta_mesh *)0x0;
    }
    if (*param_10 < 0) {
      lVar9 = (long)*param_3 * 0x1070 + *(long *)(cur_game + 0x141a8);
      puVar26 = (ulonglong *)(lVar9 + 0x600);
      puVar39 = (ulonglong *)(lVar9 + 0x620);
    }
    else {
      puVar26 = (ulonglong *)(&DAT_03127268 + (long)*param_10 * 0x103c8);
      puVar39 = puVar26;
    }
    get_head_meshes((int *)&local_3fc,*param_4,param_6,puVar26,puVar39,bVar6,bVar46,&local_400,
                    bVar42);
    local_3a0 = *param_6;
    if (0 < *(int *)(local_3a0 + 0xc0)) {
      iVar43 = 0;
      prVar11 = local_3a0 + 0x48;
      do {
        iVar43 = iVar43 + 1;
        rglMesh_lod::transform_matrix_to_parent(prVar11);
        prVar11 = prVar11 + 0x18;
      } while (iVar43 < *(int *)(local_3a0 + 0xc0));
      local_3a0 = *param_6;
    }
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
               (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1690),&local_3a0);
    prVar11 = param_6[2];
    if (prVar11 != (rglMeta_mesh *)0x0) {
      if (0 < *(int *)(prVar11 + 0xc0)) {
        iVar43 = 0;
        prVar15 = prVar11 + 0x48;
        do {
          iVar43 = iVar43 + 1;
          rglMesh_lod::transform_matrix_to_parent(prVar15);
          prVar15 = prVar15 + 0x18;
        } while (iVar43 < *(int *)(prVar11 + 0xc0));
        prVar11 = param_6[2];
      }
      local_398 = prVar11;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1690),&local_398);
    }
    prVar11 = param_6[1];
    if (prVar11 == (rglMeta_mesh *)0x0) goto LAB_00ff2e61;
    if (0 < *(int *)(prVar11 + 0xc0)) {
      iVar43 = 0;
      prVar15 = prVar11 + 0x48;
      do {
        iVar43 = iVar43 + 1;
        rglMesh_lod::transform_matrix_to_parent(prVar15);
        prVar15 = prVar15 + 0x18;
      } while (iVar43 < *(int *)(prVar11 + 0xc0));
      prVar11 = param_6[1];
    }
    local_390 = prVar11;
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
               (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1690),&local_390);
    if ((int)local_3f8 < 0) goto LAB_00ff2c0e;
LAB_00ff2e70:
    Item::get_mesh_name__();
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,3);
                    /* try { // try from 00ff2eba to 00ff2ebe has its CatchHandler @ 00ff66ea */
    cVar5 = FUN_00fea820(local_308,local_d8,param_1 + 0x338,param_6);
    rglString::~rglString(local_d8);
    if (cVar5 == '\0') {
      uVar24 = 0;
      if (-1 < (int)local_3f8) {
        uVar24 = (uint)local_3f8._7_1_;
      }
      bVar6 = (bool)Item_kind::get_meta_mesh_for_modifier
                              ((Item_kind *)((long)(int)local_3f8 * 0xd28 + item_kinds),uVar24);
      prVar11 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar6);
      lVar9 = (long)(int)local_3f8 * 0xd28 + item_kinds;
      if ((*(ulong *)(lVar9 + 0xcb0) & 0x80000f00) == 0) {
        lVar9 = 0;
        uVar44 = 0;
        this = (Face_instance *)((long)(int)DAT_0215a688 * 0x478 + DAT_0215a698);
        while( true ) {
          prVar3 = *(rglString **)(this + 0x1b8);
          lVar27 = *(long *)(this + 0x1b0);
          uVar35 = ((long)prVar3 - lVar27 >> 4) * 0x2e8ba2e8ba2e8ba3;
          if (uVar35 <= uVar44) break;
          cVar5 = rglString::same_as((rglString *)(lVar27 + lVar9),(rglString *)(prVar11 + 0x110));
          if (cVar5 != '\0') {
            local_428 = (vector<rglMesh*,std::allocator<rglMesh*>> *)((long)(int)uVar44 * 0xb0);
            goto LAB_00ff6b07;
          }
          uVar44 = uVar44 + 1;
          lVar9 = lVar9 + 0xb0;
        }
        uVar44 = uVar35 + 1;
        if (uVar35 < uVar44) {
          std::vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>>::_M_default_append
                    ((vector<Vertex_map_rec_group,std::allocator<Vertex_map_rec_group>> *)
                     (this + 0x1b0),1);
          lVar27 = *(long *)(this + 0x1b0);
        }
        else if (uVar44 < uVar35) {
          prVar50 = (rglString *)(uVar44 * 0xb0 + lVar27);
          if (prVar3 != prVar50) {
            this_00 = prVar50;
            do {
              if (*(void **)(this_00 + 0x98) != (void *)0x0) {
                ::operator_delete(*(void **)(this_00 + 0x98));
              }
              prVar45 = this_00 + 0xb0;
              rglString::~rglString(this_00);
              this_00 = prVar45;
            } while (prVar3 != prVar45);
            lVar27 = *(long *)(this + 0x1b0);
          }
          *(rglString **)(this + 0x1b8) = prVar50;
        }
        local_428 = (vector<rglMesh*,std::allocator<rglMesh*>> *)((long)(int)uVar35 * 0xb0);
        prVar3 = (rglString *)(lVar27 + (long)local_428);
        rglString::operator=(prVar3,(rglString *)(prVar11 + 0x110));
        if (0 < *(int *)(prVar11 + 0xc0)) {
          local_450 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar11 + 0x48);
          iVar43 = 0;
          do {
            local_440 = 0;
            lVar9 = (long)iVar43;
            if (*(long *)(local_450 + 8) - *(long *)local_450 >> 3 != 0) {
              do {
                lVar27 = *(long *)(*(long *)local_450 + local_440 * 8);
                lVar30 = *(long *)(lVar27 + 0xb0);
                if (lVar30 == 0) {
                  lVar30 = lVar27;
                }
                prVar50 = ::operator_new(0xd8);
                    /* try { // try from 00ff6887 to 00ff688b has its CatchHandler @ 00ff6c25 */
                rglString::rglString(prVar50);
                lVar27 = 0;
                do {
                  *(undefined8 *)(prVar50 + lVar27 * 2 + 0xb0) = 0;
                  *(undefined4 *)(prVar50 + lVar27 + 0x98) = 0;
                  lVar27 = lVar27 + 4;
                } while (lVar27 != 0x14);
                rglString::operator=(prVar50,(rglString *)(lVar30 + 8));
                lVar27 = **(long **)(*(long *)(this + 0x160) + 0x48);
                iVar48 = (int)(*(long *)(lVar27 + 0x1f0) - *(long *)(lVar27 + 0x1e8) >> 3) *
                         -0x55555555;
                cVar5 = *(char *)(lVar30 + 0x231);
                lVar37 = lVar30;
                while (cVar5 == '\0') {
                  lVar37 = *(long *)(lVar37 + 0xb0);
                  cVar5 = *(char *)(lVar37 + 0x231);
                }
                iVar7 = (int)(*(long *)(lVar37 + 0x1f0) - *(long *)(lVar37 + 0x1e8) >> 3) *
                        -0x55555555;
                *(int *)(prVar50 + lVar9 * 4 + 0x98) = iVar7;
                if (0x1fc0000000000000 < (ulong)(long)iVar7) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar18 = operator_new__((long)iVar7 * 4);
                lVar37 = 0;
                lVar41 = 0;
                *(void **)(prVar50 + lVar9 * 8 + 0xb0) = pvVar18;
                iVar7 = *(int *)(prVar50 + lVar9 * 4 + 0x98);
                if (0 < iVar7) {
                  do {
                    if (iVar48 < 1) {
                      iVar8 = 0;
                    }
                    else {
                      iVar8 = 0;
                      fVar53 = 100000.0;
                      iVar25 = 0;
                      pfVar28 = (float *)(*(long *)(lVar27 + 0x1e8) + 8);
                      do {
                        lVar19 = lVar30;
                        if (*(char *)(lVar30 + 0x231) == '\0') {
                          do {
                            lVar19 = *(long *)(lVar19 + 0xb0);
                          } while (*(char *)(lVar19 + 0x231) == '\0');
                        }
                        pfVar40 = (float *)(lVar37 + *(long *)(lVar19 + 0x1e8));
                        fVar52 = *pfVar40;
                        if (fVar52 < 0.0) {
                          fVar52 = -fVar52;
                        }
                        fVar52 = (pfVar40[2] - *pfVar28) * (pfVar40[2] - *pfVar28) +
                                 (fVar52 - pfVar28[-2]) * (fVar52 - pfVar28[-2]) +
                                 (pfVar40[1] - pfVar28[-1]) * (pfVar40[1] - pfVar28[-1]);
                        if (fVar52 < fVar53) {
                          fVar53 = fVar52;
                          iVar8 = iVar25;
                        }
                        iVar25 = iVar25 + 1;
                        pfVar28 = pfVar28 + 6;
                      } while (iVar48 != iVar25);
                    }
                    *(int *)((long)pvVar18 + lVar41 * 4) = iVar8;
                    lVar41 = lVar41 + 1;
                    lVar37 = lVar37 + 0x18;
                  } while ((int)lVar41 < iVar7);
                }
                puVar31 = *(undefined8 **)(prVar3 + 0xa0);
                if (puVar31 == *(undefined8 **)(prVar3 + 0xa8)) {
                  lVar27 = FUN_00fdd560(*(undefined8 *)(prVar3 + 0x98),puVar31,1,
                                        "vector::_M_emplace_back_aux");
                  pvVar20 = (void *)FUN_00fdd5b0(lVar27);
                  pvVar18 = *(void **)(prVar3 + 0x98);
                  sVar51 = *(long *)(prVar3 + 0xa0) - (long)pvVar18;
                  if ((undefined8 *)((long)pvVar20 + sVar51) != (undefined8 *)0x0) {
                    *(undefined8 *)((long)pvVar20 + sVar51) = prVar50;
                    pvVar18 = *(void **)(prVar3 + 0x98);
                    sVar51 = *(long *)(prVar3 + 0xa0) - (long)pvVar18;
                  }
                  if ((long)sVar51 >> 3 != 0) {
                    memmove(pvVar20,pvVar18,sVar51);
                    pvVar18 = *(void **)(prVar3 + 0x98);
                  }
                  if (pvVar18 != (void *)0x0) {
                    ::operator_delete(pvVar18);
                  }
                  *(void **)(prVar3 + 0x98) = pvVar20;
                  *(size_t *)(prVar3 + 0xa0) = (long)pvVar20 + sVar51 + 8;
                  *(void **)(prVar3 + 0xa8) = (void *)((long)pvVar20 + lVar27 * 8);
                }
                else {
                  if (puVar31 != (undefined8 *)0x0) {
                    *puVar31 = prVar50;
                  }
                  *(long *)(prVar3 + 0xa0) = *(long *)(prVar3 + 0xa0) + 8;
                }
                local_440 = local_440 + 1;
              } while (local_440 < (ulong)(*(long *)(local_450 + 8) - *(long *)local_450 >> 3));
            }
            iVar43 = iVar43 + 1;
            local_450 = local_450 + 0x18;
          } while (iVar43 < *(int *)(prVar11 + 0xc0));
        }
LAB_00ff6b07:
        Face_instance::apply_deform_vmap_to_meta_mesh_new
                  (this,prVar11,(Vertex_map_rec_group *)((long)local_428 + *(long *)(this + 0x1b0)),
                   (float *)&DAT_0215a6b4);
        lVar9 = (long)(int)local_3f8 * 0xd28 + item_kinds;
      }
      if (((uint)*(undefined8 *)(lVar9 + 0xcb0) & 0xf00) == 0xf00) {
        local_388 = prVar11;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                   (*(long *)(param_1 + 0x338) + 0x58),&local_388);
      }
      else {
        iVar43 = 0;
        prVar15 = prVar11 + 0x48;
        if (0 < *(int *)(prVar11 + 0xc0)) {
          do {
            iVar43 = iVar43 + 1;
            rglMesh_lod::transform_matrix_to_parent(prVar15);
            prVar15 = prVar15 + 0x18;
          } while (iVar43 < *(int *)(prVar11 + 0xc0));
        }
        local_380 = prVar11;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                   (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1690),&local_380);
      }
      param_6[3] = prVar11;
      lVar9 = cur_game;
      lVar27 = (long)(int)local_3f8 * 0xd28 + item_kinds;
      if (0 < *(int *)(lVar27 + 0xd10)) {
        *(int *)(cur_game + 0x197d0) = *param_9;
        iVar43 = *param_3;
        *(undefined4 *)(lVar9 + 0x197e8) = 4;
        *(rglMeta_mesh **)(lVar9 + 0x197d8) = prVar11;
        *(undefined8 *)(lVar9 + 0x197e0) = 0;
        *(int *)(lVar9 + 0x197d4) = iVar43;
        basic_game._1984_8_ = SEXT48(*param_9);
        basic_game._1992_8_ = SEXT48(*param_3);
        Simple_trigger_list::tick((Simple_trigger_list *)(lVar27 + 0xd10),-0x32);
      }
    }
  }
  else {
    if (*param_6 != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),*param_6);
      *param_6 = (rglMeta_mesh *)0x0;
    }
    if (param_6[2] != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[2]);
      param_6[2] = (rglMeta_mesh *)0x0;
    }
    if (param_6[1] != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[1]);
      param_6[1] = (rglMeta_mesh *)0x0;
    }
LAB_00ff2e61:
LAB_00ff2e68:
    if (-1 < (int)local_3f8) goto LAB_00ff2e70;
LAB_00ff2c0e:
    if (param_6[3] != (rglMeta_mesh *)0x0) {
      rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[3]);
      param_6[3] = (rglMeta_mesh *)0x0;
    }
  }
  local_470 = param_1 + 0x338;
  local_478 = (Item *)local_308;
  add_item_armor((Item *)&local_3e8,param_7);
  if ((int)local_3e8 < 0) {
    lVar9 = 0;
    if (local_3fc < DAT_0215a6b0) {
      lVar9 = *(long *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xa0);
    }
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,4);
    cVar5 = FUN_00fea820(local_478,lVar9 + 0x110,local_470,param_6);
    local_440._0_1_ = 1;
    if (cVar5 == '\0') {
      uVar38 = false;
      if (local_3fc < DAT_0215a6b0) {
        uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xa0);
      }
      prVar11 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
      rglMeta_mesh::set_vertex_color(prVar11,local_400);
      local_368 = prVar11;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(param_1 + 0x338) + 0x58),&local_368);
      local_440._0_1_ = 1;
      param_6[4] = prVar11;
    }
  }
  else {
    local_440._0_1_ =
         (byte)((ulong)*(undefined8 *)((long)(int)local_3e8 * 0xd28 + item_kinds + 0xcb0) >> 0x18) &
         1;
    Item::get_mesh_name__();
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,4);
                    /* try { // try from 00ff2cc5 to 00ff2cc9 has its CatchHandler @ 00ff6c6c */
    cVar5 = FUN_00fea820(local_478,local_d8,local_470,param_6);
    rglString::~rglString(local_d8);
    if (cVar5 == '\0') {
      uVar24 = 0;
      if (-1 < (int)local_3e8) {
        uVar24 = (uint)local_3e8._7_1_;
      }
      bVar6 = (bool)Item_kind::get_meta_mesh_for_modifier
                              ((Item_kind *)((long)(int)local_3e8 * 0xd28 + item_kinds),uVar24);
      prVar11 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar6);
      if (local_3fc < DAT_0215a6b0) {
        lVar27 = (ulong)local_3fc * 0x478 + DAT_0215a698;
        iVar43 = (*(uint *)(lVar27 + 0x98) & 7) * 10;
        if (iVar43 == 0) {
          lVar9 = (long)(int)local_3e8 * 0xd28 + item_kinds;
          if ((*(byte *)(lVar9 + 0xcb5) & 1) != 0) goto LAB_00ff595e;
        }
        else {
          lVar9 = **(long **)(prVar11 + 0x48);
          cVar5 = *(char *)(lVar9 + 0x231);
          while (cVar5 == '\0') {
            lVar9 = *(long *)(lVar9 + 0xb0);
            cVar5 = *(char *)(lVar9 + 0x231);
          }
          prVar15 = prVar11;
          if (*(int *)(lVar9 + 0x270) < 1) {
            rglString::rglString(local_178);
                    /* try { // try from 00ff6598 to 00ff65b8 has its CatchHandler @ 00ff6616 */
            if (((local_3fc < DAT_0215a6b0) &&
                ((*(uint *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0x98) & 7) * 5 != 0)) &&
               (rglString::operator=(local_178,"_fem"), *(int *)(prVar11 + 0x124) != 0)) {
              rglString::rglString(local_d8,(rglString *)(prVar11 + 0x110));
                    /* try { // try from 00ff65bf to 00ff668b has its CatchHandler @ 00ff6611 */
              rglString::append(local_d8,local_178);
              lVar9 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_d8);
              if (lVar9 != 0) {
                prVar15 = (rglMeta_mesh *)
                          rglResource_manager::create_meta_mesh_copy
                                    ((rglResource_manager *)rgl_rm,local_d8,false);
                if ((*(int *)(prVar15 + 0xc0) == 1) && (1 < *(int *)(prVar11 + 0xc0))) {
                  local_450 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar15 + 0x60);
                  prVar49 = prVar11 + 0x60;
                  iVar43 = 1;
                  do {
                    lVar9 = *(long *)prVar49;
                    if (*(long *)(prVar49 + 8) - lVar9 >> 3 != 0) {
                      local_468 = 0;
                      do {
                        local_378 = *(rglMesh **)(*(long *)prVar49 + local_468 * 8);
                        std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                                  (local_450,&local_378);
                        if (*(int *)(prVar15 + 0xc0) <= iVar43) {
                          *(int *)(prVar15 + 0xc0) = iVar43 + 1;
                        }
                        lVar9 = *(long *)prVar49;
                        local_468 = local_468 + 1;
                      } while (local_468 < (ulong)(*(long *)(prVar49 + 8) - lVar9 >> 3));
                    }
                    iVar43 = iVar43 + 1;
                    *(long *)(prVar49 + 8) = lVar9;
                    prVar49 = prVar49 + 0x18;
                    local_450 = local_450 + 0x18;
                  } while (iVar43 < *(int *)(prVar11 + 0xc0));
                }
                rglMeta_mesh::~rglMeta_mesh(prVar11);
                ::operator_delete(prVar11);
              }
              rglString::~rglString(local_d8);
            }
            rglString::~rglString(local_178);
          }
          else {
            local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,(float)iVar43);
            rglMeta_mesh::set_base_to_morph(prVar11,(float *)local_478);
          }
          lVar9 = (long)(int)local_3e8 * 0xd28 + item_kinds;
          prVar11 = prVar15;
          if ((*(byte *)(lVar9 + 0xcb5) & 1) != 0) {
            uVar38 = false;
            if (DAT_0215a6b0 <= local_3fc) goto LAB_00ff4973;
            lVar27 = (ulong)local_3fc * 0x478 + DAT_0215a698;
LAB_00ff595e:
            uVar38 = (undefined1)*(undefined8 *)(lVar27 + 0xa0);
            goto LAB_00ff4973;
          }
        }
      }
      else {
        lVar9 = (long)(int)local_3e8 * 0xd28 + item_kinds;
        if ((*(byte *)(lVar9 + 0xcb5) & 1) == 0) goto LAB_00ff367a;
        uVar38 = false;
LAB_00ff4973:
        prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
        rglMeta_mesh::set_vertex_color(prVar15,local_400);
        iVar43 = *(int *)(prVar11 + 0xc0);
        iVar48 = *(int *)(prVar15 + 0xc0);
        if (iVar43 < iVar48) {
          *(int *)(prVar11 + 0xc0) = iVar48;
          if (0 < iVar43) {
            prVar49 = prVar11 + (long)(iVar43 + -1) * 0x18 + 0x48;
            local_438 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                        (prVar11 + (long)iVar43 * 0x18 + 0x48);
            do {
              plVar36 = *(long **)prVar49;
              if (plVar36 < *(long **)(prVar49 + 8)) {
                lVar9 = (long)iVar43 * 0x18;
                do {
                  while( true ) {
                    prVar21 = (rglMesh *)*plVar36;
                    prVar16 = ::operator_new(0x3d0);
                    *(undefined ***)prVar16 = &PTR__rglResource_01417340;
                    /* try { // try from 00ff4c64 to 00ff4c68 has its CatchHandler @ 00ff53d0 */
                    rglString::rglString((rglString *)(prVar16 + 8));
                    *(undefined4 *)(prVar16 + 0xa0) = 0;
                    *(undefined4 *)(prVar16 + 0xa4) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0xa8) = 0;
                    *(undefined ***)prVar16 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00ff4c95 to 00ff4c99 has its CatchHandler @ 00ff53b7 */
                    rglString::rglString((rglString *)(prVar16 + 0xb8));
                    *(undefined8 *)(prVar16 + 0x1b8) = 0;
                    *(undefined8 *)(prVar16 + 0x1c0) = 0;
                    *(undefined8 *)(prVar16 + 0x1c8) = 0;
                    *(undefined8 *)(prVar16 + 0x1d0) = 0;
                    *(undefined8 *)(prVar16 + 0x1d8) = 0;
                    *(undefined8 *)(prVar16 + 0x1e0) = 0;
                    *(undefined8 *)(prVar16 + 0x1e8) = 0;
                    *(undefined8 *)(prVar16 + 0x1f0) = 0;
                    *(undefined8 *)(prVar16 + 0x1f8) = 0;
                    *(undefined8 *)(prVar16 + 0x200) = 0;
                    *(undefined8 *)(prVar16 + 0x208) = 0;
                    *(undefined8 *)(prVar16 + 0x210) = 0;
                    *(undefined8 *)(prVar16 + 0x218) = 0;
                    *(undefined8 *)(prVar16 + 0x220) = 0;
                    *(undefined8 *)(prVar16 + 0x228) = 0;
                    *(undefined8 *)(prVar16 + 0x238) = 0;
                    *(undefined8 *)(prVar16 + 0x240) = 0;
                    *(undefined8 *)(prVar16 + 0x248) = 0;
                    *(undefined4 *)(prVar16 + 0x270) = 0;
                    *(undefined8 *)(prVar16 + 0x260) = 0;
                    *(undefined8 *)(prVar16 + 0x268) = 0;
                    *(undefined4 *)(prVar16 + 700) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0x2c0) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0x2c4) = 0;
                    *(undefined4 *)(prVar16 + 0x2c8) = 2;
                    prVar16[0x2cc] = (rglMesh)0x1;
                    *(undefined4 *)(prVar16 + 0x2d0) = 0;
                    *(undefined4 *)(prVar16 + 0x2d4) = 0;
                    *(undefined4 *)(prVar16 + 0x2dc) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0x2e0) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0x2e4) = 0;
                    *(undefined4 *)(prVar16 + 0x2e8) = 2;
                    prVar16[0x2ec] = (rglMesh)0x1;
                    *(undefined4 *)(prVar16 + 0x2f0) = 0;
                    *(undefined4 *)(prVar16 + 0x2f4) = 0;
                    *(undefined4 *)(prVar16 + 0x3c4) = 0;
                    *(undefined4 *)(prVar16 + 0x394) = 0;
                    *(undefined4 *)(prVar16 + 0x398) = 0;
                    *(undefined4 *)(prVar16 + 0x39c) = 0;
                    *(undefined4 *)(prVar16 + 0x3a4) = 0;
                    *(undefined4 *)(prVar16 + 0x3a8) = 0;
                    *(undefined4 *)(prVar16 + 0x3ac) = 0;
                    *(undefined4 *)(prVar16 + 0x3b4) = 0;
                    *(undefined4 *)(prVar16 + 0x3b8) = 0;
                    *(undefined4 *)(prVar16 + 0x3bc) = 0;
                    *(undefined8 *)(prVar16 + 0xb0) = 0;
                    prVar16[0x230] = (rglMesh)0x1;
                    prVar16[0x231] = (rglMesh)0x1;
                    *(undefined4 *)(prVar16 + 0x170) = 0;
                    *(undefined8 *)(prVar16 + 0x150) = 0;
                    *(undefined4 *)(prVar16 + 0x158) = 0;
                    *(undefined4 *)(prVar16 + 0x15c) = 0;
                    prVar16[0x160] = (rglMesh)0x0;
                    *(undefined4 *)(prVar16 + 0x164) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 0x168) = 0xffffffff;
                    *(undefined4 *)(prVar16 + 600) = 0xbf800000;
                    *(undefined4 *)(prVar16 + 0x25c) = 0xbf800000;
                    *(undefined4 *)(prVar16 + 0x278) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x27c) = 0;
                    *(undefined4 *)(prVar16 + 0x280) = 0;
                    *(undefined4 *)(prVar16 + 0x288) = 0;
                    *(undefined4 *)(prVar16 + 0x28c) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x290) = 0;
                    *(undefined4 *)(prVar16 + 0x298) = 0;
                    *(undefined4 *)(prVar16 + 0x29c) = 0;
                    *(undefined4 *)(prVar16 + 0x2a0) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x2a8) = 0;
                    *(undefined4 *)(prVar16 + 0x2ac) = 0;
                    *(undefined4 *)(prVar16 + 0x2b0) = 0;
                    *(undefined4 *)(prVar16 + 0x33c) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x340) = 0;
                    *(undefined4 *)(prVar16 + 0x344) = 0;
                    *(undefined4 *)(prVar16 + 0x34c) = 0;
                    *(undefined4 *)(prVar16 + 0x350) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x354) = 0;
                    *(undefined4 *)(prVar16 + 0x35c) = 0;
                    *(undefined4 *)(prVar16 + 0x360) = 0;
                    *(undefined4 *)(prVar16 + 0x364) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x36c) = 0;
                    *(undefined4 *)(prVar16 + 0x370) = 0;
                    *(undefined4 *)(prVar16 + 0x374) = 0;
                    *(undefined4 *)(prVar16 + 0x2b8) = 0xffff;
                    *(undefined4 *)(prVar16 + 0x2fc) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x300) = 0;
                    *(undefined4 *)(prVar16 + 0x304) = 0;
                    *(undefined4 *)(prVar16 + 0x30c) = 0;
                    *(undefined4 *)(prVar16 + 0x310) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x314) = 0;
                    *(undefined4 *)(prVar16 + 0x31c) = 0;
                    *(undefined4 *)(prVar16 + 800) = 0;
                    *(undefined4 *)(prVar16 + 0x324) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x32c) = 0;
                    *(undefined4 *)(prVar16 + 0x330) = 0;
                    *(undefined4 *)(prVar16 + 0x334) = 0;
                    prVar16[0x174] = (rglMesh)0x0;
                    *(undefined4 *)(prVar16 + 0x178) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x17c) = 0;
                    *(undefined4 *)(prVar16 + 0x180) = 0;
                    *(undefined4 *)(prVar16 + 0x188) = 0;
                    *(undefined4 *)(prVar16 + 0x18c) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 400) = 0;
                    *(undefined4 *)(prVar16 + 0x198) = 0;
                    *(undefined4 *)(prVar16 + 0x19c) = 0;
                    *(undefined4 *)(prVar16 + 0x1a0) = 0x3f800000;
                    *(undefined4 *)(prVar16 + 0x1a8) = 0;
                    *(undefined4 *)(prVar16 + 0x1ac) = 0;
                    *(undefined4 *)(prVar16 + 0x1b0) = 0;
                    prVar23 = *(rglMesh **)(prVar21 + 0xb0);
                    *(undefined4 *)(prVar16 + 0x16c) = 0;
                    *(undefined4 *)(prVar16 + 0x37c) = 0x80;
                    *(undefined8 *)(prVar16 + 0x388) = 0;
                    *(undefined4 *)(prVar16 + 0x390) = 0;
                    prVar16[0x3c8] = (rglMesh)0x0;
                    *(undefined8 *)(prVar16 + 0x250) = 0;
                    prVar16[0x3c9] = (rglMesh)0x0;
                    *(undefined4 *)(prVar16 + 0x234) = 0xffffffff;
                    if (prVar23 == (rglMesh *)0x0) {
                      prVar23 = prVar21;
                    }
                    rglMesh::set_base_mesh(prVar16,prVar23);
                    lVar27 = *(long *)(prVar21 + 0x150);
                    *(long *)(prVar16 + 0x150) = lVar27;
                    if (lVar27 != 0) {
                      *(int *)(lVar27 + 0x1a0) = *(int *)(lVar27 + 0x1a0) + 1;
                    }
                    *(undefined4 *)(prVar16 + 0x158) = *(undefined4 *)(prVar21 + 0x158);
                    *(undefined4 *)(prVar16 + 0x164) = *(undefined4 *)(prVar21 + 0x164);
                    uVar2 = *(undefined4 *)(prVar21 + 0x168);
                    prVar16[0x230] = (rglMesh)0x0;
                    prVar16[0x231] = (rglMesh)0x0;
                    *(undefined4 *)(prVar16 + 0x168) = uVar2;
                    rglString::operator=((rglString *)(prVar16 + 8),(rglString *)(prVar21 + 8));
                    *(undefined4 *)(prVar16 + 0x390) = *(undefined4 *)(prVar21 + 0x390);
                    *(undefined8 *)(prVar16 + 0x394) = *(undefined8 *)(prVar21 + 0x394);
                    *(undefined8 *)(prVar16 + 0x39c) = *(undefined8 *)(prVar21 + 0x39c);
                    *(undefined8 *)(prVar16 + 0x3a4) = *(undefined8 *)(prVar21 + 0x3a4);
                    *(undefined8 *)(prVar16 + 0x3ac) = *(undefined8 *)(prVar21 + 0x3ac);
                    *(undefined8 *)(prVar16 + 0x3b4) = *(undefined8 *)(prVar21 + 0x3b4);
                    *(undefined8 *)(prVar16 + 0x3bc) = *(undefined8 *)(prVar21 + 0x3bc);
                    uVar2 = *(undefined4 *)(prVar21 + 0x3c4);
                    prVar16[0x3c8] = (rglMesh)0x0;
                    *(undefined4 *)(prVar16 + 0x3c4) = uVar2;
                    *(undefined4 *)(prVar16 + 0x170) = *(undefined4 *)(prVar21 + 0x170);
                    prVar16[0x174] = prVar21[0x174];
                    *(undefined4 *)(prVar16 + 0x2b8) = *(undefined4 *)(prVar21 + 0x2b8);
                    *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(prVar21 + 0x278);
                    *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(prVar21 + 0x280);
                    *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(prVar21 + 0x288);
                    *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(prVar21 + 0x290);
                    *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(prVar21 + 0x298);
                    *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(prVar21 + 0x2a0);
                    *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(prVar21 + 0x2a8);
                    *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(prVar21 + 0x2b0);
                    lVar27 = *plVar36;
                    *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(lVar27 + 0x278);
                    *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(lVar27 + 0x280);
                    *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(lVar27 + 0x288);
                    *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(lVar27 + 0x290);
                    *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(lVar27 + 0x298);
                    *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(lVar27 + 0x2a0);
                    *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(lVar27 + 0x2a8);
                    *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(lVar27 + 0x2b0);
                    puVar31 = *(undefined8 **)(prVar11 + lVar9 + 0x50);
                    local_308[0] = (rglMeta_mesh *)prVar16;
                    if (puVar31 == *(undefined8 **)(prVar11 + lVar9 + 0x58)) break;
                    lVar27 = 0;
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = prVar16;
                      lVar27 = *(long *)(prVar11 + lVar9 + 0x50);
                    }
                    plVar36 = plVar36 + 1;
                    *(long *)(prVar11 + lVar9 + 0x50) = lVar27 + 8;
                    if (*(long **)(prVar49 + 8) <= plVar36) goto LAB_00ff5152;
                  }
                  plVar36 = plVar36 + 1;
                  std::vector<rglMesh*,std::allocator<rglMesh*>>::
                  _M_emplace_back_aux<rglMesh*const&>(local_438,(rglMesh **)local_478);
                } while (plVar36 < *(long **)(prVar49 + 8));
              }
LAB_00ff5152:
              iVar43 = iVar43 + 1;
              iVar48 = *(int *)(prVar11 + 0xc0);
              local_438 = local_438 + 0x18;
            } while (iVar43 < iVar48);
          }
          iVar43 = iVar48;
          iVar48 = *(int *)(prVar15 + 0xc0);
        }
        if ((iVar48 < iVar43) && (0 < iVar48)) {
          local_488 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                      (prVar11 + (long)iVar48 * 0x18 + 0x48);
          iVar43 = iVar48;
          do {
            lVar9 = (long)(iVar43 + -1) * 0x18;
            plVar36 = *(long **)(prVar15 + lVar9 + 0x48);
            if (plVar36 < *(long **)(prVar15 + lVar9 + 0x50)) {
              do {
                while( true ) {
                  local_308[0] = (rglMeta_mesh *)rglMesh::create_copy((rglMesh *)*plVar36);
                  lVar27 = *plVar36;
                  *(undefined8 *)(local_308[0] + 0x278) = *(undefined8 *)(lVar27 + 0x278);
                  *(undefined8 *)(local_308[0] + 0x280) = *(undefined8 *)(lVar27 + 0x280);
                  *(undefined8 *)(local_308[0] + 0x288) = *(undefined8 *)(lVar27 + 0x288);
                  *(undefined8 *)(local_308[0] + 0x290) = *(undefined8 *)(lVar27 + 0x290);
                  *(undefined8 *)(local_308[0] + 0x298) = *(undefined8 *)(lVar27 + 0x298);
                  *(undefined8 *)(local_308[0] + 0x2a0) = *(undefined8 *)(lVar27 + 0x2a0);
                  *(undefined8 *)(local_308[0] + 0x2a8) = *(undefined8 *)(lVar27 + 0x2a8);
                  *(undefined8 *)(local_308[0] + 0x2b0) = *(undefined8 *)(lVar27 + 0x2b0);
                  puVar31 = *(undefined8 **)(prVar11 + (long)iVar48 * 0x18 + 0x50);
                  if (puVar31 != *(undefined8 **)(prVar11 + (long)iVar48 * 0x18 + 0x58)) break;
                  plVar36 = plVar36 + 1;
                  std::vector<rglMesh*,std::allocator<rglMesh*>>::
                  _M_emplace_back_aux<rglMesh*const&>(local_488,(rglMesh **)local_478);
                  if (*(long **)(prVar15 + lVar9 + 0x50) <= plVar36) goto LAB_00ff52a1;
                }
                lVar27 = 0;
                if (puVar31 != (undefined8 *)0x0) {
                  *puVar31 = local_308[0];
                  lVar27 = *(long *)(prVar11 + (long)iVar48 * 0x18 + 0x50);
                }
                plVar36 = plVar36 + 1;
                *(long *)(prVar11 + (long)iVar48 * 0x18 + 0x50) = lVar27 + 8;
              } while (plVar36 < *(long **)(prVar15 + lVar9 + 0x50));
LAB_00ff52a1:
              iVar43 = *(int *)(prVar15 + 0xc0);
            }
            iVar48 = iVar48 + 1;
            local_488 = local_488 + 0x18;
          } while (iVar48 < *(int *)(prVar11 + 0xc0));
          iVar48 = iVar43;
        }
        iVar43 = 0;
        prVar49 = prVar15 + 0x48;
        prVar47 = prVar11 + 0x48;
        if (0 < iVar48) {
          do {
            lVar27 = *(long *)(prVar49 + 8);
            lVar9 = *(long *)prVar49;
            uVar44 = 0;
            if (lVar27 - lVar9 >> 3 != 0) {
              do {
                pprVar1 = (rglMesh **)(lVar9 + uVar44 * 8);
                prVar21 = *pprVar1;
                if (prVar21 != (rglMesh *)0x0) {
                  puVar31 = *(undefined8 **)(prVar47 + 8);
                  if (puVar31 == *(undefined8 **)(prVar47 + 0x10)) {
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>
                              ((vector<rglMesh*,std::allocator<rglMesh*>> *)prVar47,pprVar1);
                  }
                  else {
                    lVar9 = 0;
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = prVar21;
                      lVar9 = *(long *)(prVar47 + 8);
                    }
                    *(long *)(prVar47 + 8) = lVar9 + 8;
                  }
                  *(undefined8 *)(*(long *)prVar49 + uVar44 * 8) = 0;
                  lVar9 = *(long *)prVar49;
                  lVar27 = *(long *)(prVar49 + 8);
                }
                uVar44 = uVar44 + 1;
              } while (uVar44 < (ulong)(lVar27 - lVar9 >> 3));
            }
            iVar43 = iVar43 + 1;
            prVar49 = prVar49 + 0x18;
            prVar47 = prVar47 + 0x18;
          } while (iVar43 < *(int *)(prVar15 + 0xc0));
        }
        rglMeta_mesh::~rglMeta_mesh(prVar15);
        ::operator_delete(prVar15);
        lVar9 = (long)(int)local_3e8 * 0xd28 + item_kinds;
      }
LAB_00ff367a:
      lVar27 = cur_game;
      if (0 < *(int *)(lVar9 + 0xd10)) {
        *(int *)(cur_game + 0x197d0) = *param_9;
        iVar43 = *param_3;
        *(undefined4 *)(lVar27 + 0x197e8) = 5;
        *(rglMeta_mesh **)(lVar27 + 0x197d8) = prVar11;
        *(undefined8 *)(lVar27 + 0x197e0) = 0;
        *(int *)(lVar27 + 0x197d4) = iVar43;
        basic_game._1984_8_ = SEXT48(*param_9);
        basic_game._1992_8_ = SEXT48(*param_3);
        Simple_trigger_list::tick((Simple_trigger_list *)(lVar9 + 0xd10),-0x32);
      }
      local_370 = prVar11;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(param_1 + 0x338) + 0x58),&local_370);
      param_6[4] = prVar11;
    }
  }
  local_3d8[0] = *(undefined8 *)(param_8 + 0x38);
  add_item_armor((Item *)local_3d8,param_7);
  prVar11 = ::operator_new(0x1a8);
                    /* try { // try from 00ff3164 to 00ff3168 has its CatchHandler @ 00ff6c58 */
  rglMeta_mesh::rglMeta_mesh(prVar11);
  if ((int)local_3d8[0] < 0) {
    lVar9 = 0;
    if (local_3fc < DAT_0215a6b0) {
      lVar9 = *(long *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xa8);
    }
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,0x16);
    cVar5 = FUN_00fea820(local_478,lVar9 + 0x110,local_470,param_6);
    if (cVar5 == '\0') {
      rglString::rglString(local_d8,"---");
      local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,0x17);
                    /* try { // try from 00ff5728 to 00ff572c has its CatchHandler @ 00ff5936 */
      FUN_00fea820(local_478,local_d8,local_470,param_6);
      rglString::~rglString(local_d8);
      uVar38 = false;
      if (local_3fc < DAT_0215a6b0) {
        uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xa8);
      }
      prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
      uVar38 = false;
      param_6[0x16] = prVar15;
      if (local_3fc < DAT_0215a6b0) {
        uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xb0);
      }
      prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
      bVar6 = rgl_HLSL_mode == 0;
      param_6[0x17] = prVar15;
      if (bVar6) {
        rglMeta_mesh::set_vertex_color(param_6[0x16],local_400);
        rglMeta_mesh::set_vertex_color(param_6[0x17],local_400);
        prVar15 = param_6[0x17];
      }
      local_340 = param_6[0x16];
      iVar43 = *(int *)(local_340 + 0xc0);
      if (0 < iVar43) {
        prVar49 = local_340 + 0x48;
        do {
          plVar36 = *(long **)(prVar49 + 8);
          for (plVar17 = *(long **)prVar49; plVar17 < plVar36; plVar17 = plVar17 + 1) {
            while( true ) {
              lVar9 = *plVar17;
              *(int *)(lVar9 + 0x164) = local_400;
              if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
              plVar17 = plVar17 + 1;
              *(undefined1 *)(lVar9 + 0x3c9) = 0;
              if (plVar36 <= plVar17) goto LAB_00ff585e;
            }
          }
LAB_00ff585e:
          prVar49 = prVar49 + 0x18;
        } while (prVar49 != local_340 + (ulong)(iVar43 - 1) * 0x18 + 0x60);
      }
      iVar43 = *(int *)(prVar15 + 0xc0);
      if (0 < iVar43) {
        prVar49 = prVar15 + 0x48;
        do {
          plVar36 = *(long **)(prVar49 + 8);
          for (plVar17 = *(long **)prVar49; plVar17 < plVar36; plVar17 = plVar17 + 1) {
            while( true ) {
              lVar9 = *plVar17;
              *(int *)(lVar9 + 0x164) = local_400;
              if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
              plVar17 = plVar17 + 1;
              *(undefined1 *)(lVar9 + 0x3c9) = 0;
              if (plVar36 <= plVar17) goto LAB_00ff58ce;
            }
          }
LAB_00ff58ce:
          prVar49 = prVar49 + 0x18;
        } while (prVar49 != prVar15 + (ulong)(iVar43 - 1) * 0x18 + 0x60);
      }
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1fb0),&local_340);
      local_338 = param_6[0x17];
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x2b18),&local_338);
    }
  }
  else {
    Item::get_mesh_name__();
                    /* try { // try from 00ff319f to 00ff33e4 has its CatchHandler @ 00ff6c53 */
    puVar12 = (undefined1 *)rglString::operator[](local_178,local_164 - 1);
    *puVar12 = 0x4c;
    local_308[0]._0_4_ = 0x16;
    cVar5 = FUN_00fea820(local_478,local_178,local_470,param_6);
    if (cVar5 == '\0') {
      if (param_6[0x18] != (rglMeta_mesh *)0x0) {
        rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[0x18]);
        param_6[0x18] = (rglMeta_mesh *)0x0;
      }
      prVar15 = (rglMeta_mesh *)
                rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,local_178,false);
      param_6[0x16] = prVar15;
      if ((*(byte *)((long)(int)local_3d8[0] * 0xd28 + item_kinds + 0xcb5) & 2) != 0) {
        uVar38 = false;
        if (local_3fc < DAT_0215a6b0) {
          uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xa8);
        }
        prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
        if (rgl_HLSL_mode == 0) {
                    /* try { // try from 00ff64f5 to 00ff64f9 has its CatchHandler @ 00ff6c53 */
          rglMeta_mesh::set_vertex_color(prVar15,local_400);
        }
        iVar43 = *(int *)(prVar15 + 0xc0);
        if (iVar43 < 1) {
          prVar49 = param_6[0x16];
          iVar48 = *(int *)(prVar49 + 0xc0);
          if (iVar48 < iVar43) goto LAB_00ff5988;
        }
        else {
          prVar49 = prVar15 + 0x48;
          do {
            plVar36 = *(long **)(prVar49 + 8);
            for (plVar17 = *(long **)prVar49; plVar17 < plVar36; plVar17 = plVar17 + 1) {
              while( true ) {
                lVar9 = *plVar17;
                *(int *)(lVar9 + 0x164) = local_400;
                if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                plVar17 = plVar17 + 1;
                *(undefined1 *)(lVar9 + 0x3c9) = 0;
                if (plVar36 <= plVar17) goto LAB_00ff32fe;
              }
            }
LAB_00ff32fe:
            prVar49 = prVar49 + 0x18;
          } while (prVar49 != prVar15 + (ulong)(iVar43 - 1) * 0x18 + 0x60);
          prVar49 = param_6[0x16];
          iVar48 = *(int *)(prVar49 + 0xc0);
          if (iVar48 < iVar43) {
LAB_00ff5988:
            *(int *)(prVar49 + 0xc0) = iVar43;
            iVar7 = iVar43;
            if (0 < iVar48) {
              prVar47 = prVar49 + (long)(iVar48 + -1) * 0x18 + 0x48;
              local_428 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                          (prVar49 + (long)iVar48 * 0x18 + 0x48);
              do {
                plVar36 = *(long **)prVar47;
                if (plVar36 < *(long **)(prVar47 + 8)) {
                  lVar9 = (long)iVar48 * 0x18;
                  do {
                    while( true ) {
                      prVar21 = (rglMesh *)*plVar36;
                      prVar16 = ::operator_new(0x3d0);
                      *(undefined ***)prVar16 = &PTR__rglResource_01417340;
                    /* try { // try from 00ff5c71 to 00ff5c75 has its CatchHandler @ 00ff63e0 */
                      rglString::rglString((rglString *)(prVar16 + 8));
                      *(undefined4 *)(prVar16 + 0xa0) = 0;
                      *(undefined4 *)(prVar16 + 0xa4) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0xa8) = 0;
                      *(undefined ***)prVar16 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00ff5caa to 00ff5cae has its CatchHandler @ 00ff63db */
                      rglString::rglString((rglString *)(prVar16 + 0xb8));
                      *(undefined8 *)(prVar16 + 0x1b8) = 0;
                      *(undefined8 *)(prVar16 + 0x1c0) = 0;
                      *(undefined8 *)(prVar16 + 0x1c8) = 0;
                      *(undefined8 *)(prVar16 + 0x1d0) = 0;
                      *(undefined8 *)(prVar16 + 0x1d8) = 0;
                      *(undefined8 *)(prVar16 + 0x1e0) = 0;
                      *(undefined8 *)(prVar16 + 0x1e8) = 0;
                      *(undefined8 *)(prVar16 + 0x1f0) = 0;
                      *(undefined8 *)(prVar16 + 0x1f8) = 0;
                      *(undefined8 *)(prVar16 + 0x200) = 0;
                      *(undefined8 *)(prVar16 + 0x208) = 0;
                      *(undefined8 *)(prVar16 + 0x210) = 0;
                      *(undefined8 *)(prVar16 + 0x218) = 0;
                      *(undefined8 *)(prVar16 + 0x220) = 0;
                      *(undefined8 *)(prVar16 + 0x228) = 0;
                      *(undefined8 *)(prVar16 + 0x238) = 0;
                      *(undefined8 *)(prVar16 + 0x240) = 0;
                      *(undefined8 *)(prVar16 + 0x248) = 0;
                      *(undefined4 *)(prVar16 + 0x270) = 0;
                      *(undefined8 *)(prVar16 + 0x260) = 0;
                      *(undefined8 *)(prVar16 + 0x268) = 0;
                      *(undefined4 *)(prVar16 + 700) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2c0) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2c4) = 0;
                      *(undefined4 *)(prVar16 + 0x2c8) = 2;
                      prVar16[0x2cc] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x2d0) = 0;
                      *(undefined4 *)(prVar16 + 0x2d4) = 0;
                      *(undefined4 *)(prVar16 + 0x2dc) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2e0) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2e4) = 0;
                      *(undefined4 *)(prVar16 + 0x2e8) = 2;
                      prVar16[0x2ec] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x2f0) = 0;
                      *(undefined4 *)(prVar16 + 0x2f4) = 0;
                      *(undefined4 *)(prVar16 + 0x3c4) = 0;
                      *(undefined4 *)(prVar16 + 0x394) = 0;
                      *(undefined4 *)(prVar16 + 0x398) = 0;
                      *(undefined4 *)(prVar16 + 0x39c) = 0;
                      *(undefined4 *)(prVar16 + 0x3a4) = 0;
                      *(undefined4 *)(prVar16 + 0x3a8) = 0;
                      *(undefined4 *)(prVar16 + 0x3ac) = 0;
                      *(undefined4 *)(prVar16 + 0x3b4) = 0;
                      *(undefined4 *)(prVar16 + 0x3b8) = 0;
                      *(undefined4 *)(prVar16 + 0x3bc) = 0;
                      *(undefined8 *)(prVar16 + 0xb0) = 0;
                      prVar16[0x230] = (rglMesh)0x1;
                      prVar16[0x231] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x170) = 0;
                      *(undefined8 *)(prVar16 + 0x150) = 0;
                      *(undefined4 *)(prVar16 + 0x158) = 0;
                      *(undefined4 *)(prVar16 + 0x15c) = 0;
                      prVar16[0x160] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x164) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x168) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 600) = 0xbf800000;
                      *(undefined4 *)(prVar16 + 0x25c) = 0xbf800000;
                      *(undefined4 *)(prVar16 + 0x278) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x27c) = 0;
                      *(undefined4 *)(prVar16 + 0x280) = 0;
                      *(undefined4 *)(prVar16 + 0x288) = 0;
                      *(undefined4 *)(prVar16 + 0x28c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x290) = 0;
                      *(undefined4 *)(prVar16 + 0x298) = 0;
                      *(undefined4 *)(prVar16 + 0x29c) = 0;
                      *(undefined4 *)(prVar16 + 0x2a0) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x2a8) = 0;
                      *(undefined4 *)(prVar16 + 0x2ac) = 0;
                      *(undefined4 *)(prVar16 + 0x2b0) = 0;
                      *(undefined4 *)(prVar16 + 0x33c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x340) = 0;
                      *(undefined4 *)(prVar16 + 0x344) = 0;
                      *(undefined4 *)(prVar16 + 0x34c) = 0;
                      *(undefined4 *)(prVar16 + 0x350) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x354) = 0;
                      *(undefined4 *)(prVar16 + 0x35c) = 0;
                      *(undefined4 *)(prVar16 + 0x360) = 0;
                      *(undefined4 *)(prVar16 + 0x364) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x36c) = 0;
                      *(undefined4 *)(prVar16 + 0x370) = 0;
                      *(undefined4 *)(prVar16 + 0x374) = 0;
                      *(undefined4 *)(prVar16 + 0x2b8) = 0xffff;
                      *(undefined4 *)(prVar16 + 0x2fc) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x300) = 0;
                      *(undefined4 *)(prVar16 + 0x304) = 0;
                      *(undefined4 *)(prVar16 + 0x30c) = 0;
                      *(undefined4 *)(prVar16 + 0x310) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x314) = 0;
                      *(undefined4 *)(prVar16 + 0x31c) = 0;
                      *(undefined4 *)(prVar16 + 800) = 0;
                      *(undefined4 *)(prVar16 + 0x324) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x32c) = 0;
                      *(undefined4 *)(prVar16 + 0x330) = 0;
                      *(undefined4 *)(prVar16 + 0x334) = 0;
                      prVar16[0x174] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x178) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x17c) = 0;
                      *(undefined4 *)(prVar16 + 0x180) = 0;
                      *(undefined4 *)(prVar16 + 0x188) = 0;
                      *(undefined4 *)(prVar16 + 0x18c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 400) = 0;
                      *(undefined4 *)(prVar16 + 0x198) = 0;
                      *(undefined4 *)(prVar16 + 0x19c) = 0;
                      *(undefined4 *)(prVar16 + 0x1a0) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x1a8) = 0;
                      *(undefined4 *)(prVar16 + 0x1ac) = 0;
                      *(undefined4 *)(prVar16 + 0x1b0) = 0;
                      prVar23 = *(rglMesh **)(prVar21 + 0xb0);
                      *(undefined4 *)(prVar16 + 0x16c) = 0;
                      *(undefined4 *)(prVar16 + 0x37c) = 0x80;
                      *(undefined8 *)(prVar16 + 0x388) = 0;
                      *(undefined4 *)(prVar16 + 0x390) = 0;
                      prVar16[0x3c8] = (rglMesh)0x0;
                      *(undefined8 *)(prVar16 + 0x250) = 0;
                      prVar16[0x3c9] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x234) = 0xffffffff;
                      if (prVar23 == (rglMesh *)0x0) {
                    /* try { // try from 00ff6211 to 00ff6431 has its CatchHandler @ 00ff6c53 */
                        rglMesh::set_base_mesh(prVar16,prVar21);
                      }
                      else {
                    /* try { // try from 00ff59f3 to 00ff5c5a has its CatchHandler @ 00ff6c53 */
                        rglMesh::set_base_mesh(prVar16,prVar23);
                      }
                      lVar27 = *(long *)(prVar21 + 0x150);
                      *(long *)(prVar16 + 0x150) = lVar27;
                      if (lVar27 != 0) {
                        *(int *)(lVar27 + 0x1a0) = *(int *)(lVar27 + 0x1a0) + 1;
                      }
                      *(undefined4 *)(prVar16 + 0x158) = *(undefined4 *)(prVar21 + 0x158);
                      *(undefined4 *)(prVar16 + 0x164) = *(undefined4 *)(prVar21 + 0x164);
                      uVar2 = *(undefined4 *)(prVar21 + 0x168);
                      prVar16[0x230] = (rglMesh)0x0;
                      prVar16[0x231] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x168) = uVar2;
                      rglString::operator=((rglString *)(prVar16 + 8),(rglString *)(prVar21 + 8));
                      *(undefined4 *)(prVar16 + 0x390) = *(undefined4 *)(prVar21 + 0x390);
                      *(undefined8 *)(prVar16 + 0x394) = *(undefined8 *)(prVar21 + 0x394);
                      *(undefined8 *)(prVar16 + 0x39c) = *(undefined8 *)(prVar21 + 0x39c);
                      *(undefined8 *)(prVar16 + 0x3a4) = *(undefined8 *)(prVar21 + 0x3a4);
                      *(undefined8 *)(prVar16 + 0x3ac) = *(undefined8 *)(prVar21 + 0x3ac);
                      *(undefined8 *)(prVar16 + 0x3b4) = *(undefined8 *)(prVar21 + 0x3b4);
                      *(undefined8 *)(prVar16 + 0x3bc) = *(undefined8 *)(prVar21 + 0x3bc);
                      uVar2 = *(undefined4 *)(prVar21 + 0x3c4);
                      prVar16[0x3c8] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x3c4) = uVar2;
                      *(undefined4 *)(prVar16 + 0x170) = *(undefined4 *)(prVar21 + 0x170);
                      prVar16[0x174] = prVar21[0x174];
                      *(undefined4 *)(prVar16 + 0x2b8) = *(undefined4 *)(prVar21 + 0x2b8);
                      *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(prVar21 + 0x278);
                      *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(prVar21 + 0x280);
                      *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(prVar21 + 0x288);
                      *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(prVar21 + 0x290);
                      *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(prVar21 + 0x298);
                      *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(prVar21 + 0x2a0);
                      *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(prVar21 + 0x2a8);
                      *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(prVar21 + 0x2b0);
                      lVar27 = *plVar36;
                      *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(lVar27 + 0x278);
                      *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(lVar27 + 0x280);
                      *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(lVar27 + 0x288);
                      *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(lVar27 + 0x290);
                      *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(lVar27 + 0x298);
                      *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(lVar27 + 0x2a0);
                      *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(lVar27 + 0x2a8);
                      *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(lVar27 + 0x2b0);
                      puVar31 = *(undefined8 **)(prVar49 + lVar9 + 0x50);
                      local_320 = (rglMeta_mesh *)prVar16;
                      if (puVar31 == *(undefined8 **)(prVar49 + lVar9 + 0x58)) break;
                      lVar27 = 0;
                      if (puVar31 != (undefined8 *)0x0) {
                        *puVar31 = prVar16;
                        lVar27 = *(long *)(prVar49 + lVar9 + 0x50);
                      }
                      plVar36 = plVar36 + 1;
                      *(long *)(prVar49 + lVar9 + 0x50) = lVar27 + 8;
                      if (*(long **)(prVar47 + 8) <= plVar36) goto LAB_00ff6240;
                    }
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>(local_428,(rglMesh **)&local_320);
                    plVar36 = plVar36 + 1;
                  } while (plVar36 < *(long **)(prVar47 + 8));
                }
LAB_00ff6240:
                iVar48 = iVar48 + 1;
                iVar7 = *(int *)(prVar49 + 0xc0);
                local_428 = local_428 + 0x18;
              } while (iVar48 < iVar7);
            }
            iVar43 = *(int *)(prVar15 + 0xc0);
            if ((0 < iVar43) && (iVar43 < iVar7)) {
LAB_00ff627d:
              local_460 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                          (prVar49 + (long)iVar43 * 0x18 + 0x48);
              iVar48 = iVar43;
              do {
                lVar9 = (long)(iVar43 + -1) * 0x18;
                plVar36 = *(long **)(prVar15 + lVar9 + 0x48);
                if (plVar36 < *(long **)(prVar15 + lVar9 + 0x50)) {
                  lVar27 = (long)iVar48 * 0x18;
                  do {
                    while( true ) {
                      local_318 = (rglMeta_mesh *)rglMesh::create_copy((rglMesh *)*plVar36);
                      lVar30 = *plVar36;
                      *(undefined8 *)(local_318 + 0x278) = *(undefined8 *)(lVar30 + 0x278);
                      *(undefined8 *)(local_318 + 0x280) = *(undefined8 *)(lVar30 + 0x280);
                      *(undefined8 *)(local_318 + 0x288) = *(undefined8 *)(lVar30 + 0x288);
                      *(undefined8 *)(local_318 + 0x290) = *(undefined8 *)(lVar30 + 0x290);
                      *(undefined8 *)(local_318 + 0x298) = *(undefined8 *)(lVar30 + 0x298);
                      *(undefined8 *)(local_318 + 0x2a0) = *(undefined8 *)(lVar30 + 0x2a0);
                      *(undefined8 *)(local_318 + 0x2a8) = *(undefined8 *)(lVar30 + 0x2a8);
                      *(undefined8 *)(local_318 + 0x2b0) = *(undefined8 *)(lVar30 + 0x2b0);
                      puVar31 = *(undefined8 **)(prVar49 + lVar27 + 0x50);
                      if (puVar31 != *(undefined8 **)(prVar49 + lVar27 + 0x58)) break;
                      std::vector<rglMesh*,std::allocator<rglMesh*>>::
                      _M_emplace_back_aux<rglMesh*const&>(local_460,(rglMesh **)&local_318);
                      plVar36 = plVar36 + 1;
                      if (*(long **)(prVar15 + lVar9 + 0x50) <= plVar36) goto LAB_00ff63b4;
                    }
                    lVar30 = 0;
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = local_318;
                      lVar30 = *(long *)(prVar49 + lVar27 + 0x50);
                    }
                    plVar36 = plVar36 + 1;
                    *(long *)(prVar49 + lVar27 + 0x50) = lVar30 + 8;
                  } while (plVar36 < *(long **)(prVar15 + lVar9 + 0x50));
LAB_00ff63b4:
                  iVar43 = *(int *)(prVar15 + 0xc0);
                }
                iVar48 = iVar48 + 1;
                local_460 = local_460 + 0x18;
              } while (iVar48 < *(int *)(prVar49 + 0xc0));
            }
LAB_00ff333a:
            if (iVar43 < 1) goto LAB_00ff640a;
          }
          else if ((iVar43 < iVar48) && (0 < iVar43)) {
            if (iVar43 < iVar48) goto LAB_00ff627d;
            goto LAB_00ff333a;
          }
          prVar47 = prVar15 + 0x48;
          pvVar34 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar49 + 0x48);
          iVar43 = 0;
          do {
            lVar27 = *(long *)(prVar47 + 8);
            lVar9 = *(long *)prVar47;
            uVar44 = 0;
            if (lVar27 - lVar9 >> 3 != 0) {
              do {
                pprVar1 = (rglMesh **)(lVar9 + uVar44 * 8);
                prVar21 = *pprVar1;
                if (prVar21 != (rglMesh *)0x0) {
                  puVar31 = *(undefined8 **)(pvVar34 + 8);
                  if (puVar31 == *(undefined8 **)(pvVar34 + 0x10)) {
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>(pvVar34,pprVar1);
                  }
                  else {
                    lVar9 = 0;
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = prVar21;
                      lVar9 = *(long *)(pvVar34 + 8);
                    }
                    *(long *)(pvVar34 + 8) = lVar9 + 8;
                  }
                  *(undefined8 *)(*(long *)prVar47 + uVar44 * 8) = 0;
                  lVar9 = *(long *)prVar47;
                  lVar27 = *(long *)(prVar47 + 8);
                }
                uVar44 = uVar44 + 1;
              } while (uVar44 < (ulong)(lVar27 - lVar9 >> 3));
            }
            iVar43 = iVar43 + 1;
            prVar47 = prVar47 + 0x18;
            pvVar34 = pvVar34 + 0x18;
          } while (iVar43 < *(int *)(prVar15 + 0xc0));
        }
LAB_00ff640a:
        rglMeta_mesh::~rglMeta_mesh(prVar15);
        ::operator_delete(prVar15);
      }
      rglString::rglString(local_d8,local_178);
                    /* try { // try from 00ff643a to 00ff64d6 has its CatchHandler @ 00ff64e4 */
      rglString::append(local_d8,'x');
      lVar9 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_d8);
      if (lVar9 != 0) {
        if (rgl_HLSL_mode == 0) {
                    /* try { // try from 00ff6509 to 00ff6540 has its CatchHandler @ 00ff64e4 */
          local_360 = (rglMeta_mesh *)
                      rglResource_manager::create_meta_mesh_copy
                                ((rglResource_manager *)rgl_rm,local_d8,false);
          param_6[0x18] = local_360;
          std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                    ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                     (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1d68),&local_360);
        }
        else {
          local_308[0]._0_4_ = 0xffffffff;
          lVar9 = *(long *)(*(long *)(param_1 + 0x338) + 8);
          prVar15 = (rglMeta_mesh *)
                    rglResource_manager::get_reference_meta_mesh
                              ((rglResource_manager *)rgl_rm,local_d8);
          rglMeta_mesh::insert_meta_mesh
                    (prVar11,prVar15,0xc,(rglMatrix_frame *)(lVar9 + 0x1b68),(uint *)local_478);
        }
      }
      local_358 = param_6[0x16];
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x1fb0),&local_358);
LAB_00ff4950:
      rglString::~rglString(local_d8);
    }
    else if (rgl_HLSL_mode != 0) {
                    /* try { // try from 00ff48e9 to 00ff48ed has its CatchHandler @ 00ff6c53 */
      rglString::rglString(local_d8,local_178);
                    /* try { // try from 00ff48f6 to 00ff494f has its CatchHandler @ 00ff495d */
      rglString::append(local_d8,'x');
      lVar9 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_d8);
      if (lVar9 != 0) {
        local_308[0]._0_4_ = 0xffffffff;
        lVar9 = *(long *)(*(long *)(param_1 + 0x338) + 8);
        prVar15 = (rglMeta_mesh *)
                  rglResource_manager::get_reference_meta_mesh
                            ((rglResource_manager *)rgl_rm,local_d8);
        rglMeta_mesh::insert_meta_mesh
                  (prVar11,prVar15,0xc,(rglMatrix_frame *)(lVar9 + 0x1b68),(uint *)local_478);
      }
      goto LAB_00ff4950;
    }
                    /* try { // try from 00ff39f2 to 00ff3e14 has its CatchHandler @ 00ff6c53 */
    puVar12 = (undefined1 *)rglString::operator[](local_178,local_164 - 1);
    *puVar12 = 0x52;
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,0x17);
    cVar5 = FUN_00fea820(local_478,local_178,local_470,param_6);
    if (cVar5 == '\0') {
      if (param_6[0x19] != (rglMeta_mesh *)0x0) {
        rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_6[0x19]);
        param_6[0x19] = (rglMeta_mesh *)0x0;
      }
      prVar15 = (rglMeta_mesh *)
                rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,local_178,false);
      param_6[0x17] = prVar15;
      if ((*(byte *)((long)(int)local_3d8[0] * 0xd28 + item_kinds + 0xcb5) & 4) != 0) {
        uVar38 = false;
        if (local_3fc < DAT_0215a6b0) {
          uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xb0);
        }
        prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
        if (rgl_HLSL_mode == 0) {
          rglMeta_mesh::set_vertex_color(prVar15,local_400);
        }
        iVar43 = *(int *)(prVar15 + 0xc0);
        if (iVar43 < 1) {
          prVar49 = param_6[0x17];
          if (*(int *)(prVar49 + 0xc0) < iVar43) {
            *(int *)(prVar49 + 0xc0) = iVar43;
            goto LAB_00ff3baf;
          }
        }
        else {
          prVar49 = prVar15 + 0x48;
          do {
            plVar36 = *(long **)(prVar49 + 8);
            for (plVar17 = *(long **)prVar49; plVar17 < plVar36; plVar17 = plVar17 + 1) {
              while( true ) {
                lVar9 = *plVar17;
                *(int *)(lVar9 + 0x164) = local_400;
                if ((*(uint *)(*(long *)(lVar9 + 0x150) + 0xb0) & 0x700) != 0x700) break;
                plVar17 = plVar17 + 1;
                *(undefined1 *)(lVar9 + 0x3c9) = 0;
                if (plVar36 <= plVar17) goto LAB_00ff3b4e;
              }
            }
LAB_00ff3b4e:
            prVar49 = prVar49 + 0x18;
          } while (prVar49 != prVar15 + (ulong)(iVar43 - 1) * 0x18 + 0x60);
          prVar49 = param_6[0x17];
          iVar48 = *(int *)(prVar49 + 0xc0);
          if (iVar48 < iVar43) {
            *(int *)(prVar49 + 0xc0) = iVar43;
            if (0 < iVar48) {
              prVar47 = prVar49 + (long)(iVar48 + -1) * 0x18 + 0x48;
              local_428 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                          (prVar49 + (long)iVar48 * 0x18 + 0x48);
              do {
                plVar36 = *(long **)prVar47;
                if (plVar36 < *(long **)(prVar47 + 8)) {
                  lVar9 = (long)iVar48 * 0x18;
                  do {
                    while( true ) {
                      prVar21 = (rglMesh *)*plVar36;
                      prVar16 = ::operator_new(0x3d0);
                      *(undefined ***)prVar16 = &PTR__rglResource_01417340;
                    /* try { // try from 00ff4221 to 00ff4225 has its CatchHandler @ 00ff4834 */
                      rglString::rglString((rglString *)(prVar16 + 8));
                      *(undefined4 *)(prVar16 + 0xa0) = 0;
                      *(undefined4 *)(prVar16 + 0xa4) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0xa8) = 0;
                      *(undefined ***)prVar16 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00ff425a to 00ff425e has its CatchHandler @ 00ff4812 */
                      rglString::rglString((rglString *)(prVar16 + 0xb8));
                      *(undefined8 *)(prVar16 + 0x1b8) = 0;
                      *(undefined8 *)(prVar16 + 0x1c0) = 0;
                      *(undefined8 *)(prVar16 + 0x1c8) = 0;
                      *(undefined8 *)(prVar16 + 0x1d0) = 0;
                      *(undefined8 *)(prVar16 + 0x1d8) = 0;
                      *(undefined8 *)(prVar16 + 0x1e0) = 0;
                      *(undefined8 *)(prVar16 + 0x1e8) = 0;
                      *(undefined8 *)(prVar16 + 0x1f0) = 0;
                      *(undefined8 *)(prVar16 + 0x1f8) = 0;
                      *(undefined8 *)(prVar16 + 0x200) = 0;
                      *(undefined8 *)(prVar16 + 0x208) = 0;
                      *(undefined8 *)(prVar16 + 0x210) = 0;
                      *(undefined8 *)(prVar16 + 0x218) = 0;
                      *(undefined8 *)(prVar16 + 0x220) = 0;
                      *(undefined8 *)(prVar16 + 0x228) = 0;
                      *(undefined8 *)(prVar16 + 0x238) = 0;
                      *(undefined8 *)(prVar16 + 0x240) = 0;
                      *(undefined8 *)(prVar16 + 0x248) = 0;
                      *(undefined4 *)(prVar16 + 0x270) = 0;
                      *(undefined8 *)(prVar16 + 0x260) = 0;
                      *(undefined8 *)(prVar16 + 0x268) = 0;
                      *(undefined4 *)(prVar16 + 700) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2c0) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2c4) = 0;
                      *(undefined4 *)(prVar16 + 0x2c8) = 2;
                      prVar16[0x2cc] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x2d0) = 0;
                      *(undefined4 *)(prVar16 + 0x2d4) = 0;
                      *(undefined4 *)(prVar16 + 0x2dc) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2e0) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x2e4) = 0;
                      *(undefined4 *)(prVar16 + 0x2e8) = 2;
                      prVar16[0x2ec] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x2f0) = 0;
                      *(undefined4 *)(prVar16 + 0x2f4) = 0;
                      *(undefined4 *)(prVar16 + 0x3c4) = 0;
                      *(undefined4 *)(prVar16 + 0x394) = 0;
                      *(undefined4 *)(prVar16 + 0x398) = 0;
                      *(undefined4 *)(prVar16 + 0x39c) = 0;
                      *(undefined4 *)(prVar16 + 0x3a4) = 0;
                      *(undefined4 *)(prVar16 + 0x3a8) = 0;
                      *(undefined4 *)(prVar16 + 0x3ac) = 0;
                      *(undefined4 *)(prVar16 + 0x3b4) = 0;
                      *(undefined4 *)(prVar16 + 0x3b8) = 0;
                      *(undefined4 *)(prVar16 + 0x3bc) = 0;
                      *(undefined8 *)(prVar16 + 0xb0) = 0;
                      prVar16[0x230] = (rglMesh)0x1;
                      prVar16[0x231] = (rglMesh)0x1;
                      *(undefined4 *)(prVar16 + 0x170) = 0;
                      *(undefined8 *)(prVar16 + 0x150) = 0;
                      *(undefined4 *)(prVar16 + 0x158) = 0;
                      *(undefined4 *)(prVar16 + 0x15c) = 0;
                      prVar16[0x160] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x164) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 0x168) = 0xffffffff;
                      *(undefined4 *)(prVar16 + 600) = 0xbf800000;
                      *(undefined4 *)(prVar16 + 0x25c) = 0xbf800000;
                      *(undefined4 *)(prVar16 + 0x278) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x27c) = 0;
                      *(undefined4 *)(prVar16 + 0x280) = 0;
                      *(undefined4 *)(prVar16 + 0x288) = 0;
                      *(undefined4 *)(prVar16 + 0x28c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x290) = 0;
                      *(undefined4 *)(prVar16 + 0x298) = 0;
                      *(undefined4 *)(prVar16 + 0x29c) = 0;
                      *(undefined4 *)(prVar16 + 0x2a0) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x2a8) = 0;
                      *(undefined4 *)(prVar16 + 0x2ac) = 0;
                      *(undefined4 *)(prVar16 + 0x2b0) = 0;
                      *(undefined4 *)(prVar16 + 0x33c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x340) = 0;
                      *(undefined4 *)(prVar16 + 0x344) = 0;
                      *(undefined4 *)(prVar16 + 0x34c) = 0;
                      *(undefined4 *)(prVar16 + 0x350) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x354) = 0;
                      *(undefined4 *)(prVar16 + 0x35c) = 0;
                      *(undefined4 *)(prVar16 + 0x360) = 0;
                      *(undefined4 *)(prVar16 + 0x364) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x36c) = 0;
                      *(undefined4 *)(prVar16 + 0x370) = 0;
                      *(undefined4 *)(prVar16 + 0x374) = 0;
                      *(undefined4 *)(prVar16 + 0x2b8) = 0xffff;
                      *(undefined4 *)(prVar16 + 0x2fc) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x300) = 0;
                      *(undefined4 *)(prVar16 + 0x304) = 0;
                      *(undefined4 *)(prVar16 + 0x30c) = 0;
                      *(undefined4 *)(prVar16 + 0x310) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x314) = 0;
                      *(undefined4 *)(prVar16 + 0x31c) = 0;
                      *(undefined4 *)(prVar16 + 800) = 0;
                      *(undefined4 *)(prVar16 + 0x324) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x32c) = 0;
                      *(undefined4 *)(prVar16 + 0x330) = 0;
                      *(undefined4 *)(prVar16 + 0x334) = 0;
                      prVar16[0x174] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x178) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x17c) = 0;
                      *(undefined4 *)(prVar16 + 0x180) = 0;
                      *(undefined4 *)(prVar16 + 0x188) = 0;
                      *(undefined4 *)(prVar16 + 0x18c) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 400) = 0;
                      *(undefined4 *)(prVar16 + 0x198) = 0;
                      *(undefined4 *)(prVar16 + 0x19c) = 0;
                      *(undefined4 *)(prVar16 + 0x1a0) = 0x3f800000;
                      *(undefined4 *)(prVar16 + 0x1a8) = 0;
                      *(undefined4 *)(prVar16 + 0x1ac) = 0;
                      *(undefined4 *)(prVar16 + 0x1b0) = 0;
                      prVar23 = *(rglMesh **)(prVar21 + 0xb0);
                      *(undefined4 *)(prVar16 + 0x16c) = 0;
                      *(undefined4 *)(prVar16 + 0x37c) = 0x80;
                      *(undefined8 *)(prVar16 + 0x388) = 0;
                      *(undefined4 *)(prVar16 + 0x390) = 0;
                      prVar16[0x3c8] = (rglMesh)0x0;
                      *(undefined8 *)(prVar16 + 0x250) = 0;
                      prVar16[0x3c9] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x234) = 0xffffffff;
                      if (prVar23 == (rglMesh *)0x0) {
                    /* try { // try from 00ff47c1 to 00ff486f has its CatchHandler @ 00ff6c53 */
                        rglMesh::set_base_mesh(prVar16,prVar21);
                      }
                      else {
                    /* try { // try from 00ff3fa3 to 00ff420a has its CatchHandler @ 00ff6c53 */
                        rglMesh::set_base_mesh(prVar16,prVar23);
                      }
                      lVar27 = *(long *)(prVar21 + 0x150);
                      *(long *)(prVar16 + 0x150) = lVar27;
                      if (lVar27 != 0) {
                        *(int *)(lVar27 + 0x1a0) = *(int *)(lVar27 + 0x1a0) + 1;
                      }
                      *(undefined4 *)(prVar16 + 0x158) = *(undefined4 *)(prVar21 + 0x158);
                      *(undefined4 *)(prVar16 + 0x164) = *(undefined4 *)(prVar21 + 0x164);
                      uVar2 = *(undefined4 *)(prVar21 + 0x168);
                      prVar16[0x230] = (rglMesh)0x0;
                      prVar16[0x231] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x168) = uVar2;
                      rglString::operator=((rglString *)(prVar16 + 8),(rglString *)(prVar21 + 8));
                      *(undefined4 *)(prVar16 + 0x390) = *(undefined4 *)(prVar21 + 0x390);
                      *(undefined8 *)(prVar16 + 0x394) = *(undefined8 *)(prVar21 + 0x394);
                      *(undefined8 *)(prVar16 + 0x39c) = *(undefined8 *)(prVar21 + 0x39c);
                      *(undefined8 *)(prVar16 + 0x3a4) = *(undefined8 *)(prVar21 + 0x3a4);
                      *(undefined8 *)(prVar16 + 0x3ac) = *(undefined8 *)(prVar21 + 0x3ac);
                      *(undefined8 *)(prVar16 + 0x3b4) = *(undefined8 *)(prVar21 + 0x3b4);
                      *(undefined8 *)(prVar16 + 0x3bc) = *(undefined8 *)(prVar21 + 0x3bc);
                      uVar2 = *(undefined4 *)(prVar21 + 0x3c4);
                      prVar16[0x3c8] = (rglMesh)0x0;
                      *(undefined4 *)(prVar16 + 0x3c4) = uVar2;
                      *(undefined4 *)(prVar16 + 0x170) = *(undefined4 *)(prVar21 + 0x170);
                      prVar16[0x174] = prVar21[0x174];
                      *(undefined4 *)(prVar16 + 0x2b8) = *(undefined4 *)(prVar21 + 0x2b8);
                      *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(prVar21 + 0x278);
                      *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(prVar21 + 0x280);
                      *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(prVar21 + 0x288);
                      *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(prVar21 + 0x290);
                      *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(prVar21 + 0x298);
                      *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(prVar21 + 0x2a0);
                      *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(prVar21 + 0x2a8);
                      *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(prVar21 + 0x2b0);
                      lVar27 = *plVar36;
                      *(undefined8 *)(prVar16 + 0x278) = *(undefined8 *)(lVar27 + 0x278);
                      *(undefined8 *)(prVar16 + 0x280) = *(undefined8 *)(lVar27 + 0x280);
                      *(undefined8 *)(prVar16 + 0x288) = *(undefined8 *)(lVar27 + 0x288);
                      *(undefined8 *)(prVar16 + 0x290) = *(undefined8 *)(lVar27 + 0x290);
                      *(undefined8 *)(prVar16 + 0x298) = *(undefined8 *)(lVar27 + 0x298);
                      *(undefined8 *)(prVar16 + 0x2a0) = *(undefined8 *)(lVar27 + 0x2a0);
                      *(undefined8 *)(prVar16 + 0x2a8) = *(undefined8 *)(lVar27 + 0x2a8);
                      *(undefined8 *)(prVar16 + 0x2b0) = *(undefined8 *)(lVar27 + 0x2b0);
                      puVar31 = *(undefined8 **)(prVar49 + lVar9 + 0x50);
                      local_310 = prVar16;
                      if (puVar31 == *(undefined8 **)(prVar49 + lVar9 + 0x58)) break;
                      lVar27 = 0;
                      if (puVar31 != (undefined8 *)0x0) {
                        *puVar31 = prVar16;
                        lVar27 = *(long *)(prVar49 + lVar9 + 0x50);
                      }
                      plVar36 = plVar36 + 1;
                      *(long *)(prVar49 + lVar9 + 0x50) = lVar27 + 8;
                      if (*(long **)(prVar47 + 8) <= plVar36) goto LAB_00ff47f0;
                    }
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>(local_428,&local_310);
                    plVar36 = plVar36 + 1;
                  } while (plVar36 < *(long **)(prVar47 + 8));
                }
LAB_00ff47f0:
                iVar48 = iVar48 + 1;
                iVar43 = *(int *)(prVar49 + 0xc0);
                local_428 = local_428 + 0x18;
              } while (iVar48 < iVar43);
            }
LAB_00ff3baf:
            iVar7 = *(int *)(prVar15 + 0xc0);
            if ((iVar7 < iVar43) && (0 < iVar7)) goto LAB_00ff3bcd;
LAB_00ff3d28:
            if (iVar7 < 1) goto LAB_00ff3ded;
          }
          else if ((iVar43 < iVar48) && ((0 < iVar43 && (iVar7 = iVar43, iVar43 < iVar48)))) {
LAB_00ff3bcd:
            local_460 = (vector<rglMesh*,std::allocator<rglMesh*>> *)
                        (prVar49 + (long)iVar7 * 0x18 + 0x48);
            iVar43 = iVar7;
            do {
              lVar9 = (long)(iVar7 + -1) * 0x18;
              plVar36 = *(long **)(prVar15 + lVar9 + 0x48);
              if (plVar36 < *(long **)(prVar15 + lVar9 + 0x50)) {
                lVar27 = (long)iVar43 * 0x18;
                do {
                  while( true ) {
                    local_308[0] = (rglMeta_mesh *)rglMesh::create_copy((rglMesh *)*plVar36);
                    lVar30 = *plVar36;
                    *(undefined8 *)(local_308[0] + 0x278) = *(undefined8 *)(lVar30 + 0x278);
                    *(undefined8 *)(local_308[0] + 0x280) = *(undefined8 *)(lVar30 + 0x280);
                    *(undefined8 *)(local_308[0] + 0x288) = *(undefined8 *)(lVar30 + 0x288);
                    *(undefined8 *)(local_308[0] + 0x290) = *(undefined8 *)(lVar30 + 0x290);
                    *(undefined8 *)(local_308[0] + 0x298) = *(undefined8 *)(lVar30 + 0x298);
                    *(undefined8 *)(local_308[0] + 0x2a0) = *(undefined8 *)(lVar30 + 0x2a0);
                    *(undefined8 *)(local_308[0] + 0x2a8) = *(undefined8 *)(lVar30 + 0x2a8);
                    *(undefined8 *)(local_308[0] + 0x2b0) = *(undefined8 *)(lVar30 + 0x2b0);
                    plVar17 = *(long **)(prVar49 + lVar27 + 0x50);
                    if (plVar17 != *(long **)(prVar49 + lVar27 + 0x58)) break;
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>(local_460,(rglMesh **)local_478);
                    plVar36 = plVar36 + 1;
                    if (*(long **)(prVar15 + lVar9 + 0x50) <= plVar36) goto LAB_00ff3d01;
                  }
                  lVar30 = 0;
                  if (plVar17 != (long *)0x0) {
                    *plVar17 = (long)local_308[0];
                    lVar30 = *(long *)(prVar49 + lVar27 + 0x50);
                  }
                  plVar36 = plVar36 + 1;
                  *(long *)(prVar49 + lVar27 + 0x50) = lVar30 + 8;
                } while (plVar36 < *(long **)(prVar15 + lVar9 + 0x50));
LAB_00ff3d01:
                iVar7 = *(int *)(prVar15 + 0xc0);
              }
              iVar43 = iVar43 + 1;
              local_460 = local_460 + 0x18;
            } while (iVar43 < *(int *)(prVar49 + 0xc0));
            goto LAB_00ff3d28;
          }
          prVar47 = prVar15 + 0x48;
          pvVar34 = (vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar49 + 0x48);
          iVar43 = 0;
          do {
            lVar27 = *(long *)(prVar47 + 8);
            lVar9 = *(long *)prVar47;
            uVar44 = 0;
            if (lVar27 - lVar9 >> 3 != 0) {
              do {
                pprVar1 = (rglMesh **)(lVar9 + uVar44 * 8);
                prVar21 = *pprVar1;
                if (prVar21 != (rglMesh *)0x0) {
                  puVar31 = *(undefined8 **)(pvVar34 + 8);
                  if (puVar31 == *(undefined8 **)(pvVar34 + 0x10)) {
                    std::vector<rglMesh*,std::allocator<rglMesh*>>::
                    _M_emplace_back_aux<rglMesh*const&>(pvVar34,pprVar1);
                  }
                  else {
                    lVar9 = 0;
                    if (puVar31 != (undefined8 *)0x0) {
                      *puVar31 = prVar21;
                      lVar9 = *(long *)(pvVar34 + 8);
                    }
                    *(long *)(pvVar34 + 8) = lVar9 + 8;
                  }
                  *(undefined8 *)(*(long *)prVar47 + uVar44 * 8) = 0;
                  lVar9 = *(long *)prVar47;
                  lVar27 = *(long *)(prVar47 + 8);
                }
                uVar44 = uVar44 + 1;
              } while (uVar44 < (ulong)(lVar27 - lVar9 >> 3));
            }
            iVar43 = iVar43 + 1;
            prVar47 = prVar47 + 0x18;
            pvVar34 = pvVar34 + 0x18;
          } while (iVar43 < *(int *)(prVar15 + 0xc0));
        }
LAB_00ff3ded:
        rglMeta_mesh::~rglMeta_mesh(prVar15);
        ::operator_delete(prVar15);
      }
      rglString::rglString(local_d8,local_178);
                    /* try { // try from 00ff3e1d to 00ff3eb9 has its CatchHandler @ 00ff3ecf */
      rglString::append(local_d8,'x');
      lVar9 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_d8);
      if (lVar9 != 0) {
        if (rgl_HLSL_mode == 0) {
                    /* try { // try from 00ff3ef7 to 00ff3f2e has its CatchHandler @ 00ff3ecf */
          local_350 = (rglMeta_mesh *)
                      rglResource_manager::create_meta_mesh_copy
                                ((rglResource_manager *)rgl_rm,local_d8,false);
          param_6[0x19] = local_350;
          std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                    ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                     (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x28d0),&local_350);
        }
        else {
          local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,0xffffffff);
          lVar9 = *(long *)(*(long *)(param_1 + 0x338) + 8);
          prVar15 = (rglMeta_mesh *)
                    rglResource_manager::get_reference_meta_mesh
                              ((rglResource_manager *)rgl_rm,local_d8);
          rglMeta_mesh::insert_meta_mesh
                    (prVar11,prVar15,0x11,(rglMatrix_frame *)(lVar9 + 0x26d0),(uint *)local_478);
        }
      }
      local_348 = param_6[0x17];
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x2b18),&local_348);
LAB_00ff3eba:
      rglString::~rglString(local_d8);
    }
    else if (rgl_HLSL_mode != 0) {
      rglString::rglString(local_d8,local_178);
                    /* try { // try from 00ff4878 to 00ff48d5 has its CatchHandler @ 00ff4962 */
      rglString::append(local_d8,'x');
      lVar9 = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm,local_d8);
      if (lVar9 != 0) {
        local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,0xffffffff);
        lVar9 = *(long *)(*(long *)(param_1 + 0x338) + 8);
        prVar15 = (rglMeta_mesh *)
                  rglResource_manager::get_reference_meta_mesh
                            ((rglResource_manager *)rgl_rm,local_d8);
        rglMeta_mesh::insert_meta_mesh
                  (prVar11,prVar15,0x11,(rglMatrix_frame *)(lVar9 + 0x26d0),(uint *)local_478);
      }
      goto LAB_00ff3eba;
    }
    rglString::~rglString(local_178);
  }
  if ((byte)local_440 == 0) {
    rglString::rglString(local_d8,"def_trousers");
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,5);
                    /* try { // try from 00ff3478 to 00ff347c has its CatchHandler @ 00ff56c5 */
    cVar5 = FUN_00fea820(local_478,local_d8,local_470,param_6);
    rglString::~rglString(local_d8);
    if (cVar5 == '\0') {
      rglString::rglString(local_d8,"def_trousers");
                    /* try { // try from 00ff565a to 00ff565e has its CatchHandler @ 00ff56c0 */
      prVar15 = (rglMeta_mesh *)
                rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,local_d8,false);
      rglString::~rglString(local_d8);
      local_330 = prVar15;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(param_1 + 0x338) + 0x58),&local_330);
      param_6[5] = prVar15;
    }
  }
  else {
    rglString::rglString(local_d8,"---");
    local_308[0] = (rglMeta_mesh *)CONCAT44(local_308[0]._4_4_,5);
                    /* try { // try from 00ff38b2 to 00ff38b6 has its CatchHandler @ 00ff496c */
    FUN_00fea820(local_478,local_d8,local_470,param_6);
    rglString::~rglString(local_d8);
  }
  local_308[0] = *(rglMeta_mesh **)(param_8 + 0x30);
  add_item_armor(local_478,param_7);
  if ((int)local_308[0] < 0) {
    lVar9 = 0;
    if (local_3fc < DAT_0215a6b0) {
      lVar9 = *(long *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xb8);
    }
    local_310._0_4_ = 6;
    cVar5 = FUN_00fea820(&local_310,lVar9 + 0x110,local_470,param_6);
    if (cVar5 == '\0') {
      rglString::rglString(local_d8,"---");
      local_310._0_4_ = 7;
                    /* try { // try from 00ff3798 to 00ff379c has its CatchHandler @ 00ff4967 */
      FUN_00fea820(&local_310,local_d8,local_470,param_6);
      rglString::~rglString(local_d8);
      uVar38 = false;
      if (local_3fc < DAT_0215a6b0) {
        uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xb8);
      }
      prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
      uVar38 = false;
      if (local_3fc < DAT_0215a6b0) {
        uVar38 = (undefined1)*(undefined8 *)((ulong)local_3fc * 0x478 + DAT_0215a698 + 0xc0);
      }
      prVar49 = (rglMeta_mesh *)rglMeta_mesh::create_copy((bool)uVar38);
      rglMeta_mesh::set_vertex_color(prVar15,local_400);
      rglMeta_mesh::set_vertex_color(prVar49,local_400);
      local_320 = prVar15;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x698),&local_320);
      local_318 = prVar49;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0xd70),&local_318);
      param_6[6] = prVar15;
      param_6[7] = prVar49;
    }
  }
  else {
    Item::get_mesh_name__();
                    /* try { // try from 00ff34e5 to 00ff351f has its CatchHandler @ 00ff5698 */
    pcVar13 = (char *)rglString::operator[](local_2b8,local_2a4 - 1);
    if (*pcVar13 == 'L') {
      rglString::rglString(local_218,"---");
      local_310._0_4_ = 6;
                    /* try { // try from 00ff5515 to 00ff5519 has its CatchHandler @ 00ff56ec */
      FUN_00fea820(&local_310,local_218,local_470,param_6);
      rglString::~rglString(local_218);
                    /* try { // try from 00ff5537 to 00ff553b has its CatchHandler @ 00ff5698 */
      rglString::rglString(local_178,"---");
      local_310._0_4_ = 7;
                    /* try { // try from 00ff5553 to 00ff5557 has its CatchHandler @ 00ff56df */
      FUN_00fea820(&local_310,local_178,local_470,param_6);
      rglString::~rglString(local_178);
                    /* try { // try from 00ff556d to 00ff563d has its CatchHandler @ 00ff5698 */
      prVar15 = (rglMeta_mesh *)
                rglResource_manager::get_reference_meta_mesh
                          ((rglResource_manager *)rgl_rm,local_2b8);
      puVar12 = (undefined1 *)rglString::operator[](local_2b8,local_2a4 - 1);
      *puVar12 = 0x52;
      prVar49 = (rglMeta_mesh *)
                rglResource_manager::get_reference_meta_mesh
                          ((rglResource_manager *)rgl_rm,local_2b8);
      if ((*(ulong *)((long)(int)local_308[0] * 0xd28 + item_kinds + 0xcb0) & 0xf00) == 0) {
        lVar9 = 0x490;
        iVar48 = 5;
        iVar43 = 2;
      }
      else {
        lVar9 = -0x248;
        iVar48 = -1;
        iVar43 = -1;
      }
      local_310._0_4_ = 0xffffffff;
      rglMeta_mesh::insert_meta_mesh
                (prVar11,prVar15,iVar43,
                 (rglMatrix_frame *)(lVar9 + *(long *)(*(long *)(param_1 + 0x338) + 8) + 8),
                 (uint *)&local_310);
      local_310._0_4_ = 0xffffffff;
      rglMeta_mesh::insert_meta_mesh
                (prVar11,prVar49,iVar48,
                 (rglMatrix_frame *)
                 (*(long *)(*(long *)(param_1 + 0x338) + 8) + 8 + (long)iVar48 * 0x248),
                 (uint *)&local_310);
    }
    else {
      local_310._0_4_ = 6;
      cVar5 = FUN_00fea820(&local_310,local_2b8,local_470,param_6);
      if (cVar5 == '\0') {
                    /* try { // try from 00ff5465 to 00ff5469 has its CatchHandler @ 00ff5698 */
        rglString::rglString(local_d8,"---");
        local_310._0_4_ = 7;
                    /* try { // try from 00ff5488 to 00ff548c has its CatchHandler @ 00ff56b0 */
        FUN_00fea820(&local_310,local_d8,local_470,param_6);
        rglString::~rglString(local_d8);
                    /* try { // try from 00ff549a to 00ff54e6 has its CatchHandler @ 00ff5698 */
        bVar6 = (bool)Item::get_meta_mesh(local_478);
        prVar15 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar6);
        local_328 = prVar15;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                   (*(long *)(param_1 + 0x338) + 0x58),&local_328);
        param_6[6] = prVar15;
      }
    }
    rglString::~rglString(local_2b8);
  }
  local_310._0_4_ = 0x40466666;
  (**(code **)(*(long *)param_1 + 0x38))(param_1,&local_310,1);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f8ccccd;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x3f8ccccd;
  *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x23c) = 0x3f000000;
  rglString::rglString(local_d8,"---");
  local_310 = (rglMesh *)CONCAT44(local_310._4_4_,8);
                    /* try { // try from 00ff35ba to 00ff35be has its CatchHandler @ 00ff5458 */
  FUN_00fea820(&local_310,local_d8,local_470,param_6);
  rglString::~rglString(local_d8);
  if (*(int *)(prVar11 + 0xc0) == 0) {
    rglMeta_mesh::~rglMeta_mesh(prVar11);
    ::operator_delete(prVar11);
  }
  else {
    local_310 = (rglMesh *)prVar11;
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
               (*(long *)(param_1 + 0x338) + 0x58),(rglMeta_mesh **)&local_310);
    param_6[8] = prVar11;
  }
LAB_00ff274c:
  pprVar10 = param_6;
  do {
    if (*pprVar10 != (rglMeta_mesh *)0x0) {
      *(undefined4 *)(*pprVar10 + 0x108) = 0xffff;
    }
    pprVar10 = pprVar10 + 1;
  } while (param_6 + 0x1b != pprVar10);
  if (param_6[0x1a] != (rglMeta_mesh *)0x0) {
    *(undefined4 *)(param_6[0x1a] + 0x108) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

