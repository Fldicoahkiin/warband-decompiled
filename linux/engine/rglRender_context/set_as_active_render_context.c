// rglRender_context::set_as_active_render_context()  Linux 0xe27550

/* rglRender_context::set_as_active_render_context() */

void __thiscall rglRender_context::set_as_active_render_context(rglRender_context *this)

{
  float fVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  ulong *puVar5;
  uint uVar6;
  undefined8 uVar7;
  long in_FS_OFFSET;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((this[0x60] == (rglRender_context)0x0) ||
     ((rgl_DOF_mode_selected == '\0' && (rgl_HDR_mode_selected == '\0')))) {
    if (this[0x241] == (rglRender_context)0x0) {
      glViewport(*(undefined4 *)(this + 0x80),
                 *(int *)(this + 0x98) - (*(int *)(this + 0x84) + *(int *)(this + 0x8c)),
                 *(undefined4 *)(this + 0x88));
      goto LAB_00e27582;
    }
    glViewport(*(undefined4 *)(this + 0x9c),
               *(int *)(this + 0xb4) - (*(int *)(this + 0xa0) + *(int *)(this + 0xa8)),
               *(undefined4 *)(this + 0xa4));
    uVar6 = *(uint *)(this + 0x21c);
    if ((uVar6 & 0x100) == 0) goto LAB_00e2768b;
LAB_00e27591:
    bVar8 = (uVar6 & 0x200) == 0;
    if (bVar8) {
      uVar6 = *(uint *)(this + 0x220);
    }
    else {
      uVar6 = *(uint *)(this + 0x220);
    }
    uVar7 = 0x4000;
    auVar14._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar13._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar12._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar9._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar14._0_4_ = (float)(uVar6 >> 0x18) / 255.0;
    auVar9._0_4_ = (float)(uVar6 >> 0x10 & 0xff) / 255.0;
    auVar13._0_4_ = (float)(uVar6 & 0xff) / 255.0;
    auVar12._0_4_ = (float)(uVar6 >> 8 & 0xff) / 255.0;
    glClearColor(auVar9._0_8_,auVar12._0_8_,auVar13._0_8_,auVar14._0_8_);
    if (!bVar8) {
      uVar7 = 0x4100;
LAB_00e27604:
      glDepthMask(1);
    }
    glClear(uVar7);
    if ((DAT_0448fe70 != 0) && (*(char *)(DAT_0448fe70 + 5) == '\0')) {
      glDepthMask(0);
    }
  }
  else {
LAB_00e27582:
    uVar6 = *(uint *)(this + 0x21c);
    if ((uVar6 & 0x100) != 0) goto LAB_00e27591;
LAB_00e2768b:
    if ((uVar6 & 0x200) != 0) {
      uVar7 = 0x100;
      goto LAB_00e27604;
    }
  }
  if (((this[0x60] == (rglRender_context)0x0) ||
      ((rgl_DOF_mode_selected == '\0' && (rgl_HDR_mode_selected == '\0')))) &&
     (this[0x241] != (rglRender_context)0x0)) {
    glViewport(*(undefined4 *)(this + 0x80),
               *(int *)(this + 0x98) - (*(int *)(this + 0x84) + *(int *)(this + 0x8c)),
               *(undefined4 *)(this + 0x88));
  }
  rglCamera::get_projection_matrix(&local_68,(rglCamera *)(this + 0xb8));
  if (this[0x1e8] == (rglRender_context)0x0) {
    if (this[0xb9] != (rglRender_context)0x0) goto LAB_00e2780d;
LAB_00e276d4:
    lVar2 = *(long *)(this + 0x250);
    DAT_0448fc78 = 2;
  }
  else {
    if (this[0xb9] != (rglRender_context)0x0) goto LAB_00e276d4;
LAB_00e2780d:
    lVar2 = *(long *)(this + 0x250);
    DAT_0448fc78 = 3;
  }
  if (lVar2 == 0) {
    if (DAT_0448fc05 != '\0') {
      DAT_0448fc05 = '\0';
      DAT_0448fcf8 = DAT_04490190;
      DAT_04490190 = 0;
    }
    goto LAB_00e277db;
  }
  if (*(char *)(lVar2 + 0x10) == '\0') {
    if (DAT_0448fc05 == '\0') goto LAB_00e277db;
    DAT_0448fc05 = '\0';
    DAT_0448fcf8 = DAT_04490190;
    DAT_04490190 = 0;
    if (*(char *)(lVar2 + 0x10) == '\0') goto LAB_00e277db;
  }
  else if (DAT_0448fc05 == '\0') {
    DAT_0448fc05 = '\x01';
    DAT_04490190 = DAT_0448fcf8;
  }
  fVar1 = *(float *)(lVar2 + 0x24);
  bVar8 = fVar1 != *(float *)(this + 0x1b8);
  bVar3 = *(float *)(this + 0x1b8) <= fVar1;
  bVar4 = bVar3 && bVar8;
  if (this[0x1e9] != (rglRender_context)0x0) {
    bVar4 = !bVar3 || !bVar8;
  }
  if (((bVar4) && (cur_game != 0)) && (*(int *)(cur_game + 0x19634) == 0)) {
    uVar6 = *(uint *)(lVar2 + 0x20);
    local_68 = (float)(uVar6 >> 0x10 & 0xff) / 255.0;
    local_64 = (float)(uVar6 >> 8 & 0xff) / 255.0;
    local_60 = (float)(uVar6 & 0xff) / 255.0;
    local_5c = (float)(uVar6 >> 0x18) / 255.0;
    FUN_00e25480(&DAT_04490158,&local_68);
  }
  else {
    uVar6 = *(uint *)(lVar2 + 0xc);
    auVar10._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar10._0_4_ = (float)(uVar6 >> 8 & 0xff) / 255.0;
    auVar11._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar11._0_4_ = (float)(uVar6 >> 0x18) / 255.0;
    if (DAT_04490158 == (ulong *)0x0) {
      DAT_04490158 = operator_new__(0x40);
    }
    puVar5 = DAT_04490158;
    *DAT_04490158 = (ulong)(uint)((float)(uVar6 >> 0x10 & 0xff) / 255.0) | auVar10._0_8_ << 0x20;
    puVar5[1] = (ulong)(uint)((float)(uVar6 & 0xff) / 255.0) | auVar11._0_8_ << 0x20;
  }
LAB_00e277db:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

