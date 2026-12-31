// rglTable_widget::sort_values(int const&)  Linux 0xdd1ee0

/* rglTable_widget::sort_values(int const&) */

void __thiscall rglTable_widget::sort_values(rglTable_widget *this,int *param_1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  long lVar9;
  long *plVar10;
  rglMesh *prVar11;
  undefined8 uVar12;
  char *param0;
  rglWidget_base *this_00;
  long *plVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 uVar21;
  int iVar22;
  undefined1 *this_01;
  long in_FS_OFFSET;
  float fVar23;
  float fVar24;
  int local_194;
  uint local_17c;
  float local_178;
  float local_174;
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar22 = *param_1;
  if (iVar22 != -1) {
    if (iVar22 == *(int *)(this + 0x1788)) {
      this[0x178c] = (rglTable_widget)((byte)this[0x178c] ^ 1);
    }
    else {
      this[0x178c] = (rglTable_widget)0x0;
    }
    *(int *)(this + 0x1788) = iVar22;
  }
  plVar13 = *(long **)(this + 0x1778);
  plVar10 = *(long **)(this + 6000);
  uVar18 = (long)plVar13 - (long)plVar10 >> 3;
  uVar20 = 0;
  uVar19 = 0;
  if (uVar18 != 0) {
    do {
      uVar1 = uVar20 + 1;
      if (uVar1 < uVar18) {
        lVar16 = (long)((int)uVar20 + 1) << 3;
        uVar19 = uVar1;
        do {
          lVar14 = (long)*(int *)(this + 0x1788);
          if (this[0x178c] == (rglTable_widget)0x0) {
            lVar9 = plVar10[uVar20];
            plVar13 = *(long **)(*(long *)(*(long *)((long)plVar10 + lVar16) + 0x3b0) + lVar14 * 8);
          }
          else {
            lVar9 = *(long *)((long)plVar10 + lVar16);
            plVar13 = *(long **)(*(long *)(plVar10[uVar20] + 0x3b0) + lVar14 * 8);
          }
          cVar8 = (**(code **)(*plVar13 + 0x1e0))
                            (plVar13,*(undefined8 *)(*(long *)(lVar9 + 0x3b0) + lVar14 * 8));
          if (cVar8 != '\0') {
            puVar17 = (undefined8 *)(*(long *)(this + 6000) + uVar20 * 8);
            uVar12 = *puVar17;
            *puVar17 = *(undefined8 *)(*(long *)(this + 6000) + lVar16);
            *(undefined8 *)(*(long *)(this + 6000) + lVar16) = uVar12;
          }
          plVar13 = *(long **)(this + 0x1778);
          plVar10 = *(long **)(this + 6000);
          uVar19 = uVar19 + 1;
          lVar16 = lVar16 + 8;
        } while (uVar19 < (ulong)((long)plVar13 - (long)plVar10 >> 3));
      }
      uVar18 = (long)plVar13 - (long)plVar10 >> 3;
      uVar20 = uVar1;
      uVar19 = uVar18;
    } while (uVar1 < uVar18);
  }
  local_194 = 0;
  plVar15 = plVar10;
  if (uVar19 != 0) {
    do {
      local_194 = (local_194 + 1) - (uint)(*(char *)(*plVar15 + 0x3d1) == '\0');
      plVar15 = plVar15 + 1;
    } while (plVar15 != plVar13);
    uVar20 = 0;
    iVar22 = 0;
    do {
      plVar13 = (long *)plVar10[uVar20];
      if (*(char *)((long)plVar13 + 0x3d1) == '\0') {
        plVar10 = (long *)plVar13[0x5d];
        *(undefined4 *)((long)plVar13 + 0x1ac) = 0x41200000;
        *(undefined4 *)(plVar13 + 0x36) = 0x41200000;
        if (plVar10 == (long *)0x0) {
          *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
        }
        else {
          (**(code **)(*plVar10 + 0xe0))(plVar10,plVar13);
        }
        lVar16 = *plVar13;
        if (*(code **)(lVar16 + 0xe8) == rglContainer_widget::update_children) {
          puVar17 = (undefined8 *)plVar13[0x76];
          if (puVar17 != (undefined8 *)plVar13[0x77]) {
            while( true ) {
              uVar12 = *puVar17;
              puVar17 = puVar17 + 1;
              (**(code **)(lVar16 + 0xe0))(plVar13,uVar12);
              if ((undefined8 *)plVar13[0x77] == puVar17) break;
              lVar16 = *plVar13;
            }
          }
        }
        else {
          (**(code **)(lVar16 + 0xe8))(plVar13);
        }
      }
      else {
        fVar2 = *(float *)(this + 0x2d4);
        plVar10 = (long *)plVar13[0x5d];
        *(undefined4 *)((long)plVar13 + 0x1ac) = 0;
        *(float *)(plVar13 + 0x36) = (float)((local_194 - iVar22) + -1) * fVar2 * 1.1 + fVar2 * 0.3;
        if (plVar10 == (long *)0x0) {
          *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
        }
        else {
          (**(code **)(*plVar10 + 0xe0))(plVar10,plVar13);
        }
        lVar16 = *plVar13;
        if (*(code **)(lVar16 + 0xe8) == rglContainer_widget::update_children) {
          puVar17 = (undefined8 *)plVar13[0x76];
          if (puVar17 != (undefined8 *)plVar13[0x77]) {
            while( true ) {
              uVar12 = *puVar17;
              puVar17 = puVar17 + 1;
              (**(code **)(lVar16 + 0xe0))(plVar13,uVar12);
              if ((undefined8 *)plVar13[0x77] == puVar17) break;
              lVar16 = *plVar13;
            }
          }
        }
        else {
          (**(code **)(lVar16 + 0xe8))(plVar13);
        }
        uVar21 = (undefined1)iVar22;
        iVar22 = iVar22 + 1;
        local_17c = CONCAT31(local_17c._1_3_,uVar21) & 0xffffff01;
        rglTable_row::set_alternating_style
                  (*(rglTable_row **)(*(long *)(this + 6000) + uVar20 * 8),(bool *)&local_17c);
      }
      plVar10 = *(long **)(this + 6000);
      uVar20 = uVar20 + 1;
    } while (uVar20 < (ulong)(*(long *)(this + 0x1778) - (long)plVar10 >> 3));
  }
  lVar16 = *(long *)(this + 0x1818);
  if ((lVar16 != 0) && (*(long **)(lVar16 + 0x210) != (long *)0x0)) {
    (**(code **)(**(long **)(lVar16 + 0x210) + 8))();
    *(undefined8 *)(*(long *)(this + 0x1818) + 0x210) = 0;
  }
  if (this[0x178c] == (rglTable_widget)0x0) {
    rglString::rglString((rglString *)&local_d8,"mp_table_arrow_up");
                    /* try { // try from 00dd270f to 00dd271b has its CatchHandler @ 00dd2803 */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar12 = rglMesh::create_copy(prVar11);
  }
  else {
    rglString::rglString((rglString *)&local_d8,"mp_table_arrow_down");
                    /* try { // try from 00dd21da to 00dd21e6 has its CatchHandler @ 00dd27dd */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar12 = rglMesh::create_copy(prVar11);
  }
  rglString::~rglString((rglString *)&local_d8);
  if (lVar16 == 0) {
    this_00 = ::operator_new(0x318);
                    /* try { // try from 00dd27b5 to 00dd27b9 has its CatchHandler @ 00dd27ca */
    rglWidget_base::rglWidget_base(this_00);
    *(rglWidget_base **)(this + 0x1818) = this_00;
  }
  else {
    this_00 = *(rglWidget_base **)(this + 0x1818);
  }
  if (-1 < *(int *)(this + 0x1788)) {
    local_d4 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x2d4) *
               0.4;
    local_d8 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x2d0) *
               0.8;
    (**(code **)(*(long *)this_00 + 0xf0))(this_00,(rglString *)&local_d8);
    fVar2 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x1a8);
    fVar3 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x2d4);
    rglString::rglString((rglString *)&local_d8,"mp_server_table_icon_widget_pos_y_multiplier");
                    /* try { // try from 00dd229d to 00dd22f8 has its CatchHandler @ 00dd280a */
    fVar23 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    fVar4 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x1a4);
    fVar5 = *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x2d0);
    fVar6 = *(float *)(this + 0x1820);
    rglString::rglString((rglString *)&local_178,"mp_server_table_icon_widget_pos_x_multiplier");
                    /* try { // try from 00dd2303 to 00dd237d has its CatchHandler @ 00dd27f0 */
    fVar24 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_178);
    plVar13 = *(long **)(this + 0x1818);
    plVar10 = (long *)plVar13[0x5d];
    *(float *)((long)plVar13 + 0x1ac) =
         fVar24 * fVar5 + fVar4 +
         *(float *)(*(long *)(this + (long)*(int *)(this + 0x1788) * 8 + 0x1798) + 0x1b4) * 0.5;
    *(float *)(plVar13 + 0x36) = fVar23 * fVar3 + fVar2 + fVar6;
    if (plVar10 == (long *)0x0) {
      *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
    }
    else {
      (**(code **)(*plVar10 + 0xe0))(plVar10,plVar13);
    }
    (**(code **)(*plVar13 + 0xe8))(plVar13);
    rglString::~rglString((rglString *)&local_178);
    rglString::~rglString((rglString *)&local_d8);
    this_00 = *(rglWidget_base **)(this + 0x1818);
  }
  (**(code **)(*(long *)this_00 + 0x120))(this_00,9,uVar12);
  *(undefined1 *)(*(long *)(this + 0x1818) + 0x221) = 1;
  if (lVar16 == 0) {
    (**(code **)(*(long *)this + 0x1e8))(this);
  }
  if (-1 < *(int *)(this + 0x1788)) {
    if (*(long **)(this + 0x200) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x200) + 8))();
      *(undefined8 *)(this + 0x200) = 0;
    }
    rglString::rglString((rglString *)&local_d8,"white_plane");
                    /* try { // try from 00dd2405 to 00dd2411 has its CatchHandler @ 00dd2801 */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    prVar11 = (rglMesh *)rglMesh::create_copy(prVar11);
    this_01 = game_variables_ini;
    rglString::~rglString((rglString *)&local_d8);
    rglString::rglString((rglString *)&local_d8,"table_sort_color");
    local_17c = 0;
    for (iVar22 = 0; iVar22 < (int)game_variables_ini._1245184_4_; iVar22 = iVar22 + 1) {
                    /* try { // try from 00dd244e to 00dd2475 has its CatchHandler @ 00dd27ff */
      cVar8 = rglString::same_as((rglString *)this_01,(rglString *)&local_d8);
      if (cVar8 != '\0') {
        param0 = (char *)rglString::char_p((rglString *)
                                           (game_variables_ini + (long)iVar22 * 0x130 + 0x98));
        sscanf(param0,"%x",&local_17c);
        break;
      }
      this_01 = this_01 + 0x130;
    }
    uVar7 = local_17c;
    if (prVar11[0x231] == (rglMesh)0x0) {
                    /* try { // try from 00dd2724 to 00dd2728 has its CatchHandler @ 00dd27ff */
      FUN_00dd11c0(prVar11);
    }
    lVar16 = *(long *)(prVar11 + 0x1c0);
    lVar14 = *(long *)(prVar11 + 0x1b8);
    if ((lVar16 - lVar14 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(uint *)(lVar14 + 0x3c) = uVar7;
        lVar14 = lVar14 + 0x48;
      } while (lVar16 != lVar14);
    }
    prVar11[0x2cc] = (rglMesh)0x1;
    rglString::~rglString((rglString *)&local_d8);
    iVar22 = *(int *)(this + 0x1788);
    if (iVar22 < 1) {
      local_178 = 0.0;
      fVar2 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
    }
    else {
      fVar2 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
      local_178 = *(float *)(this + (long)(iVar22 + -1) * 4 + 0x1730) * fVar2;
    }
    local_174 = *(float *)(this + 0x1794);
    local_178 = local_178 + local_174;
    local_d8 = fVar2 * *(float *)(this + (long)iVar22 * 4 + 0x1730) + local_174;
    local_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.6) - local_174;
    if (*(code **)(*(long *)this + 0x128) == rglWidget_base::set_mesh) {
      rglMesh::rescale_mesh_2d(prVar11,(rglVec2 *)&local_178,(rglVec2 *)&local_d8);
      if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this + 0x200) != (long *)0x0) {
          (**(code **)(**(long **)(this + 0x200) + 8))();
        }
        *(rglMesh **)(this + 0x200) = prVar11;
      }
      else {
        (**(code **)(*(long *)this + 0x130))(this,7,prVar11);
      }
    }
    else {
      (**(code **)(*(long *)this + 0x128))(this,7,prVar11,&local_178,(rglString *)&local_d8);
    }
    this[0x21f] = (rglTable_widget)0x1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

