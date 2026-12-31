// Profile_window::create_character_image()  Linux 0xf5d890

/* Profile_window::create_character_image() */

void __thiscall Profile_window::create_character_image(Profile_window *this)

{
  void *pvVar1;
  float fVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  rglWidget_base *prVar6;
  rglMesh *this_00;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  long *plVar12;
  code *pcVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_2b0;
  int local_2ac;
  rglString local_2a8 [160];
  rglString local_208 [160];
  float local_168;
  float local_164;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  long local_30;
  
  plVar3 = *(long **)(this + 600);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar3 != (long *)0x0) {
    plVar4 = *(long **)(this + 0x150);
    local_2ac = CONCAT31(local_2ac._1_3_,1);
    if (*(code **)(*plVar4 + 0x1f8) == rglContainer_widget::remove_child) {
      plVar5 = (long *)plVar4[0x76];
      lVar11 = plVar4[0x77] - (long)plVar5 >> 3;
      if (lVar11 != 0) {
        plVar12 = (long *)*plVar5;
        if (plVar3 == plVar12) {
          lVar9 = 0;
        }
        else {
          lVar8 = 1;
          do {
            if (lVar8 == lVar11) goto LAB_00f5d937;
            lVar9 = lVar8 * 8;
            plVar12 = (long *)plVar5[lVar8];
            lVar8 = lVar8 + 1;
          } while (plVar3 != plVar12);
        }
        (**(code **)(*plVar12 + 8))();
        pvVar10 = (void *)plVar4[0x77];
        pvVar1 = (void *)(lVar9 + plVar4[0x76] + 8);
        if ((pvVar10 != pvVar1) && ((long)pvVar10 - (long)pvVar1 >> 3 != 0)) {
          memmove((void *)(lVar9 + plVar4[0x76]),pvVar1,(long)pvVar10 - (long)pvVar1);
          pvVar10 = (void *)plVar4[0x77];
        }
        plVar4[0x77] = (long)pvVar10 + -8;
      }
    }
    else {
      (**(code **)(*plVar4 + 0x1f8))(plVar4,plVar3,&local_2ac);
    }
LAB_00f5d937:
    *(undefined8 *)(this + 600) = 0;
  }
  prVar6 = ::operator_new(800);
                    /* try { // try from 00f5d952 to 00f5d956 has its CatchHandler @ 00f5df30 */
  rglWidget_base::rglWidget_base(prVar6);
  *(undefined4 *)(prVar6 + 0x314) = 0;
  prVar6[0x222] = (rglWidget_base)0x0;
  prVar6[0x318] = (rglWidget_base)0x0;
  *(undefined4 *)(prVar6 + 0x31c) = 0;
  *(undefined ***)prVar6 = &PTR__rglImage_button_widget_0142f598;
  *(rglWidget_base **)(this + 600) = prVar6;
  rglString::rglString((rglString *)&local_c8,"profile_character_shadow");
                    /* try { // try from 00f5d9a9 to 00f5d9ad has its CatchHandler @ 00f5df2b */
  FUN_00ebb570(*(undefined8 *)(this + 600),&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  pcVar13 = *(code **)(**(long **)(this + 600) + 0x120);
  rglString::rglString((rglString *)&local_c8,"character_window_shadow");
                    /* try { // try from 00f5d9eb to 00f5da05 has its CatchHandler @ 00f5dfaf */
  this_00 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
  uVar7 = rglMesh::create_copy(this_00);
  (*pcVar13)(*(undefined8 *)(this + 600),0,uVar7);
  rglString::~rglString((rglString *)&local_c8);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 600));
  plVar3 = *(long **)(this + 0x250);
  *(undefined1 *)(*(long *)(this + 600) + 0x218) = 1;
  if (plVar3 != (long *)0x0) {
    plVar4 = *(long **)(this + 0x150);
    local_2ac = CONCAT31(local_2ac._1_3_,1);
    if (*(code **)(*plVar4 + 0x1f8) == rglContainer_widget::remove_child) {
      plVar5 = (long *)plVar4[0x76];
      lVar11 = plVar4[0x77] - (long)plVar5 >> 3;
      if (lVar11 != 0) {
        plVar12 = (long *)*plVar5;
        if (plVar3 == plVar12) {
          lVar9 = 0;
        }
        else {
          lVar8 = 1;
          do {
            if (lVar8 == lVar11) goto LAB_00f5dabf;
            lVar9 = lVar8 * 8;
            plVar12 = (long *)plVar5[lVar8];
            lVar8 = lVar8 + 1;
          } while (plVar3 != plVar12);
        }
        (**(code **)(*plVar12 + 8))();
        pvVar10 = (void *)plVar4[0x77];
        pvVar1 = (void *)(lVar9 + plVar4[0x76] + 8);
        if ((pvVar10 != pvVar1) && ((long)pvVar10 - (long)pvVar1 >> 3 != 0)) {
          memmove((void *)(lVar9 + plVar4[0x76]),pvVar1,(long)pvVar10 - (long)pvVar1);
          pvVar10 = (void *)plVar4[0x77];
        }
        plVar4[0x77] = (long)pvVar10 + -8;
      }
    }
    else {
      (**(code **)(*plVar4 + 0x1f8))(plVar4,plVar3,&local_2ac);
    }
LAB_00f5dabf:
    *(undefined8 *)(this + 0x250) = 0;
  }
  if (multiplayer_data < 0) {
    *(undefined1 *)(*(long *)(this + 600) + 0x218) = 0;
    goto LAB_00f5ddb0;
  }
  local_2b0 = DAT_040f3f24;
  if (DAT_040f3f24 < 0) goto LAB_00f5ddb0;
  local_2ac = *(int *)((long)multiplayer_data * 0x118 + DAT_03117e28 + 0x98) + multiplayer_data * 2;
  rglString::rglString(local_2a8,"character_image");
  plVar3 = *(long **)(this + 0x150);
                    /* try { // try from 00f5db23 to 00f5db27 has its CatchHandler @ 00f5df5a */
  prVar6 = ::operator_new(0x318);
                    /* try { // try from 00f5db2e to 00f5db32 has its CatchHandler @ 00f5df5f */
  rglWidget_base::rglWidget_base(prVar6);
                    /* try { // try from 00f5db40 to 00f5db44 has its CatchHandler @ 00f5df5a */
  rglString::rglString(local_208,"_");
                    /* try { // try from 00f5db5d to 00f5db61 has its CatchHandler @ 00f5df7c */
  rglString::operator+((rglString *)&local_168,(rglString *)(plVar3 + 99));
                    /* try { // try from 00f5db77 to 00f5db7b has its CatchHandler @ 00f5df81 */
  rglString::operator+((rglString *)&local_c8,(rglString *)&local_168);
                    /* try { // try from 00f5db87 to 00f5db8b has its CatchHandler @ 00f5dfb4 */
  FUN_00ebb570(prVar6,&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString(local_208);
  if ((*(float *)(prVar6 + 0x1b4) == 0.0) && (*(float *)(prVar6 + 0x1b8) == 0.0)) {
    pcVar13 = *(code **)(*(long *)prVar6 + 0x130);
                    /* try { // try from 00f5defa to 00f5defe has its CatchHandler @ 00f5df5a */
    uVar7 = Tableau_manager::create_tableau_mesh
                      ((Tableau_manager *)&tableau_manager,&local_2b0,&local_2ac);
  }
  else {
    pcVar13 = *(code **)(*(long *)prVar6 + 0x120);
                    /* try { // try from 00f5dbeb to 00f5dc0a has its CatchHandler @ 00f5df5a */
    uVar7 = Tableau_manager::create_tableau_mesh
                      ((Tableau_manager *)&tableau_manager,&local_2b0,&local_2ac);
  }
  (*pcVar13)(prVar6,0,uVar7);
  (**(code **)(*plVar3 + 0x1e8))(plVar3,prVar6);
  *(rglWidget_base **)(this + 0x250) = prVar6;
  rglString::~rglString(local_2a8);
  lVar11 = *(long *)(this + 0x250);
  if ((lVar11 == 0) || (local_2b0 < 0)) goto LAB_00f5ddb0;
  lVar9 = (long)local_2b0 * 0x188 + tableau_manager;
  if (*(float *)(lVar9 + 0xb0) != 0.0) goto LAB_00f5ddb0;
  fVar2 = *(float *)(lVar9 + 0xb8);
  local_c4 = *(float *)(lVar9 + 0xb4);
  fVar15 = fVar2 - *(float *)(lVar9 + 0xb0);
  fVar16 = *(float *)(lVar9 + 0xbc) - local_c4;
  if (DAT_020b5080 == '\0') {
LAB_00f5dd30:
    fVar14 = ((float)DAT_020b0e18 * fVar15) / ((float)DAT_020b0e1c * fVar16 * (fVar15 / fVar16));
    if (1.0 < fVar14) {
      fVar14 = fVar14 * 0.75;
      goto LAB_00f5dcc0;
    }
  }
  else {
    if (DAT_020b5081 == '\0') {
      fVar14 = 1.0;
      if (0.5 < DAT_020c0098) goto LAB_00f5dd30;
    }
    else {
      fVar14 = 1.0;
    }
LAB_00f5dcc0:
    fVar15 = fVar15 / fVar14;
    local_c8 = 0.0;
    local_168 = fVar15;
    local_164 = fVar16;
    rglMesh::rescale_mesh_2d
              (*(rglMesh **)(lVar11 + 0x1c8),(rglVec2 *)&local_c8,(rglVec2 *)&local_168);
  }
  local_c4 = 0.0;
  local_c0 = 0;
  local_c8 = fVar2 * 0.5 - fVar15 * 0.5;
  rglMesh::translate_vertices(*(rglMesh **)(lVar11 + 0x1c8),(rglTrueVec3 *)&local_c8);
LAB_00f5ddb0:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

