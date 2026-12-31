// rglTable_widget::set_size(rglVec2 const&)  Linux 0xdd2fe0

/* rglTable_widget::set_size(rglVec2 const&) */

void __thiscall rglTable_widget::set_size(rglTable_widget *this,rglVec2 *param_1)

{
  rglTable_widget *prVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  rglMesh *this_00;
  uint uVar6;
  char cVar7;
  long *plVar8;
  rglMesh *prVar9;
  char *param0;
  long lVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  undefined8 extraout_RDX;
  undefined8 *puVar14;
  ulong uVar15;
  rglTable_widget *prVar16;
  undefined1 *this_01;
  undefined1 uVar17;
  int iVar18;
  rglTable_widget *prVar19;
  long in_FS_OFFSET;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  uint *puVar23;
  float local_1e0;
  float *local_1c8;
  float *local_1c0;
  int *local_1b8;
  rglVec2 *local_1b0;
  rglTable_widget *local_1a8;
  int local_198;
  float local_194;
  float local_190;
  uint local_18c [5];
  float local_178;
  float local_174;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x1b4) = *(undefined8 *)param_1;
  plVar12 = *(long **)(this + 0x2e8);
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0xe0))(plVar12,this);
  }
  plVar12 = *(long **)(this + 0x3d0);
  if (plVar12 != (long *)0x0) {
    plVar8 = (long *)plVar12[0x5d];
    fVar20 = (float)(ulong)(*(long *)(this + 0x1778) - *(long *)(this + 6000) >> 3) *
             *(float *)(this + 0x2d4) * 1.1;
    uVar2 = *(undefined4 *)(this + 0x1794);
    *(undefined4 *)((long)plVar12 + 0x1ac) = uVar2;
    *(undefined4 *)(plVar12 + 0x36) = uVar2;
    if (plVar8 == (long *)0x0) {
      *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
    }
    else {
      (**(code **)(*plVar8 + 0xe0))(plVar8,plVar12);
    }
    (**(code **)(*plVar12 + 0xe8))(plVar12);
    local_d8 = *(float *)(this + 0x1794) + *(float *)(this + 0x1794);
    fStack_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.7) - local_d8;
    local_d8 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1790)) - local_d8;
    (**(code **)(**(long **)(this + 0x3d0) + 0xf0))(*(long **)(this + 0x3d0),&local_d8);
    fVar21 = *(float *)(this + 0x1790);
    fVar3 = *(float *)(this + 0x1794);
    plVar12 = *(long **)(*(long *)(this + 0x3d0) + 0x820);
    *(undefined4 *)(plVar12 + 0xd5) = 1;
    fVar4 = *(float *)(this + 0x1b4);
    *(float *)(plVar12 + 0x36) = fVar3;
    *(float *)((long)plVar12 + 0x1ac) = (fVar4 - fVar21 * 0.9) - fVar3;
    if ((long *)plVar12[0x5d] == (long *)0x0) {
      *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
    }
    else {
      (**(code **)(*(long *)plVar12[0x5d] + 0xe0))();
    }
    if (*(code **)(*plVar12 + 0xe8) != rglWidget_base::update_children) {
      (**(code **)(*plVar12 + 0xe8))(plVar12);
    }
    fStack_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.7) -
                (*(float *)(this + 0x1794) + *(float *)(this + 0x1794));
    local_d8 = *(float *)(this + 0x1790) * 0.8;
    (**(code **)(**(long **)(*(long *)(this + 0x3d0) + 0x820) + 0xf0))
              (*(long **)(*(long *)(this + 0x3d0) + 0x820),&local_d8);
    plVar12 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
    plVar8 = (long *)plVar12[0x5d];
    *(undefined4 *)((long)plVar12 + 0x1ac) = 0;
    *(undefined4 *)(plVar12 + 0x36) = 0;
    if (plVar8 == (long *)0x0) {
      *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
    }
    else {
      (**(code **)(*plVar8 + 0xe0))(plVar8,plVar12);
    }
    (**(code **)(*plVar12 + 0xe8))(plVar12);
    plVar12 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
    local_d8 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
    fStack_d4 = fVar20;
    (**(code **)(*plVar12 + 0xf0))(plVar12,&local_d8);
    plVar12 = *(long **)(this + 6000);
    if ((long)*(long **)(this + 0x1778) - (long)plVar12 >> 3 != 0) {
      iVar11 = 0;
      plVar8 = plVar12;
      do {
        iVar11 = (iVar11 + 1) - (uint)(*(char *)(*plVar8 + 0x3d1) == '\0');
        plVar8 = plVar8 + 1;
      } while (plVar8 != *(long **)(this + 0x1778));
      uVar15 = 0;
      iVar18 = 0;
      do {
        plVar12 = (long *)plVar12[uVar15];
        if (*(char *)((long)plVar12 + 0x3d1) == '\0') {
          *(undefined4 *)((long)plVar12 + 0x1ac) = 0x41200000;
          *(undefined4 *)(plVar12 + 0x36) = 0x41200000;
          if ((long *)plVar12[0x5d] == (long *)0x0) {
            *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
          }
          else {
            (**(code **)(*(long *)plVar12[0x5d] + 0xe0))();
          }
          lVar10 = *plVar12;
          if (*(code **)(lVar10 + 0xe8) == rglContainer_widget::update_children) {
            puVar14 = (undefined8 *)plVar12[0x76];
            if (puVar14 != (undefined8 *)plVar12[0x77]) {
              while( true ) {
                uVar22 = *puVar14;
                puVar14 = puVar14 + 1;
                (**(code **)(lVar10 + 0xe0))(plVar12,uVar22);
                if ((undefined8 *)plVar12[0x77] == puVar14) break;
                lVar10 = *plVar12;
              }
            }
          }
          else {
            (**(code **)(lVar10 + 0xe8))(plVar12);
          }
        }
        else {
          fVar21 = *(float *)(this + 0x2d4);
          *(undefined4 *)((long)plVar12 + 0x1ac) = 0;
          *(float *)(plVar12 + 0x36) = fVar21 * 0.3 + (float)((iVar11 - iVar18) + -1) * fVar21 * 1.1
          ;
          if ((long *)plVar12[0x5d] == (long *)0x0) {
            *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
          }
          else {
            (**(code **)(*(long *)plVar12[0x5d] + 0xe0))();
          }
          lVar10 = *plVar12;
          if (*(code **)(lVar10 + 0xe8) == rglContainer_widget::update_children) {
            puVar14 = (undefined8 *)plVar12[0x76];
            if (puVar14 != (undefined8 *)plVar12[0x77]) {
              while( true ) {
                uVar22 = *puVar14;
                puVar14 = puVar14 + 1;
                (**(code **)(lVar10 + 0xe0))(plVar12,uVar22);
                if ((undefined8 *)plVar12[0x77] == puVar14) break;
                lVar10 = *plVar12;
              }
            }
          }
          else {
            (**(code **)(lVar10 + 0xe8))(plVar12);
          }
          uVar17 = (undefined1)iVar18;
          iVar18 = iVar18 + 1;
          local_18c[0] = CONCAT31(local_18c[0]._1_3_,uVar17) & 0xffffff01;
          rglTable_row::set_alternating_style
                    (*(rglTable_row **)(*(long *)(this + 6000) + uVar15 * 8),(bool *)local_18c);
        }
        plVar12 = *(long **)(this + 6000);
        uVar15 = uVar15 + 1;
      } while (uVar15 < (ulong)(*(long *)(this + 0x1778) - (long)plVar12 >> 3));
    }
    if (*(long **)(this + 0x1c8) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x1c8) + 8))();
      *(undefined8 *)(this + 0x1c8) = 0;
    }
    local_18c[1] = 0;
    local_18c[2] = 0;
    pcVar5 = *(code **)(*(long *)this + 0x150);
    prVar1 = this + 0x1794;
    rglString::rglString((rglString *)&local_d8,"mp_frame_a_v");
                    /* try { // try from 00dd349d to 00dd34a1 has its CatchHandler @ 00dd424a */
    rglString::rglString((rglString *)&local_178,"mp_frame_a_h");
    local_18c[0] = 0;
                    /* try { // try from 00dd34d4 to 00dd34d6 has its CatchHandler @ 00dd424e */
    (*pcVar5)(this,local_18c,&local_178,&local_d8,local_18c + 1,this + 0x1b4,prVar1);
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"white_plane");
                    /* try { // try from 00dd3510 to 00dd351c has its CatchHandler @ 00dd424c */
    prVar9 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    prVar9 = (rglMesh *)rglMesh::create_copy(prVar9);
    rglString::~rglString((rglString *)&local_d8);
    local_178 = *(float *)(this + 0x1794);
    fStack_d4 = *(float *)(this + 0x1b8) - local_178;
    local_d8 = *(float *)(this + 0x1b4) - local_178;
    local_174 = local_178;
    rglMesh::rescale_mesh_2d(prVar9,(rglVec2 *)&local_178,(rglVec2 *)&local_d8);
    if (prVar9[0x231] == (rglMesh)0x0) {
      FUN_00dd11c0(prVar9);
    }
    lVar10 = *(long *)(prVar9 + 0x1c0);
    lVar13 = *(long *)(prVar9 + 0x1b8);
    if ((lVar10 - lVar13 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(undefined4 *)(lVar13 + 0x3c) = 0x66000000;
        lVar13 = lVar13 + 0x48;
      } while (lVar10 != lVar13);
    }
    this_00 = *(rglMesh **)(this + 0x1c8);
    prVar9[0x2cc] = (rglMesh)0x1;
    local_d8 = 1.0;
    fStack_d4 = 0.0;
    local_d0 = 0;
    local_c8 = 0;
    local_c4 = 0x3f800000;
    local_c0 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0x3f800000;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    rglMesh::add_mesh_aux(this_00,prVar9,(rglMatrix_frame *)&local_d8,-1,0xffffffff,false);
    (**(code **)(*(long *)prVar9 + 8))(prVar9);
    if (*(long **)(this + 0x210) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x210) + 8))();
      *(undefined8 *)(this + 0x210) = 0;
    }
    prVar9 = ::operator_new(0x3d0);
                    /* try { // try from 00dd36b3 to 00dd36b7 has its CatchHandler @ 00dd4219 */
    rglMesh::rglMesh(prVar9);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x210) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x210) + 8))();
      }
      *(rglMesh **)(this + 0x210) = prVar9;
    }
    else {
      (**(code **)(*(long *)this + 0x130))(this,9,prVar9);
    }
    if (0 < *(int *)(this + 0x3d8)) {
      local_1a8 = this + 0x1730;
      plVar12 = *(long **)(this + 0x1798);
      prVar16 = this + 0x17a0;
      prVar19 = this + 0x1720;
      iVar11 = 0;
      fVar21 = 0.0;
      do {
        fVar3 = *(float *)(this + 0x1794);
        plVar8 = (long *)plVar12[0x5d];
        *(float *)(plVar12 + 0x36) =
             (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.2) - fVar3;
        *(float *)((long)plVar12 + 0x1ac) = fVar3 + fVar21;
        if (plVar8 == (long *)0x0) {
          *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
        }
        else {
          (**(code **)(*plVar8 + 0xe0))(plVar8,plVar12);
        }
        lVar10 = *plVar12;
        if (*(code **)(lVar10 + 0xe8) != rglWidget_base::update_children) {
          (**(code **)(lVar10 + 0xe8))(plVar12);
          lVar10 = *plVar12;
        }
        local_18c[0] = 0x1010;
        if (*(code **)(lVar10 + 0x110) == rglWidget_base::set_text_flags) {
          *(undefined4 *)((long)plVar12 + 0x2dc) = 0x1010;
          (**(code **)(lVar10 + 0x178))(plVar12);
        }
        else {
          (**(code **)(lVar10 + 0x110))(plVar12,local_18c);
        }
        lVar10 = *plVar12;
        local_18c[0] = 0xff55ff50;
        if (*(code **)(lVar10 + 0x188) == rglWidget_base::set_highlight_text_color) {
          *(undefined4 *)((long)plVar12 + 0x2e4) = 0xff55ff50;
        }
        else {
          (**(code **)(lVar10 + 0x188))(plVar12,local_18c);
          lVar10 = *plVar12;
        }
        fStack_d4 = *(float *)(this + 0x2d4) * 1.3;
        local_d8 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)local_1a8 - fVar21;
        (**(code **)(lVar10 + 0xf0))(plVar12,&local_d8);
        lVar10 = *plVar12;
        fStack_d4 = *(float *)(this + 0x2d4) * 0.3;
        local_d8 = 0.0;
        if (*(code **)(lVar10 + 0x108) == rglWidget_base::set_text_position) {
          if ((*(uint *)((long)plVar12 + 0x2dc) & 1) != 0) {
            *(uint *)((long)plVar12 + 0x2dc) = *(uint *)((long)plVar12 + 0x2dc) & 0xfffffffe;
          }
          plVar12[0x59] = (ulong)(uint)fStack_d4 << 0x20;
        }
        else {
          (**(code **)(lVar10 + 0x108))(plVar12,&local_d8);
          lVar10 = *plVar12;
        }
        if (*(code **)(lVar10 + 0x100) == rglWidget_base::set_text_size) {
          if ((*(uint *)((long)plVar12 + 0x2dc) & 2) != 0) {
            *(uint *)((long)plVar12 + 0x2dc) = *(uint *)((long)plVar12 + 0x2dc) & 0xfffffffd;
          }
          plVar12[0x5a] = *(long *)(this + 0x2d0);
          if ((*(uint *)((long)plVar12 + 0x2dc) & 0x300) == 0x200) {
            local_d8 = 1.0;
            fStack_d4 = 0.75;
            (**(code **)(lVar10 + 0xf0))(plVar12,&local_d8);
          }
          if ((*(byte *)((long)plVar12 + 0x2dd) & 2) != 0) {
            uVar22 = (**(code **)(*plVar12 + 0x178))(plVar12);
            if ((*(byte *)((long)plVar12 + 0x2dd) & 1) == 0) {
              local_d8 = (float)uVar22;
            }
            else {
              local_d8 = *(float *)((long)plVar12 + 0x1b4);
            }
            fVar21 = (float)((ulong)uVar22 >> 0x20);
            fStack_d4 = fVar21;
            (**(code **)(*plVar12 + 0xf0))(plVar12,&local_d8);
            *(float *)((long)plVar12 + 0x2cc) = fVar21 - *(float *)((long)plVar12 + 0x2d4) * 0.63;
            (**(code **)(*plVar12 + 0x178))(plVar12);
          }
        }
        else {
          (**(code **)(lVar10 + 0x100))(plVar12,this + 0x2d0);
        }
        if (*prVar19 == (rglTable_widget)0x0) {
          plVar12 = *(long **)(prVar16 + -8);
          if (*(code **)(*plVar12 + 0x1b8) != rglButton_base::hide) {
            (**(code **)(*plVar12 + 0x1b8))();
            goto LAB_00dd3825;
          }
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
          iVar18 = *(int *)(this + 0x3d8);
          *(undefined1 *)((long)plVar12 + 0x222) = 0;
          if (iVar18 <= iVar11 + 1) break;
        }
        else {
          local_18c[0] = 0xff000000;
          local_190 = *(float *)(this + 0x1b8) - *(float *)(this + 0x1794);
          local_198 = 1;
          local_194 = *(float *)(this + 0x1794) +
                      *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)local_1a8;
          rglMesh::add_pixel_line
                    (*(rglMesh **)(this + 0x210),&local_198,(rglVec2 *)(this + 0x1a4),&local_194,
                     (float *)prVar1,&local_190,local_18c);
          this[0x221] = (rglTable_widget)0x1;
LAB_00dd3825:
          if (*(int *)(this + 0x3d8) <= iVar11 + 1) break;
        }
        iVar11 = iVar11 + 1;
        plVar12 = *(long **)prVar16;
        fVar21 = 0.0;
        if (0 < iVar11) {
          fVar21 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)local_1a8;
        }
        local_1a8 = local_1a8 + 4;
        prVar16 = prVar16 + 8;
        prVar19 = prVar19 + 1;
      } while( true );
    }
    local_1b0 = (rglVec2 *)(this + 0x1a4);
    local_1b8 = &local_198;
    local_1c0 = &local_194;
    local_1c8 = &local_190;
    local_1e0 = 0.0;
    puVar23 = local_18c;
    local_190 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1794)) - *(float *)(this + 0x1790);
    local_18c[0] = 0xff000000;
    local_198 = 0;
    local_194 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.6) -
                *(float *)(this + 0x1794);
    rglMesh::add_pixel_line
              (*(rglMesh **)(this + 0x210),local_1b8,local_1b0,local_1c0,(float *)prVar1,local_1c8,
               puVar23);
    plVar12 = *(long **)(this + 0x3d0);
    this[0x221] = (rglTable_widget)0x1;
    plVar8 = (long *)plVar12[0x5d];
    fVar21 = *(float *)(plVar12 + 0x37) - fVar20;
    if (*(float *)(plVar12 + 0x37) - fVar20 <= 0.0) {
      fVar21 = local_1e0;
    }
    *(float *)(plVar12 + 0x36) = fVar21 + *(float *)(plVar12 + 0x36);
    if (plVar8 == (long *)0x0) {
      *(undefined8 *)((long)plVar12 + 0x1a4) = *(undefined8 *)((long)plVar12 + 0x1ac);
    }
    else {
      (**(code **)(*plVar8 + 0xe0))(plVar8,plVar12,extraout_RDX,puVar23);
    }
    (**(code **)(*plVar12 + 0xe8))(plVar12);
    plVar12 = *(long **)(this + 0x3d0);
    fStack_d4 = fVar20;
    if (*(float *)(plVar12 + 0x37) <= fVar20) {
      fStack_d4 = *(float *)(plVar12 + 0x37);
    }
    local_d8 = *(float *)((long)plVar12 + 0x1b4);
    (**(code **)(*plVar12 + 0xf0))(plVar12,&local_d8);
    rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x3d0));
    if (*(long **)(this + 0x200) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x200) + 8))();
      *(undefined8 *)(this + 0x200) = 0;
    }
    rglString::rglString((rglString *)&local_d8,"white_plane");
                    /* try { // try from 00dd3c2a to 00dd3c36 has its CatchHandler @ 00dd4243 */
    prVar9 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    prVar9 = (rglMesh *)rglMesh::create_copy(prVar9);
    this_01 = game_variables_ini;
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"table_sort_color");
    local_18c[0] = 0;
    for (iVar11 = 0; iVar11 < (int)game_variables_ini._1245184_4_; iVar11 = iVar11 + 1) {
                    /* try { // try from 00dd3c83 to 00dd3cad has its CatchHandler @ 00dd422c */
      cVar7 = rglString::same_as((rglString *)this_01,(rglString *)&local_d8);
      if (cVar7 != '\0') {
        param0 = (char *)rglString::char_p((rglString *)
                                           (game_variables_ini + (long)iVar11 * 0x130 + 0x98));
        sscanf(param0,"%x",local_18c);
        break;
      }
      this_01 = this_01 + 0x130;
    }
    uVar6 = local_18c[0];
    if (prVar9[0x231] == (rglMesh)0x0) {
                    /* try { // try from 00dd4134 to 00dd4138 has its CatchHandler @ 00dd422c */
      FUN_00dd11c0(prVar9);
    }
    lVar10 = *(long *)(prVar9 + 0x1c0);
    lVar13 = *(long *)(prVar9 + 0x1b8);
    if ((lVar10 - lVar13 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(uint *)(lVar13 + 0x3c) = uVar6;
        lVar13 = lVar13 + 0x48;
      } while (lVar10 != lVar13);
    }
    prVar9[0x2cc] = (rglMesh)0x1;
    rglString::~rglString((rglString *)&local_d8);
    iVar11 = *(int *)(this + 0x1788);
    if (iVar11 < 1) {
      local_178 = 0.0;
      fVar20 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
    }
    else {
      fVar20 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
      local_178 = *(float *)(this + (long)(iVar11 + -1) * 4 + 0x1730) * fVar20;
    }
    local_174 = *(float *)(this + 0x1794);
    local_178 = local_178 + local_174;
    local_d8 = fVar20 * *(float *)(this + (long)iVar11 * 4 + 0x1730) + local_174;
    fStack_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.6) - local_174;
    if (*(code **)(*(long *)this + 0x128) == rglWidget_base::set_mesh) {
      rglMesh::rescale_mesh_2d(prVar9,(rglVec2 *)&local_178,(rglVec2 *)&local_d8);
      if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this + 0x200) != (long *)0x0) {
          (**(code **)(**(long **)(this + 0x200) + 8))();
        }
        *(rglMesh **)(this + 0x200) = prVar9;
      }
      else {
        (**(code **)(*(long *)this + 0x130))(this,7,prVar9);
      }
    }
    else {
      (**(code **)(*(long *)this + 0x128))(this,7,prVar9,&local_178,&local_d8);
    }
  }
  plVar12 = *(long **)(this + 0x2e8);
  if (plVar12 != (long *)0x0) {
    (**(code **)(*plVar12 + 0xe0))(plVar12,this);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

