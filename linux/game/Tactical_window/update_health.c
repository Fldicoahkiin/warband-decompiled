// Tactical_window::update_health()  Linux 0xfb6e40

/* Tactical_window::update_health() */

void __thiscall Tactical_window::update_health(Tactical_window *this)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  Agent *this_00;
  rglMeta_mesh *this_01;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  rglMesh *prVar13;
  long *plVar14;
  code *pcVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  undefined4 uVar19;
  float *pfVar20;
  long lVar21;
  float *pfVar22;
  ulong uVar23;
  ulong uVar24;
  long in_FS_OFFSET;
  int local_31c [3];
  int local_310;
  float local_30c;
  undefined8 local_308;
  undefined8 local_2f8 [2];
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = *(uint *)(cur_mission + 0xd0);
  if (((int)uVar6 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar6)) {
LAB_00fb73ce:
    pcVar15 = *(code **)(**(long **)(this + 0x1f8) + 0x1b8);
    if (pcVar15 == rglWidget_base::hide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x1f8) + 0x1c4);
      *puVar1 = *puVar1 | 1;
      goto LAB_00fb73a5;
    }
  }
  else {
    this_00 = (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8));
    if (*(int *)(this_00 + 8) == 0) goto LAB_00fb73ce;
    uVar6 = *(uint *)(this_00 + 0x120);
    if ((((int)uVar6 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar6)) ||
       (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) == 0)) {
      (**(code **)(**(long **)(this + 0x208) + 0x1b8))();
      (**(code **)(**(long **)(this + 0x228) + 0x1b8))();
      (**(code **)(**(long **)(this + 0x238) + 0x1b8))();
    }
    else {
      pcVar15 = *(code **)(**(long **)(this + 0x208) + 0x1c0);
      if (pcVar15 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x208) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar15)();
      }
      pcVar15 = *(code **)(**(long **)(this + 0x228) + 0x1c0);
      if (pcVar15 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x228) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar15)();
      }
      pcVar15 = *(code **)(**(long **)(this + 0x238) + 0x1c0);
      if (pcVar15 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(this + 0x238) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar15)();
      }
      lVar21 = (ulong)(*(uint *)(this_00 + 0x120) & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) +
                        (ulong)(*(uint *)(this_00 + 0x120) >> 4) * 8);
      fVar2 = *(float *)(lVar21 + 0x92a8);
      if (fVar2 != *(float *)(this + 0x2ec)) {
        *(float *)(this + 0x2ec) = fVar2;
        rglMesh::clear(*(rglMesh **)(this + 0x290));
        local_2e8 = 1.0;
        local_2d4 = 0x3f800000;
        local_2e4 = 0;
        local_2e0 = 0;
        local_2c0 = 0x3f800000;
        local_2d8 = 0;
        local_2d0 = 0;
        local_2c8 = 0;
        local_2c4 = 0;
        local_2b8 = 0;
        local_2b4 = 0;
        local_2b0 = 0;
        rglMesh::add_mesh_aux
                  (*(rglMesh **)(this + 0x290),*(rglMesh **)(this + 0x298),
                   (rglMatrix_frame *)&local_2e8,-1,0xffffffff,false);
        lVar17 = *(long *)(this + 0x228);
        local_2e8 = *(float *)(lVar17 + 0x1b4) -
                    (1.0 - *(float *)(this + 0x2ec) / *(float *)(lVar21 + 0x92a4)) *
                    (*(float *)(lVar17 + 0x1b4) - *(float *)(lVar17 + 0x1bc));
        local_2e4 = *(undefined4 *)(lVar17 + 0x1b8);
        rglMesh::rescale_mesh_2d
                  (*(rglMesh **)(this + 0x290),(rglVec2 *)(lVar17 + 0x1bc),(rglVec2 *)&local_2e8);
      }
    }
    plVar14 = *(long **)(this + 0x1f8);
    if (*(int *)(cur_game + 0x197f0) == 0) {
      pcVar15 = *(code **)(*plVar14 + 0x1c0);
      if (pcVar15 != rglWidget_base::unhide) goto LAB_00fb7d24;
      *(uint *)((long)plVar14 + 0x1c4) = *(uint *)((long)plVar14 + 0x1c4) & 0xfffffffe;
    }
    else {
      pcVar15 = *(code **)(*plVar14 + 0x1b8);
      if (pcVar15 == rglWidget_base::hide) {
        *(uint *)((long)plVar14 + 0x1c4) = *(uint *)((long)plVar14 + 0x1c4) | 1;
      }
      else {
LAB_00fb7d24:
        (*pcVar15)();
      }
    }
    if (*(float *)(this_00 + 0x92a8) != *(float *)(this + 0x2e8)) {
      *(float *)(this + 0x2e8) = *(float *)(this_00 + 0x92a8);
      rglMesh::clear(*(rglMesh **)(this + 0x288));
      local_2e8 = 1.0;
      local_2d4 = 0x3f800000;
      local_2e4 = 0;
      local_2e0 = 0;
      local_2c0 = 0x3f800000;
      local_2d8 = 0;
      local_2d0 = 0;
      local_2c8 = 0;
      local_2c4 = 0;
      local_2b8 = 0;
      local_2b4 = 0;
      local_2b0 = 0;
      rglMesh::add_mesh_aux
                (*(rglMesh **)(this + 0x288),*(rglMesh **)(this + 0x298),
                 (rglMatrix_frame *)&local_2e8,-1,0xffffffff,false);
      lVar21 = *(long *)(this + 0x220);
      local_2e8 = *(float *)(lVar21 + 0x1b4) -
                  (1.0 - *(float *)(this + 0x2e8) / *(float *)(this_00 + 0x92a4)) *
                  (*(float *)(lVar21 + 0x1b4) - *(float *)(lVar21 + 0x1bc));
      local_2e4 = *(undefined4 *)(lVar21 + 0x1b8);
      rglMesh::rescale_mesh_2d
                (*(rglMesh **)(this + 0x288),(rglVec2 *)(lVar21 + 0x1bc),(rglVec2 *)&local_2e8);
    }
    local_31c[0] = -1;
    local_31c[1] = 0xffffffff;
    local_308 = Agent::get_weapon_item(this_00,0);
    iVar9 = (int)local_308;
    local_2f8[0] = CONCAT44(local_2f8[0]._4_4_,0xffffffff);
    if (iVar9 < 0) {
      uVar11 = 0xffffffff;
      bVar8 = false;
LAB_00fb6fdb:
      if (*(int *)(this + 0x2f4) != (int)uVar11) {
        (**(code **)(**(long **)(this + 0x1e8) + 0x1b8))();
        (**(code **)(**(long **)(this + 0x1f0) + 0x1b8))();
        plVar14 = *(long **)(this + 0x218);
        if ((int)local_2f8[0] < 0) {
LAB_00fb7d48:
          (**(code **)(*plVar14 + 0x1b8))();
        }
        else if (*(code **)(*plVar14 + 0x1c0) == rglWidget_base::unhide) {
          *(uint *)((long)plVar14 + 0x1c4) = *(uint *)((long)plVar14 + 0x1c4) & 0xfffffffe;
        }
        else {
          (**(code **)(*plVar14 + 0x1c0))();
        }
LAB_00fb7038:
        if (*(int *)(this + 0x2f4) != (int)local_2f8[0]) {
          rglMesh::clear(*(rglMesh **)(this + 0x240));
          if (-1 < (int)local_2f8[0]) {
            this_01 = (rglMeta_mesh *)
                      Item::create_item_meta_mesh
                                ((Item *)local_2f8,0.055,*(int *)(cur_game + 0x74c));
            if (this_01 != (rglMeta_mesh *)0x0) {
              lVar21 = *(long *)(this + 0x218);
              puVar10 = (undefined1 *)(lVar21 + 0x219);
              do {
                *puVar10 = 0;
                puVar10 = puVar10 + 1;
              } while (puVar10 != (undefined1 *)(lVar21 + 0x222));
              uVar24 = 0;
              iVar9 = 0;
              do {
                if ((ulong)(*(long *)(this_01 + 0x50) - *(long *)(this_01 + 0x48) >> 3) <= uVar24)
                break;
                prVar13 = *(rglMesh **)(*(long *)(this_01 + 0x48) + uVar24 * 8);
                lVar21 = uVar24 * 8;
                if (prVar13[0x231] == (rglMesh)0x0) {
                  FUN_00ecdf90(prVar13);
                }
                lVar17 = *(long *)(prVar13 + 0x1b8);
                uVar23 = (*(long *)(prVar13 + 0x1c0) - lVar17 >> 3) * -0x71c71c71c71c71c7;
                if (uVar23 != 0) {
                  lVar7 = *(long *)(prVar13 + 0x1e8);
                  uVar18 = 0;
                  do {
                    lVar12 = lVar17 + uVar18 * 0x48;
                    uVar5 = *(ushort *)(lVar12 + 0x38);
                    fVar2 = *(float *)(lVar12 + 0x2c);
                    fVar3 = *(float *)(lVar12 + 0x28);
                    pfVar20 = (float *)(lVar7 + (ulong)uVar5 * 0x18);
                    *pfVar20 = *(float *)(lVar12 + 0x24) * 0.0005 + *pfVar20;
                    pfVar20[1] = fVar3 * 0.0005 + pfVar20[1];
                    pfVar20[2] = fVar2 * 0.0005 + pfVar20[2];
                    fVar2 = *(float *)(lVar12 + 0x28);
                    fVar3 = *(float *)(lVar12 + 0x24);
                    pfVar20[5] = *(float *)(lVar12 + 0x2c) * 0.0005 + pfVar20[5];
                    pfVar20[4] = fVar2 * 0.0005 + pfVar20[4];
                    pfVar20[3] = fVar3 * 0.0005 + pfVar20[3];
                    if (0 < *(int *)(prVar13 + 0x270)) {
                      lVar12 = 0;
                      iVar16 = 0;
                      do {
                        plVar14 = (long *)(lVar12 + *(long *)(prVar13 + 0x260));
                        iVar16 = iVar16 + 1;
                        lVar12 = lVar12 + 0x30;
                        pfVar20 = (float *)(uVar18 * 0xc + plVar14[3]);
                        pfVar22 = (float *)((ulong)uVar5 * 0xc + *plVar14);
                        fVar2 = pfVar20[1];
                        fVar3 = *pfVar20;
                        pfVar22[2] = pfVar20[2] * 0.0005 + pfVar22[2];
                        pfVar22[1] = fVar2 * 0.0005 + pfVar22[1];
                        *pfVar22 = fVar3 * 0.0005 + *pfVar22;
                      } while (iVar16 < *(int *)(prVar13 + 0x270));
                    }
                    uVar18 = (ulong)((int)uVar18 + 1);
                  } while (uVar18 < uVar23);
                }
                prVar13[0x2cc] = (rglMesh)0x1;
                rglMesh::recompute_bounding_box(prVar13);
                if (!bVar8) {
                  local_2e8 = 1.0;
                  local_2e4 = 0;
                  local_2e0 = 0;
                  local_2d8 = 0;
                  local_2d4 = 0x3f800000;
                  local_2d0 = 0;
                  local_2c8 = 0;
                  local_2c4 = 0;
                  local_2c0 = 0x3f800000;
                  local_30c = -1.45;
                  rglMat3::rotate_about_up((rglMat3 *)&local_2e8,&local_30c);
                  rglMesh::rotate_vertices(prVar13,(rglString *)&local_2e8);
                }
                local_2e8 = 0.0;
                local_2e4 = 0;
                local_2e0 = 0xc1200000;
                rglMesh::translate_vertices(prVar13,(rglTrueVec3 *)&local_2e8);
                iVar16 = 0;
                if (3 < iVar9) {
                  iVar16 = (iVar9 != 4) + 2;
                }
                iVar9 = iVar9 + 1;
                uVar24 = uVar24 + 1;
                (**(code **)(**(long **)(this + 0x218) + 0x130))
                          (*(long **)(this + 0x218),iVar16 + iVar9,prVar13);
                *(undefined1 *)(*(long *)(this + 0x218) + 0x218 + (long)(iVar16 + iVar9)) = 1;
                *(undefined8 *)(*(long *)(this_01 + 0x48) + lVar21) = 0;
                local_2e8 = 1.0;
                local_2e4 = 0;
                local_2e0 = 0;
                local_2d8 = 0;
                local_2d4 = 0x3f800000;
                local_2d0 = 0;
                local_2c8 = 0;
                local_2c4 = 0;
                local_2c0 = 0x3f800000;
                local_2b8 = 0x3a9d4952;
                local_2b4 = 0xba83126f;
                local_2b0 = 0xc1200000;
                rglMesh::add_mesh_aux
                          (*(rglMesh **)(this + 0x240),prVar13,(rglMatrix_frame *)&local_2e8,-1,
                           0xffffffff,false);
              } while (iVar9 != 6);
              lVar21 = *(long *)(this + 0x240);
              rglString::rglString((rglString *)&local_2e8,"ui_item_shadow");
                    /* try { // try from 00fb70fb to 00fb70ff has its CatchHandler @ 00fb7ea8 */
              uVar11 = rglResource_manager::get_material
                                 ((rglResource_manager *)rgl_rm,(rglString *)&local_2e8);
              *(undefined8 *)(lVar21 + 0x150) = uVar11;
              rglString::~rglString((rglString *)&local_2e8);
              rglMesh::scale_vertices(*(rglMesh **)(this + 0x240),1.05);
              lVar21 = *(long *)(this + 0x240);
              lVar17 = lVar21;
              if (*(char *)(lVar21 + 0x231) == '\0') {
                FUN_00ecdf90(lVar21);
                lVar17 = *(long *)(this + 0x240);
              }
              lVar7 = *(long *)(lVar21 + 0x1c0);
              lVar12 = *(long *)(lVar21 + 0x1b8);
              if ((lVar7 - lVar12 >> 3) * -0x71c71c71c71c71c7 != 0) {
                do {
                  *(undefined4 *)(lVar12 + 0x3c) = 0xffffffff;
                  lVar12 = lVar12 + 0x48;
                } while (lVar7 != lVar12);
              }
              *(undefined1 *)(lVar21 + 0x2cc) = 1;
              *(undefined4 *)(lVar17 + 0x164) = 0xff777777;
              rglMeta_mesh::~rglMeta_mesh(this_01);
              ::operator_delete(this_01);
            }
            (**(code **)(**(long **)(this + 0x218) + 0x48))();
            *(undefined1 *)(*(long *)(this + 0x218) + 0x198) = 0;
          }
          *(undefined8 *)(this + 0x2f4) = local_2f8[0];
        }
        iVar9 = (int)local_308;
      }
      if (-1 < iVar9) {
        lVar21 = (long)iVar9;
        goto LAB_00fb71d5;
      }
LAB_00fb77da:
      (**(code **)(**(long **)(this + 0x248) + 0x1b8))();
    }
    else {
      lVar21 = (long)iVar9;
      bVar4 = *(byte *)(item_kinds + 0xcb0 + lVar21 * 0xd28);
      if ((2 < bVar4 - 8) && (1 < bVar4 - 0x10)) {
        bVar8 = true;
        uVar11 = local_308;
        local_2f8[0] = local_308;
        goto LAB_00fb6fdb;
      }
      local_2f8[0] = Agent::get_ammo_info(this_00,-1,local_31c,local_31c + 1,local_31c + 2);
      bVar8 = false;
      if ((module_ini_options._392_4_ != 0) &&
         (*(char *)(item_kinds + 0xcb0 + lVar21 * 0xd28) == '\t')) {
        bVar8 = true;
        local_2f8[0] = local_308;
      }
      if ((*(int *)(this + 0x2f0) != local_31c[0]) || (*(int *)(this + 0x2f4) != (int)local_2f8[0]))
      {
        *(int *)(this + 0x2f0) = local_31c[0];
        rgl_snprintf(local_248,0x200,"%d",local_31c[0]);
        pcVar15 = *(code **)(**(long **)(this + 0x1e8) + 0x198);
        rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00fb76e4 to 00fb76e6 has its CatchHandler @ 00fb7ea4 */
        (*pcVar15)(*(undefined8 *)(this + 0x1e8),(rglString *)&local_2e8);
        rglString::~rglString((rglString *)&local_2e8);
        pcVar15 = *(code **)(**(long **)(this + 0x1f0) + 0x198);
        rglString::rglString((rglString *)&local_2e8,local_248);
                    /* try { // try from 00fb771a to 00fb771c has its CatchHandler @ 00fb7ea6 */
        (*pcVar15)(*(undefined8 *)(this + 0x1f0),(rglString *)&local_2e8);
        rglString::~rglString((rglString *)&local_2e8);
        lVar21 = **(long **)(this + 0x218);
        if (*(int *)(this + 0x2f0) < 0) {
          (**(code **)(lVar21 + 0x1b8))();
          (**(code **)(**(long **)(this + 0x1e8) + 0x1b8))();
          plVar14 = *(long **)(this + 0x1f0);
          goto LAB_00fb7d48;
        }
        pcVar15 = *(code **)(lVar21 + 0x1c0);
        if (pcVar15 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x218) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar15)();
        }
        pcVar15 = *(code **)(**(long **)(this + 0x1e8) + 0x1c0);
        if (pcVar15 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x1e8) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar15)();
        }
        pcVar15 = *(code **)(**(long **)(this + 0x1f0) + 0x1c0);
        if (pcVar15 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x1f0) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar15)();
        }
        plVar14 = *(long **)(this + 0x1e8);
        if (*(int *)(this + 0x2f0) < 1) {
          local_30c = -NAN;
          (**(code **)(*plVar14 + 0x180))(plVar14,&local_30c);
        }
        else {
          local_30c = -NAN;
          (**(code **)(*plVar14 + 0x180))(plVar14,&local_30c);
        }
        goto LAB_00fb7038;
      }
