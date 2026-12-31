// rglWindow_manager::add_overlay_mesh_line(rglString const&, float, unsigned int, bool)  Linux 0xdd6f00

/* rglWindow_manager::add_overlay_mesh_line(rglString const&, float, unsigned int, bool) */

void __thiscall
rglWindow_manager::add_overlay_mesh_line
          (rglWindow_manager *this,rglString *param_1,float param_2,uint param_3,bool param_4)

{
  rglWindow_manager *prVar1;
  rglWindow_manager rVar2;
  int iVar3;
  float *pfVar4;
  long lVar5;
  undefined8 uVar6;
  rglMesh *prVar7;
  rglWindow_manager *prVar8;
  rglWindow_manager *prVar9;
  rglWindow_manager *prVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  uint local_fc [2];
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d8;
  float local_d4;
  float local_c8;
  float local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_fc[0] = param_3;
  if (*(long *)(this + 0xc60) == 0) {
    prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00dd753e to 00dd7542 has its CatchHandler @ 00dd75ce */
    rglMesh::rglMesh(prVar7);
    set_overlay_mesh(this,prVar7,true);
  }
  if (*(int *)(this + 0x42a0) < 0x50) {
    rglString::operator=
              ((rglString *)(this + (long)*(int *)(this + 0x42a0) * 0x98 + 0x1050),param_1);
    if (DAT_044de0e8 != '\0') {
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
    }
    lVar5 = (long)*(int *)(this + 0x42a0);
    this[lVar5 + 0x3fd0] = (rglWindow_manager)param_4;
    *(float *)(this + lVar5 * 4 + 0x4020) = param_2;
    *(uint *)(this + lVar5 * 4 + 0x4160) = local_fc[0];
    lVar5 = *(long *)(this + 0xc60);
    uVar6 = rglResource_manager::get_ui_font_material((rglResource_manager *)rgl_rm);
    *(undefined8 *)(lVar5 + 0x150) = uVar6;
    local_ec = 0.0;
    if (param_4) {
      iVar3 = *(int *)(this + 0x42a0);
      local_f0 = 1.0;
      local_f4 = 0xbf800000;
      uVar16 = 0x10;
      prVar10 = (rglWindow_manager *)&local_f4;
    }
    else {
      iVar3 = *(int *)(this + 0x42a0);
      local_f0 = *(float *)(this + 0x42a8) + 1.0;
      uVar16 = 0;
      prVar10 = this + 0x42a8;
    }
    local_c8 = param_2;
    local_c4 = param_2;
    rglFont::add_text(rgl_default_font,(rglString *)(this + (long)iVar3 * 0x98 + 0x1050),
                      (float *)(this + 0x4e90),(rglVec2 *)&local_c8,*(rglMesh **)(this + 0xc60),
                      local_fc,(float *)prVar10,&local_f0,uVar16,&local_ec);
    *(int *)(this + 0x42a0) = *(int *)(this + 0x42a0) + 1;
    *(float *)(this + 0x4e90) = *(float *)(this + 0x4e90) - param_2;
    rglMesh::compute_bounding_box
              (*(rglMesh **)(this + 0xc60),(rglVec3 *)&local_e8,(rglVec3 *)&local_d8,false);
    fVar11 = local_d8 - local_e8;
    fVar15 = local_e4 - 0.01;
    fVar14 = local_e8 - 0.01;
    fVar12 = (local_d4 - local_e4) + 0.02 + fVar15;
    fVar13 = fVar11 + 0.02 + fVar14;
    if (this[0x44e1] == (rglWindow_manager)0x0) {
      FUN_00dd11c0(this + 0x42b0);
    }
    pfVar4 = *(float **)(this + 0x4498);
    pfVar4[2] = 0.0;
    *pfVar4 = fVar14;
    pfVar4[5] = 0.0;
    pfVar4[8] = 0.0;
    pfVar4[1] = fVar15;
    pfVar4[0xb] = 0.0;
    pfVar4[0xe] = 0.0;
    pfVar4[3] = fVar14;
    pfVar4[0x11] = 0.0;
    pfVar4[4] = fVar15;
    pfVar4[0x14] = 0.0;
    pfVar4[6] = fVar13;
    pfVar4[0x17] = 0.0;
    pfVar4[7] = fVar15;
    pfVar4[9] = fVar13;
    pfVar4[10] = fVar15;
    pfVar4[0xc] = fVar13;
    pfVar4[0xd] = fVar12;
    pfVar4[0xf] = fVar13;
    pfVar4[0x10] = fVar12;
    pfVar4[0x12] = fVar14;
    pfVar4[0x13] = fVar12;
    pfVar4[0x15] = fVar14;
    pfVar4[0x16] = fVar12;
    this[0x457c] = (rglWindow_manager)0x1;
    *(undefined4 *)(this + 0x4414) = *(undefined4 *)(this + 0x4e70);
    if (rgl_rm._1456_8_ == 0) {
      rglString::rglString((rglString *)&local_c8,"matte");
                    /* try { // try from 00dd7596 to 00dd759a has its CatchHandler @ 00dd75e1 */
      rgl_rm._1456_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
      rglString::~rglString((rglString *)&local_c8);
    }
    *(undefined8 *)(this + 0x4400) = rgl_rm._1456_8_;
    *(float *)(*(long *)(this + 0x4680) + 0x2a8) =
         (fVar14 - *(float *)(*(long *)(this + 0x4680) + 0x394)) - 0.003;
    *(float *)(*(long *)(this + 0x4680) + 0x2ac) =
         (fVar12 - *(float *)(*(long *)(this + 0x4680) + 0x3a8)) + 0.003;
    *(float *)(*(long *)(this + 0x4688) + 0x2a8) =
         (fVar13 - *(float *)(*(long *)(this + 0x4680) + 0x3a4)) + 0.003;
    *(float *)(*(long *)(this + 0x4688) + 0x2ac) =
         (fVar12 - *(float *)(*(long *)(this + 0x4680) + 0x3a8)) + 0.003;
    *(float *)(*(long *)(this + 0x4690) + 0x2a8) =
         (fVar13 - *(float *)(*(long *)(this + 0x4680) + 0x3a4)) + 0.003;
    *(float *)(*(long *)(this + 0x4690) + 0x2ac) =
         (fVar15 - *(float *)(*(long *)(this + 0x4680) + 0x398)) - 0.003;
    *(float *)(*(long *)(this + 0x4698) + 0x2a8) =
         (fVar14 - *(float *)(*(long *)(this + 0x4680) + 0x394)) - 0.003;
    *(float *)(*(long *)(this + 0x4698) + 0x2ac) =
         (fVar15 - *(float *)(*(long *)(this + 0x4680) + 0x398)) - 0.003;
    local_c8 = *(float *)(this + 0x4e78);
    *(undefined4 *)(*(long *)(this + 0x4680) + 0x164) = 0xffffffff;
    *(undefined4 *)(*(long *)(this + 0x4688) + 0x164) = 0xffffffff;
    *(undefined4 *)(*(long *)(this + 0x4690) + 0x164) = 0xffffffff;
    *(undefined4 *)(*(long *)(this + 0x4698) + 0x164) = 0xffffffff;
    local_c4 = *(float *)(this + 0x4e7c);
    set_overlay_mesh_position(this,(rglVec2 *)&local_c8,2);
    fVar12 = *(float *)(this + 0x42a4);
    if (fVar12 < fVar11) {
      if (param_4) {
        *(float *)(this + 0x42a4) = fVar11;
      }
      else {
        fVar13 = *(float *)(this + 0x42a8) + (fVar12 - fVar11);
        *(float *)(this + 0x42a8) = fVar13;
        if (fVar13 < fVar12 * -0.5) {
          fVar13 = fVar13 - (fVar12 - fVar11) * 0.525;
          *(float *)(this + 0x42a8) = fVar13;
          *(float *)(this + 0x42a4) = fVar13 * -2.1;
        }
        else {
          *(float *)(this + 0x42a4) = fVar11;
        }
        iVar3 = *(int *)(this + 0x42a0);
        prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00dd740b to 00dd740f has its CatchHandler @ 00dd75bb */
        rglMesh::rglMesh(prVar7);
        set_overlay_mesh(this,prVar7,false);
        if (0 < iVar3) {
          prVar10 = this + 0x3fd0;
          prVar8 = this + 0x4160;
          prVar9 = this + 0x1050;
          do {
            rVar2 = *prVar10;
            uVar16 = *(uint *)prVar8;
            prVar1 = prVar8 + -0x140;
            prVar8 = prVar8 + 4;
            prVar10 = prVar10 + 1;
            add_overlay_mesh_line(this,(rglString *)prVar9,*(float *)prVar1,uVar16,(bool)rVar2);
            prVar9 = (rglWindow_manager *)(prVar9 + 0x98);
          } while (prVar8 != this + (ulong)(iVar3 - 1) * 4 + 0x4164);
        }
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

