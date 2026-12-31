// rglWindow_manager::add_context_menu_mesh_line(rglString const&, float, unsigned int)  Linux 0xdd6940

/* rglWindow_manager::add_context_menu_mesh_line(rglString const&, float, unsigned int) */

void __thiscall
rglWindow_manager::add_context_menu_mesh_line
          (rglWindow_manager *this,rglString *param_1,float param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  rglMesh *this_00;
  ulong uVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  uint local_18c [2];
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  rglString local_168 [160];
  float local_c8;
  float local_c4;
  long local_30;
  
  this_00 = *(rglMesh **)(this + 0xc78);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = rgl_rm._1432_8_;
  local_18c[0] = param_3;
  if (this_00 == (rglMesh *)0x0) {
    this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00dd6dc8 to 00dd6dcc has its CatchHandler @ 00dd6ea9 */
    rglMesh::rglMesh(this_00);
    if (*(long **)(this + 0xc78) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0xc78) + 8))();
    }
    lVar5 = rgl_rm._1432_8_;
    *(rglMesh **)(this + 0xc78) = this_00;
    *(undefined4 *)(this + 0x4e94) = 0;
  }
  if (lVar5 == 0) {
    rglString::rglString((rglString *)&local_c8,"ui_font");
                    /* try { // try from 00dd6e1f to 00dd6e23 has its CatchHandler @ 00dd6ed8 */
    rgl_rm._1432_8_ =
         rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    lVar5 = rgl_rm._1432_8_;
  }
  *(long *)(this_00 + 0x150) = lVar5;
  rglString::rglString(local_168,param_1);
  if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00dd69c1 to 00dd6d93 has its CatchHandler @ 00dd6ec1 */
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
  }
  local_17c = 0.0;
  local_180 = 1.0;
  local_184 = -1.0;
  local_c8 = param_2;
  local_c4 = param_2;
  rglFont::add_text(rgl_default_font,local_168,(float *)(this + 0x4e94),(rglVec2 *)&local_c8,
                    *(rglMesh **)(this + 0xc78),local_18c,&local_184,&local_180,0x10,&local_17c);
  lVar5 = *(long *)(this + 0xc78);
  cVar4 = *(char *)(lVar5 + 0x231);
  *(float *)(this + 0x4e94) = *(float *)(this + 0x4e94) - param_2;
  if (cVar4 == '\0') {
    do {
      lVar5 = *(long *)(lVar5 + 0xb0);
    } while (*(char *)(lVar5 + 0x231) == '\0');
  }
  fVar9 = -1e+07;
  uVar8 = (*(long *)(lVar5 + 0x1f0) - *(long *)(lVar5 + 0x1e8) >> 3) * -0x5555555555555555;
  if (uVar8 == 0) {
    local_19c = -1e+07;
    local_198 = -1e+07;
    local_194 = 1e+07;
    local_190 = 1e+07;
  }
  else {
    fVar11 = 1e+07;
    fVar10 = -1e+07;
    fVar12 = 1e+07;
    uVar6 = 0;
    do {
      pfVar1 = (float *)(*(long *)(lVar5 + 0x1e8) + uVar6 * 0x18);
      fVar2 = *pfVar1;
      fVar3 = pfVar1[1];
      uVar6 = (ulong)((int)uVar6 + 1);
      if (fVar2 <= fVar12) {
        fVar12 = fVar2;
      }
      if (fVar3 <= fVar11) {
        fVar11 = fVar3;
      }
      if (fVar10 <= fVar2) {
        fVar10 = fVar2;
      }
      if (fVar9 <= fVar3) {
        fVar9 = fVar3;
      }
    } while (uVar6 < uVar8);
    local_190 = fVar11 - 0.01;
    local_194 = fVar12 - 0.01;
    local_198 = (fVar9 - fVar11) + 0.02 + local_190;
    local_19c = (fVar10 - fVar12) + 0.02 + local_194;
  }
  if (this[0xeb1] == (rglWindow_manager)0x0) {
    FUN_00dd11c0(this + 0xc80);
  }
  pfVar1 = *(float **)(this + 0xe68);
  pfVar1[2] = 0.0;
  *pfVar1 = local_194;
  pfVar1[5] = 0.0;
  pfVar1[8] = 0.0;
  pfVar1[1] = local_190;
  pfVar1[0xb] = 0.0;
  pfVar1[0xe] = 0.0;
  pfVar1[3] = local_194;
  pfVar1[0x11] = 0.0;
  pfVar1[4] = local_190;
  pfVar1[0x14] = 0.0;
  pfVar1[6] = local_19c;
  pfVar1[0x17] = 0.0;
  pfVar1[7] = local_190;
  pfVar1[9] = local_19c;
  pfVar1[10] = local_190;
  pfVar1[0xc] = local_19c;
  pfVar1[0xd] = local_198;
  pfVar1[0xf] = local_19c;
  pfVar1[0x10] = local_198;
  pfVar1[0x12] = local_194;
  pfVar1[0x13] = local_198;
  pfVar1[0x15] = local_194;
  pfVar1[0x16] = local_198;
  uVar7 = rgl_rm._1456_8_;
  this[0xf4c] = (rglWindow_manager)0x1;
  if (uVar7 == 0) {
                    /* try { // try from 00dd6e47 to 00dd6e4b has its CatchHandler @ 00dd6ec1 */
    rglString::rglString((rglString *)&local_c8,"matte");
                    /* try { // try from 00dd6e54 to 00dd6e58 has its CatchHandler @ 00dd6eeb */
    rgl_rm._1456_8_ =
         rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    uVar7 = rgl_rm._1456_8_;
  }
  *(undefined8 *)(this + 0xdd0) = uVar7;
  if (*(float *)(this + 0x4e88) <= 0.95) {
    if (*(float *)(this + 0x4e88) < 0.05) {
      *(undefined4 *)(this + 0x4e88) = 0x3d4ccccd;
    }
  }
  else {
    *(undefined4 *)(this + 0x4e88) = 0x3f733333;
  }
  if (*(rglMesh **)(this + 0xc78) != (rglMesh *)0x0) {
    rglMesh::compute_bounding_box
              (*(rglMesh **)(this + 0xc78),(rglVec3 *)&local_178,(rglVec3 *)&local_c8,false);
    if (0.011 <= *(float *)(this + 0x4e88) + local_178) {
      if (0.989 < *(float *)(this + 0x4e88) + local_c8) {
        *(float *)(this + 0x4e88) = 0.989 - local_c8;
      }
    }
    else {
      *(float *)(this + 0x4e88) = 0.011 - local_178;
    }
    if (*(float *)(this + 0x4e8c) + local_174 < 0.061) {
      *(float *)(this + 0x4e8c) = 0.061 - local_174;
    }
    else if (0.739 < *(float *)(this + 0x4e8c) + local_c4) {
      *(float *)(this + 0x4e8c) = 0.739 - local_c4;
    }
  }
  rglString::~rglString(local_168);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