LAB_00fb71d5:
      uVar24 = *(ulong *)(lVar21 * 0xd28 + item_kinds + 0xcb0);
      uVar6 = (uint)uVar24 & 0xff;
      if ((uVar6 - 0x10 < 2) || (uVar6 == 9)) {
        iVar9 = Item::max_ammo((Item *)&local_308);
        uVar6 = local_308._4_4_;
        pcVar15 = *(code **)(**(long **)(this + 0x248) + 0x1c0);
        if (pcVar15 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x248) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar15)();
        }
        uVar19 = 0x66aaaaaa;
        if ((int)(iVar9 - (uVar6 & 0xff)) < 1) {
          uVar19 = 0x99aa0000;
        }
      }
      else {
        if ((uVar24 & 0x80000000) == 0) goto LAB_00fb77da;
        pcVar15 = *(code **)(**(long **)(this + 0x248) + 0x1c0);
        if (pcVar15 == rglWidget_base::unhide) {
          puVar1 = (uint *)((long)*(long **)(this + 0x248) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffe;
        }
        else {
          (*pcVar15)();
        }
        uVar19 = 0x66aaaaaa;
        if ((*(int *)(this_00 + 0x368) == 0) &&
           (uVar19 = 0x66aaaaaa, *(float *)(this_00 + 0x364) <= 0.999999)) {
          uVar19 = 0x99aa0000;
        }
      }
      lVar21 = *(long *)(this + 0x250);
      *(undefined4 *)(lVar21 + 0x164) = uVar19;
      if ((*(uint *)(*(long *)(lVar21 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar21 + 0x3c9) = 0;
      }
    }
    local_310 = -1;
    local_30c = -NAN;
    iVar9 = Agent::get_weapon_item(this_00,1);
    if (-1 < iVar9) {
      Agent::get_shield_info(this_00,-1,&local_310,(int *)&local_30c);
    }
    if (*(int *)(this + 0x2fc) == local_310) goto LAB_00fb73a5;
    *(int *)(this + 0x2fc) = local_310;
    if (local_310 == -1) {
      *(undefined4 *)(this + 0x300) = 0xffffffff;
      (**(code **)(**(long **)(this + 0x210) + 0x1b8))();
      goto LAB_00fb73a5;
    }
    iVar9 = (int)(((float)local_310 * 5.0) / (float)(int)local_30c + 0.999);
    if (*(int *)(this + 0x300) == iVar9) goto LAB_00fb73a5;
    *(int *)(this + 0x300) = iVar9;
    if (iVar9 < 1) {
      (**(code **)(**(long **)(this + 0x210) + 0x1b8))();
      goto LAB_00fb73a5;
    }
    if (iVar9 == 1) {
      rglString::rglString((rglString *)&local_2e8,"status_shield_20");
                    /* try { // try from 00fb7dc7 to 00fb7dd3 has its CatchHandler @ 00fb7ea2 */
      prVar13 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      uVar11 = rglMesh::create_copy(prVar13);
    }
    else if (iVar9 == 2) {
      rglString::rglString((rglString *)&local_2e8,"status_shield_40");
                    /* try { // try from 00fb7e45 to 00fb7e51 has its CatchHandler @ 00fb7ea0 */
      prVar13 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      uVar11 = rglMesh::create_copy(prVar13);
    }
    else if (iVar9 == 3) {
      rglString::rglString((rglString *)&local_2e8,"status_shield_60");
                    /* try { // try from 00fb7e6c to 00fb7e78 has its CatchHandler @ 00fb7e9e */
      prVar13 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      uVar11 = rglMesh::create_copy(prVar13);
    }
    else if (iVar9 == 4) {
      rglString::rglString((rglString *)&local_2e8,"status_shield_80");
                    /* try { // try from 00fb7975 to 00fb7981 has its CatchHandler @ 00fb7e92 */
      prVar13 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      uVar11 = rglMesh::create_copy(prVar13);
    }
    else {
      rglString::rglString((rglString *)&local_2e8,"status_shield_100");
                    /* try { // try from 00fb7354 to 00fb7360 has its CatchHandler @ 00fb7e97 */
      prVar13 = (rglMesh *)
                rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_2e8)
      ;
      uVar11 = rglMesh::create_copy(prVar13);
    }
    rglString::~rglString((rglString *)&local_2e8);
    (**(code **)(**(long **)(this + 0x210) + 0x130))(*(long **)(this + 0x210),0,uVar11);
    pcVar15 = *(code **)(**(long **)(this + 0x210) + 0x1c0);
    if (pcVar15 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x210) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
      goto LAB_00fb73a5;
    }
  }
  (*pcVar15)();
LAB_00fb73a5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

