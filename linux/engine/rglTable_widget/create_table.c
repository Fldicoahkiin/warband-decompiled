// rglTable_widget::create_table()  Linux 0xdd4260

/* rglTable_widget::create_table() */

void __thiscall rglTable_widget::create_table(rglTable_widget *this)

{
  rglTable_widget *prVar1;
  undefined4 uVar2;
  float fVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  rglWidget_base *prVar7;
  ulong uVar8;
  long lVar9;
  rglMesh *prVar10;
  long lVar11;
  size_t sVar12;
  void *pvVar13;
  code *pcVar14;
  void *pvVar15;
  long lVar16;
  undefined8 *puVar17;
  rglTable_widget *prVar18;
  ulong uVar19;
  rglTable_widget *prVar20;
  int iVar21;
  rglTable_widget *prVar22;
  long in_FS_OFFSET;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float local_42c;
  rglTable_widget *local_418;
  int local_408;
  float local_404;
  float local_400;
  uint local_3fc;
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  undefined4 local_218;
  undefined4 local_214;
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
  rglString::rglString((rglString *)&local_178,"_board");
                    /* try { // try from 00dd42b6 to 00dd42ba has its CatchHandler @ 00dd5dbc */
  rglString::operator+(&local_d8,(rglString *)(this + 0x318),(rglString *)&local_178);
                    /* try { // try from 00dd42c0 to 00dd42c4 has its CatchHandler @ 00dd5dba */
  prVar7 = ::operator_new(0x848);
                    /* try { // try from 00dd42cb to 00dd42cf has its CatchHandler @ 00dd5db8 */
  rglWidget_base::rglWidget_base(prVar7);
  *(undefined ***)prVar7 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00dd42e1 to 00dd42e5 has its CatchHandler @ 00dd5db6 */
  rglString::rglString((rglString *)(prVar7 + 0x318));
  *(undefined8 *)(prVar7 + 0x3b0) = 0;
  *(undefined8 *)(prVar7 + 0x3b8) = 0;
  *(undefined8 *)(prVar7 + 0x3c0) = 0;
                    /* try { // try from 00dd4311 to 00dd4315 has its CatchHandler @ 00dd5d95 */
  rglString::operator=((rglString *)(prVar7 + 0x318),(rglString *)&local_d8);
  *(undefined4 *)(prVar7 + 0x3c8) = 0;
  *(undefined ***)prVar7 = &PTR__rglScrollable_widget_01417940;
  rglRender_context::rglRender_context((rglRender_context *)(prVar7 + 0x3d0));
  *(undefined4 *)(prVar7 + 0x7b8) = 0x3f800000;
  *(undefined4 *)(prVar7 + 0x7bc) = 0;
  *(undefined4 *)(prVar7 + 0x7c0) = 0;
  *(undefined4 *)(prVar7 + 0x7c8) = 0;
  *(undefined4 *)(prVar7 + 0x7cc) = 0x3f800000;
  *(undefined4 *)(prVar7 + 2000) = 0;
  *(undefined4 *)(prVar7 + 0x7d8) = 0;
  *(undefined4 *)(prVar7 + 0x7dc) = 0;
  *(undefined4 *)(prVar7 + 0x7e0) = 0x3f800000;
  *(undefined4 *)(prVar7 + 0x7e8) = 0;
  *(undefined4 *)(prVar7 + 0x7ec) = 0;
  *(undefined4 *)(prVar7 + 0x7f0) = 0;
  prVar7[0x6f0] = (rglWidget_base)0x1;
  prVar7[0x6f1] = (rglWidget_base)0x0;
  *(undefined4 *)(prVar7 + 0x7f8) = 0xbf800000;
  *(undefined4 *)(prVar7 + 0x7fc) = 0x3f800000;
  *(undefined4 *)(prVar7 + 0x804) = 0xbf800000;
  *(undefined4 *)(prVar7 + 0x800) = 0x3f800000;
  *(undefined4 *)(prVar7 + 0x808) = 0x3f800000;
  *(undefined4 *)(prVar7 + 0x80c) = 0x447a0000;
  rglCamera::compute_clip_planes((rglCamera *)(prVar7 + 0x6f0));
  *(undefined8 *)(prVar7 + 0x818) = 0;
  *(undefined8 *)(prVar7 + 0x820) = 0;
  *(undefined8 *)(prVar7 + 0x830) = 0;
  *(undefined4 *)(prVar7 + 0x828) = 0;
  *(undefined4 *)(prVar7 + 0x82c) = 0;
  *(undefined4 *)(prVar7 + 0x838) = 0;
  *(undefined4 *)(prVar7 + 0x83c) = 0;
  *(undefined4 *)(prVar7 + 0x840) = 0;
  *(undefined4 *)(prVar7 + 0x844) = 0;
  *(rglWidget_base **)(this + 0x3d0) = prVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  plVar4 = *(long **)(this + 0x3d0);
  uVar2 = *(undefined4 *)(this + 0x1794);
  plVar5 = (long *)plVar4[0x5d];
  *(undefined4 *)((long)plVar4 + 0x1ac) = uVar2;
  *(undefined4 *)(plVar4 + 0x36) = uVar2;
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  local_d8 = *(float *)(this + 0x1794) + *(float *)(this + 0x1794);
  fStack_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.7) - local_d8;
  local_d8 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1790)) - local_d8;
  (**(code **)(**(long **)(this + 0x3d0) + 0xf0))(*(long **)(this + 0x3d0),&local_d8);
  prVar7 = ::operator_new(0x6c0);
                    /* try { // try from 00dd4546 to 00dd454a has its CatchHandler @ 00dd5d50 */
  rglWidget_base::rglWidget_base(prVar7);
  *(undefined ***)prVar7 = &PTR__rglScrollbar_widget_01417748;
                    /* try { // try from 00dd4560 to 00dd4564 has its CatchHandler @ 00dd5d4b */
  rglString::rglString((rglString *)(prVar7 + 0x318));
                    /* try { // try from 00dd4573 to 00dd4577 has its CatchHandler @ 00dd5d46 */
  rglString::rglString((rglString *)(prVar7 + 0x3b0));
                    /* try { // try from 00dd4582 to 00dd4586 has its CatchHandler @ 00dd5d41 */
  rglString::rglString((rglString *)(prVar7 + 0x448));
                    /* try { // try from 00dd4591 to 00dd4595 has its CatchHandler @ 00dd5d3c */
  rglString::rglString((rglString *)(prVar7 + 0x4e0));
                    /* try { // try from 00dd45a0 to 00dd45a4 has its CatchHandler @ 00dd5d37 */
  rglString::rglString((rglString *)(prVar7 + 0x578));
                    /* try { // try from 00dd45ac to 00dd45b0 has its CatchHandler @ 00dd5cf4 */
  rglString::rglString((rglString *)(prVar7 + 0x610));
  *(undefined4 *)(prVar7 + 0x314) = 0;
  *(undefined4 *)(prVar7 + 0x6a8) = 0;
  *(undefined4 *)(prVar7 + 0x6ac) = 0x3dcccccd;
  *(undefined4 *)(prVar7 + 0x6b0) = 0xbf800000;
  *(undefined4 *)(prVar7 + 0x304) = 0x3f800000;
  lVar11 = *(long *)(this + 0x3d0);
  *(undefined4 *)(prVar7 + 0x6b4) = 0;
  *(undefined4 *)(prVar7 + 0x6b8) = 0;
  *(rglWidget_base **)(lVar11 + 0x820) = prVar7;
  rglString::rglString((rglString *)&local_d8,"scrollbar_new_dark");
                    /* try { // try from 00dd4629 to 00dd462d has its CatchHandler @ 00dd5cef */
  rglString::rglString((rglString *)&local_178,"scrollbar_new_mid");
                    /* try { // try from 00dd463a to 00dd463e has its CatchHandler @ 00dd5cea */
  rglString::rglString((rglString *)&local_218,"scrollbar_new_light");
                    /* try { // try from 00dd464b to 00dd464f has its CatchHandler @ 00dd5ce5 */
  rglString::rglString(local_2b8,"slidebar_new_dark");
                    /* try { // try from 00dd465c to 00dd4660 has its CatchHandler @ 00dd5ce0 */
  rglString::rglString(local_358,"slidebar_new_mid");
                    /* try { // try from 00dd466d to 00dd4671 has its CatchHandler @ 00dd5cdb */
  rglString::rglString(local_3f8,"slidebar_new_light");
  lVar11 = *(long *)(*(long *)(this + 0x3d0) + 0x820);
  *(undefined4 *)(lVar11 + 0x314) = 0x3e6147ae;
                    /* try { // try from 00dd469f to 00dd4702 has its CatchHandler @ 00dd5c97 */
  rglString::operator=((rglString *)(lVar11 + 0x318),local_3f8);
  rglString::operator=((rglString *)(lVar11 + 0x3b0),local_358);
  rglString::operator=((rglString *)(lVar11 + 0x448),local_2b8);
  rglString::operator=((rglString *)(lVar11 + 0x4e0),(rglString *)&local_218);
  rglString::operator=((rglString *)(lVar11 + 0x578),(rglString *)&local_178);
  rglString::operator=((rglString *)(lVar11 + 0x610),(rglString *)&local_d8);
  rglString::~rglString(local_3f8);
  rglString::~rglString(local_358);
  rglString::~rglString(local_2b8);
  rglString::~rglString((rglString *)&local_218);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  fVar23 = *(float *)(this + 0x1790);
  fVar25 = *(float *)(this + 0x1794);
  plVar4 = *(long **)(*(long *)(this + 0x3d0) + 0x820);
  *(undefined4 *)(plVar4 + 0xd5) = 1;
  plVar5 = (long *)plVar4[0x5d];
  fVar3 = *(float *)(this + 0x1b4);
  *(float *)(plVar4 + 0x36) = fVar25;
  *(float *)((long)plVar4 + 0x1ac) = (fVar3 - fVar23 * 0.9) - fVar25;
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
  }
  if (*(code **)(*plVar4 + 0xe8) != rglWidget_base::update_children) {
    (**(code **)(*plVar4 + 0xe8))(plVar4);
  }
  fStack_d4 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.7) -
              (*(float *)(this + 0x1794) + *(float *)(this + 0x1794));
  local_d8 = *(float *)(this + 0x1790) * 0.8;
  (**(code **)(**(long **)(*(long *)(this + 0x3d0) + 0x820) + 0xf0))
            (*(long **)(*(long *)(this + 0x3d0) + 0x820),&local_d8);
  (**(code **)(*(long *)this + 0x1e8))(this,*(undefined8 *)(*(long *)(this + 0x3d0) + 0x820));
  fVar23 = (float)(ulong)(*(long *)(this + 0x1778) - *(long *)(this + 6000) >> 3) *
           *(float *)(this + 0x2d4) * 1.1;
  rglString::rglString((rglString *)&local_178,"_table");
                    /* try { // try from 00dd48c3 to 00dd48c7 has its CatchHandler @ 00dd5d8d */
  rglString::operator+(&local_d8,(rglString *)(this + 0x318),(rglString *)&local_178);
                    /* try { // try from 00dd48cd to 00dd48d1 has its CatchHandler @ 00dd5d85 */
  prVar7 = ::operator_new(0x3d0);
                    /* try { // try from 00dd48d8 to 00dd48dc has its CatchHandler @ 00dd5d7d */
  rglWidget_base::rglWidget_base(prVar7);
  *(undefined ***)prVar7 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00dd48ee to 00dd48f2 has its CatchHandler @ 00dd5d75 */
  rglString::rglString((rglString *)(prVar7 + 0x318));
  *(undefined8 *)(prVar7 + 0x3b0) = 0;
  *(undefined8 *)(prVar7 + 0x3b8) = 0;
  *(undefined8 *)(prVar7 + 0x3c0) = 0;
                    /* try { // try from 00dd491e to 00dd4922 has its CatchHandler @ 00dd5c48 */
  rglString::operator=((rglString *)(prVar7 + 0x318),(rglString *)&local_d8);
  *(undefined4 *)(prVar7 + 0x3c8) = 0;
  *(rglWidget_base **)(*(long *)(this + 0x3d0) + 0x830) = prVar7;
  rglString::~rglString((rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_178);
  plVar4 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
  plVar5 = (long *)plVar4[0x5d];
  *(undefined4 *)((long)plVar4 + 0x1ac) = 0;
  *(undefined4 *)(plVar4 + 0x36) = 0;
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
  }
  uVar19 = 0;
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  plVar4 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
  local_d8 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4);
  fStack_d4 = fVar23;
  (**(code **)(*plVar4 + 0xf0))(plVar4,&local_d8);
  lVar11 = *(long *)(this + 6000);
  uVar8 = *(long *)(this + 0x1778) - lVar11 >> 3;
  if (uVar8 != 0) {
    do {
      plVar4 = *(long **)(lVar11 + uVar19 * 8);
      fVar25 = *(float *)(this + 0x2d4);
      *(undefined4 *)((long)plVar4 + 0x1ac) = 0;
      plVar5 = (long *)plVar4[0x5d];
      *(float *)(plVar4 + 0x36) = fVar25 * 0.3 + (float)((uVar8 - 1) - uVar19) * fVar25 * 1.1;
      if (plVar5 == (long *)0x0) {
        *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
      }
      else {
        (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
      }
      lVar11 = *plVar4;
      if (*(code **)(lVar11 + 0xe8) == rglContainer_widget::update_children) {
        puVar17 = (undefined8 *)plVar4[0x76];
        if (puVar17 != (undefined8 *)plVar4[0x77]) {
          while( true ) {
            uVar24 = *puVar17;
            puVar17 = puVar17 + 1;
            (**(code **)(lVar11 + 0xe0))(plVar4,uVar24);
            if ((undefined8 *)plVar4[0x77] == puVar17) break;
            lVar11 = *plVar4;
          }
        }
      }
      else {
        (**(code **)(lVar11 + 0xe8))(plVar4);
      }
      plVar4 = *(long **)(*(long *)(this + 0x3d0) + 0x830);
      lVar11 = *(long *)(*(long *)(this + 6000) + uVar19 * 8);
      lVar16 = *plVar4;
      if (*(code **)(lVar16 + 0x1e8) == rglContainer_widget::add_child) {
        plVar5 = (long *)plVar4[0x77];
        if (plVar5 == (long *)plVar4[0x78]) {
          pvVar15 = (void *)plVar4[0x76];
          sVar12 = (long)plVar5 - (long)pvVar15;
          uVar8 = (long)sVar12 >> 3;
          if (uVar8 == 0) {
            uVar8 = 8;
LAB_00dd5a7a:
            pvVar13 = ::operator_new(uVar8);
            pvVar15 = (void *)plVar4[0x76];
            lVar16 = uVar8 + (long)pvVar13;
            sVar12 = plVar4[0x77] - (long)pvVar15;
          }
          else {
            uVar6 = uVar8 * 2;
            if ((uVar6 < uVar8) || (0x1fffffffffffffff < uVar6)) {
              uVar8 = 0xfffffffffffffff8;
              goto LAB_00dd5a7a;
            }
            if (uVar6 != 0) {
              uVar8 = uVar8 << 4;
              goto LAB_00dd5a7a;
            }
            lVar16 = 0;
            pvVar13 = (void *)0x0;
          }
          if ((long *)((long)pvVar13 + sVar12) != (long *)0x0) {
            *(long *)((long)pvVar13 + sVar12) = lVar11;
            pvVar15 = (void *)plVar4[0x76];
            sVar12 = plVar4[0x77] - (long)pvVar15;
          }
          if ((long)sVar12 >> 3 != 0) {
            pvVar13 = memmove(pvVar13,pvVar15,sVar12);
            pvVar15 = (void *)plVar4[0x76];
          }
          if (pvVar15 != (void *)0x0) {
            ::operator_delete(pvVar15);
          }
          plVar4[0x76] = (long)pvVar13;
          plVar4[0x77] = (long)pvVar13 + sVar12 + 8;
          plVar4[0x78] = lVar16;
          lVar16 = *plVar4;
        }
        else {
          lVar9 = 0;
          if (plVar5 != (long *)0x0) {
            *plVar5 = lVar11;
            lVar9 = plVar4[0x77];
            lVar16 = *plVar4;
          }
          plVar4[0x77] = lVar9 + 8;
        }
        *(long **)(lVar11 + 0x2e8) = plVar4;
        (**(code **)(lVar16 + 0xe0))(plVar4,lVar11);
      }
      else {
        (**(code **)(lVar16 + 0x1e8))(plVar4,lVar11);
      }
      uVar19 = uVar19 + 1;
      lVar11 = *(long *)(this + 6000);
      uVar8 = *(long *)(this + 0x1778) - lVar11 >> 3;
    } while (uVar19 < uVar8);
  }
  plVar4 = *(long **)(this + 0x3d0);
  (**(code **)(*plVar4 + 0x1e8))(plVar4,plVar4[0x106]);
  prVar1 = this + 0x1794;
  pcVar14 = *(code **)(*(long *)this + 0x150);
  local_218 = 0;
  local_214 = 0;
  rglString::rglString((rglString *)&local_d8,"mp_frame_a_v");
                    /* try { // try from 00dd4bf9 to 00dd4bfd has its CatchHandler @ 00dd5d70 */
  rglString::rglString((rglString *)&local_178,"mp_frame_a_h");
  local_3fc = 0;
                    /* try { // try from 00dd4c3b to 00dd4c3c has its CatchHandler @ 00dd5d6b */
  (*pcVar14)(this,&local_3fc,&local_178,&local_d8,&local_218,this + 0x1b4,prVar1);
  rglString::~rglString((rglString *)&local_178);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"white_plane");
                    /* try { // try from 00dd4c76 to 00dd4c82 has its CatchHandler @ 00dd5c31 */
  prVar10 = (rglMesh *)
            rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar10 = (rglMesh *)rglMesh::create_copy(prVar10);
  rglString::~rglString((rglString *)&local_d8);
  local_178 = *(float *)(this + 0x1794);
  fStack_d4 = *(float *)(this + 0x1b8) - local_178;
  local_d8 = *(float *)(this + 0x1b4) - local_178;
  local_174 = local_178;
  rglMesh::rescale_mesh_2d(prVar10,(rglVec2 *)&local_178,(rglVec2 *)&local_d8);
  if (prVar10[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0(prVar10);
  }
  lVar11 = *(long *)(prVar10 + 0x1c0);
  lVar16 = *(long *)(prVar10 + 0x1b8);
  if ((lVar11 - lVar16 >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      *(undefined4 *)(lVar16 + 0x3c) = 0x66000000;
      lVar16 = lVar16 + 0x48;
    } while (lVar11 != lVar16);
  }
  prVar10[0x2cc] = (rglMesh)0x1;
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
  rglMesh::add_mesh_aux
            (*(rglMesh **)(this + 0x1c8),prVar10,(rglMatrix_frame *)&local_d8,-1,0xffffffff,false);
  (**(code **)(*(long *)prVar10 + 8))(prVar10);
  if (*(long **)(this + 0x210) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x210) + 8))();
    *(undefined8 *)(this + 0x210) = 0;
  }
  prVar10 = ::operator_new(0x3d0);
                    /* try { // try from 00dd4e2c to 00dd4e30 has its CatchHandler @ 00dd5c0d */
  rglMesh::rglMesh(prVar10);
  if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
    if (*(long **)(this + 0x210) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x210) + 8))();
    }
    *(rglMesh **)(this + 0x210) = prVar10;
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,9,prVar10);
  }
  if (0 < *(int *)(this + 0x3d8)) {
    iVar21 = 0;
    local_418 = this + 0x1720;
    prVar20 = this + 0x1730;
    prVar22 = this + 0x1798;
    prVar18 = this + 0x3e0;
    do {
      prVar7 = ::operator_new(800);
      *(undefined ***)prVar7 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(prVar7 + 8) = 0;
      uVar24 = rgl_cur_msec;
      *(undefined4 *)(prVar7 + 0x18) = 0;
      *(undefined4 *)(prVar7 + 0x28) = 0;
      *(undefined4 *)(prVar7 + 0x38) = 0;
      *(undefined4 *)(prVar7 + 0x48) = 0;
      *(undefined4 *)(prVar7 + 0x58) = 0;
      *(undefined8 *)(prVar7 + 0x10) = uVar24;
      *(undefined8 *)(prVar7 + 0x20) = uVar24;
      *(undefined8 *)(prVar7 + 0x30) = uVar24;
      *(undefined8 *)(prVar7 + 0x40) = uVar24;
      *(undefined8 *)(prVar7 + 0x50) = uVar24;
      *(undefined8 *)(prVar7 + 0x60) = uVar24;
      *(undefined8 *)(prVar7 + 0x70) = uVar24;
      *(undefined4 *)(prVar7 + 0x68) = 0;
                    /* try { // try from 00dd4f31 to 00dd4f35 has its CatchHandler @ 00dd5d55 */
      rglString::rglString((rglString *)(prVar7 + 0xe8));
      uVar24 = rgl_cur_msec;
      *(undefined4 *)(prVar7 + 0x188) = 0;
      *(undefined8 *)(prVar7 + 400) = uVar24;
                    /* try { // try from 00dd4f55 to 00dd4f59 has its CatchHandler @ 00dd5c20 */
      rglString::rglString((rglString *)(prVar7 + 0x230));
      prVar7[0x198] = (rglWidget_base)0x1;
      *(undefined4 *)(prVar7 + 0x1a4) = 0;
      *(undefined4 *)(prVar7 + 0x1a8) = 0;
      *(undefined4 *)(prVar7 + 0x1ac) = 0;
      *(undefined4 *)(prVar7 + 0x1b0) = 0;
      *(undefined8 *)(prVar7 + 0x2e8) = 0;
      lVar11 = (&rgl_cur_msec)[*(int *)(prVar7 + 8)];
      *(undefined4 *)(prVar7 + 0x1c4) = 0;
      *(long *)(prVar7 + 0x10) = lVar11 + -100000;
      lVar11 = 0;
      do {
        *(undefined8 *)(prVar7 + lVar11 * 8 + 0x1c8) = 0;
        prVar7[lVar11 + 0x218] = (rglWidget_base)0x0;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 10);
      prVar7[0x218] = (rglWidget_base)0x1;
      prVar7[0x21c] = (rglWidget_base)0x1;
      *(undefined8 *)(prVar7 + 0x228) = 0;
      *(undefined4 *)(prVar7 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(prVar7 + 0x2cc) = 0;
      *(undefined4 *)(prVar7 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(prVar7 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(prVar7 + 0x2e0) = 0xff000000;
      *(undefined4 *)(prVar7 + 0x2e4) = 0xff000000;
      prVar7[0x2d8] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar7 + 0xd8) = 0;
      *(undefined4 *)(prVar7 + 0xdc) = 0;
      *(undefined4 *)(prVar7 + 0xe0) = 0;
      *(undefined4 *)(prVar7 + 0xe4) = 0;
      *(undefined8 *)(prVar7 + 0x2f0) = 0;
      *(undefined4 *)(prVar7 + 0x2f8) = 0;
      *(undefined4 *)(prVar7 + 0x2fc) = 0;
      *(undefined4 *)(prVar7 + 0x300) = 1;
      *(undefined4 *)(prVar7 + 0x304) = 0;
      *(undefined4 *)(prVar7 + 0x308) = 0;
      *(undefined4 *)(prVar7 + 0x30c) = 0x3f800000;
      prVar7[0x222] = (rglWidget_base)0x0;
      prVar7[0x223] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar7 + 0x1bc) = 0;
      *(undefined4 *)(prVar7 + 0x1c0) = 0;
      *(undefined4 *)(prVar7 + 0x1b4) = 0;
      *(undefined4 *)(prVar7 + 0x1b8) = 0;
      *(undefined4 *)(prVar7 + 0x78) = 0xbf800000;
      *(undefined4 *)(prVar7 + 0x7c) = 0xbf800000;
      *(undefined4 *)(prVar7 + 0x80) = 0xbf800000;
      fVar25 = 0.0;
      *(undefined4 *)(prVar7 + 0x84) = 0xbf800000;
      *(undefined4 *)(prVar7 + 0x88) = 0xbf800000;
      *(undefined4 *)(prVar7 + 0x8c) = 0xbf800000;
      prVar7[0xd0] = (rglWidget_base)0x0;
      prVar7[0xd1] = (rglWidget_base)0x0;
      prVar7[0xd2] = (rglWidget_base)0x0;
      prVar7[0xd3] = (rglWidget_base)0x0;
      prVar7[0xd4] = (rglWidget_base)0x0;
      prVar7[0xd5] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar7 + 0x19c) = 0x3f800000;
      *(undefined4 *)(prVar7 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar7 + 0x180) = 0;
      *(undefined4 *)(prVar7 + 0x310) = 0;
      *(undefined4 *)(prVar7 + 0x314) = 0;
      *(undefined ***)prVar7 = &PTR__rglSimple_button_01417558;
      prVar7[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(prVar7 + 0x31c) = 0;
      if (0 < iVar21) {
        fVar25 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)(prVar20 + -4);
      }
      *(undefined4 *)(prVar7 + 0x2dc) = 0x1010;
      local_3fc = 0x1010;
      fVar3 = *(float *)(this + 0x1794);
      *(float *)(prVar7 + 0x1b0) =
           (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.2) - fVar3;
      *(float *)(prVar7 + 0x1ac) = fVar3 + fVar25;
      *(undefined8 *)(prVar7 + 0x1a4) = *(undefined8 *)(prVar7 + 0x1ac);
      rglWidget_base::update_text(prVar7);
      lVar11 = *(long *)prVar7;
      local_3fc = 0xff55ff50;
      if (*(code **)(lVar11 + 0x188) == rglWidget_base::set_highlight_text_color) {
        *(undefined4 *)(prVar7 + 0x2e4) = 0xff55ff50;
      }
      else {
        (**(code **)(lVar11 + 0x188))(prVar7,&local_3fc);
        lVar11 = *(long *)prVar7;
      }
      fStack_d4 = *(float *)(this + 0x2d4) * 1.3;
      local_d8 = *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)prVar20 - fVar25;
      (**(code **)(lVar11 + 0xf0))(prVar7,&local_d8);
      lVar11 = *(long *)prVar7;
      fStack_d4 = *(float *)(this + 0x2d4) * 0.3;
      local_d8 = 0.0;
      if (*(code **)(lVar11 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)(prVar7 + 0x2dc) & 1) != 0) {
          *(uint *)(prVar7 + 0x2dc) = *(uint *)(prVar7 + 0x2dc) & 0xfffffffe;
        }
        *(ulong *)(prVar7 + 0x2c8) = (ulong)(uint)fStack_d4 << 0x20;
      }
      else {
        (**(code **)(lVar11 + 0x108))(prVar7,&local_d8);
        lVar11 = *(long *)prVar7;
      }
      if (*(code **)(lVar11 + 0x100) == rglWidget_base::set_text_size) {
        if ((*(uint *)(prVar7 + 0x2dc) & 2) != 0) {
          *(uint *)(prVar7 + 0x2dc) = *(uint *)(prVar7 + 0x2dc) & 0xfffffffd;
        }
        *(undefined8 *)(prVar7 + 0x2d0) = *(undefined8 *)(this + 0x2d0);
        if ((*(uint *)(prVar7 + 0x2dc) & 0x300) == 0x200) {
          local_d8 = 1.0;
          fStack_d4 = 0.75;
          (**(code **)(lVar11 + 0xf0))(prVar7,&local_d8);
        }
        if (((byte)prVar7[0x2dd] & 2) != 0) {
          uVar24 = (**(code **)(*(long *)prVar7 + 0x178))(prVar7);
          if (((byte)prVar7[0x2dd] & 1) == 0) {
            local_d8 = (float)uVar24;
          }
          else {
            local_d8 = *(float *)(prVar7 + 0x1b4);
          }
          fVar25 = (float)((ulong)uVar24 >> 0x20);
          fStack_d4 = fVar25;
          (**(code **)(*(long *)prVar7 + 0xf0))(prVar7,&local_d8);
          *(float *)(prVar7 + 0x2cc) = fVar25 - *(float *)(prVar7 + 0x2d4) * 0.63;
          (**(code **)(*(long *)prVar7 + 0x178))(prVar7);
        }
      }
      else {
        (**(code **)(lVar11 + 0x100))(prVar7,this + 0x2d0);
      }
      if (*(int *)(prVar18 + 0x994) < 1) {
        (**(code **)(*(long *)prVar7 + 0x198))(prVar7,prVar18);
      }
      else {
        prVar10 = (rglMesh *)
                  rglResource_manager::get_mesh
                            ((rglResource_manager *)rgl_rm,(rglString *)(prVar18 + 0x980));
        prVar10 = (rglMesh *)rglMesh::create_copy(prVar10);
        pcVar14 = *(code **)(*(long *)prVar7 + 0x120);
        if (pcVar14 == rglWidget_base::set_mesh) {
          rglMesh::rescale_mesh_2d(prVar10,(rglVec2 *)(prVar7 + 0x1bc),(rglVec2 *)(prVar7 + 0x1b4));
          lVar11 = *(long *)prVar7;
          pcVar14 = *(code **)(lVar11 + 0x130);
          if (pcVar14 != rglWidget_base::set_raw_mesh) goto LAB_00dd5808;
          if (*(long **)(prVar7 + 0x1c8) != (long *)0x0) {
            (**(code **)(**(long **)(prVar7 + 0x1c8) + 8))();
            lVar11 = *(long *)prVar7;
          }
          *(rglMesh **)(prVar7 + 0x1c8) = prVar10;
          pcVar14 = *(code **)(lVar11 + 0x30);
        }
        else {
LAB_00dd5808:
          (*pcVar14)(prVar7,0,prVar10);
          pcVar14 = *(code **)(*(long *)prVar7 + 0x30);
        }
        if (pcVar14 == rglWidget_base::add_tooltip) {
          rglString::operator=((rglString *)(prVar7 + 0xe8),(rglString *)prVar18);
        }
        else {
          (*pcVar14)(prVar7);
        }
      }
      *(rglWidget_base **)prVar22 = prVar7;
      lVar11 = *(long *)this;
      if (*(code **)(lVar11 + 0x1e8) == rglContainer_widget::add_child) {
        puVar17 = *(undefined8 **)(this + 0x3b8);
        if (puVar17 == *(undefined8 **)(this + 0x3c0)) {
          pvVar15 = *(void **)(this + 0x3b0);
          sVar12 = (long)puVar17 - (long)pvVar15;
          uVar8 = (long)sVar12 >> 3;
          if (uVar8 == 0) {
            uVar8 = 8;
LAB_00dd598f:
            pvVar13 = ::operator_new(uVar8);
            pvVar15 = *(void **)(this + 0x3b0);
            lVar11 = (long)pvVar13 + uVar8;
            sVar12 = *(long *)(this + 0x3b8) - (long)pvVar15;
            uVar8 = (long)sVar12 >> 3;
          }
          else {
            uVar19 = uVar8 * 2;
            if ((uVar19 < uVar8) || (0x1fffffffffffffff < uVar19)) {
              uVar8 = 0xfffffffffffffff8;
              goto LAB_00dd598f;
            }
            if (uVar19 != 0) {
              uVar8 = uVar8 << 4;
              goto LAB_00dd598f;
            }
            lVar11 = 0;
            pvVar13 = (void *)0x0;
          }
          if ((undefined8 *)((long)pvVar13 + sVar12) != (undefined8 *)0x0) {
            *(undefined8 *)((long)pvVar13 + sVar12) = prVar7;
          }
          if (uVar8 == 0) {
            lVar16 = (long)pvVar13 + sVar12 + 8;
            if (pvVar15 != (void *)0x0) goto LAB_00dd59f3;
          }
          else {
            pvVar13 = memmove(pvVar13,pvVar15,sVar12);
            lVar16 = (long)pvVar13 + sVar12 + 8;
LAB_00dd59f3:
            ::operator_delete(pvVar15);
          }
          *(void **)(this + 0x3b0) = pvVar13;
          *(long *)(this + 0x3b8) = lVar16;
          *(long *)(this + 0x3c0) = lVar11;
          lVar11 = *(long *)this;
        }
        else {
          lVar16 = 0;
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = prVar7;
            lVar16 = *(long *)(this + 0x3b8);
            lVar11 = *(long *)this;
          }
          *(long *)(this + 0x3b8) = lVar16 + 8;
        }
        *(rglTable_widget **)(prVar7 + 0x2e8) = this;
        (**(code **)(lVar11 + 0xe0))(this,prVar7);
      }
      else {
        (**(code **)(lVar11 + 0x1e8))(this,prVar7);
      }
      if (*local_418 == (rglTable_widget)0x0) {
        plVar4 = *(long **)prVar22;
        if (*(code **)(*plVar4 + 0x1b8) == rglButton_base::hide) {
          *(undefined1 *)((long)plVar4 + 0x222) = 0;
          *(uint *)((long)plVar4 + 0x1c4) = *(uint *)((long)plVar4 + 0x1c4) | 1;
        }
        else {
          (**(code **)(*plVar4 + 0x1b8))();
        }
      }
      else {
        local_3fc = 0xff000000;
        local_400 = *(float *)(this + 0x1b8) - *(float *)(this + 0x1794);
        local_408 = 1;
        local_404 = *(float *)(this + 0x1794) +
                    *(float *)(*(long *)(this + 0x3d0) + 0x1b4) * *(float *)prVar20;
        rglMesh::add_pixel_line
                  (*(rglMesh **)(this + 0x210),&local_408,(rglVec2 *)(this + 0x1a4),&local_404,
                   (float *)prVar1,&local_400,&local_3fc);
        this[0x221] = (rglTable_widget)0x1;
      }
      iVar21 = iVar21 + 1;
      prVar20 = prVar20 + 4;
      prVar22 = prVar22 + 8;
      local_418 = local_418 + 1;
      prVar18 = prVar18 + 0x98;
    } while (iVar21 < *(int *)(this + 0x3d8));
  }
  local_42c = 0.0;
  local_3fc = 0xff000000;
  local_408 = 0;
  local_400 = (*(float *)(this + 0x1b4) - *(float *)(this + 0x1794)) - *(float *)(this + 0x1790);
  local_404 = (*(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 1.6) -
              *(float *)(this + 0x1794);
  rglMesh::add_pixel_line
            (*(rglMesh **)(this + 0x210),&local_408,(rglVec2 *)(this + 0x1a4),&local_404,
             (float *)prVar1,&local_400,&local_3fc);
  this[0x221] = (rglTable_widget)0x1;
  plVar4 = *(long **)(this + 0x3d0);
  plVar5 = (long *)plVar4[0x5d];
  fVar25 = *(float *)(plVar4 + 0x37) - fVar23;
  if (*(float *)(plVar4 + 0x37) - fVar23 <= 0.0) {
    fVar25 = local_42c;
  }
  *(float *)(plVar4 + 0x36) = fVar25 + *(float *)(plVar4 + 0x36);
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)((long)plVar4 + 0x1a4) = *(undefined8 *)((long)plVar4 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,plVar4);
  }
  (**(code **)(*plVar4 + 0xe8))(plVar4);
  plVar4 = *(long **)(this + 0x3d0);
  fStack_d4 = fVar23;
  if (*(float *)(plVar4 + 0x37) <= fVar23) {
    fStack_d4 = *(float *)(plVar4 + 0x37);
  }
  local_d8 = *(float *)((long)plVar4 + 0x1b4);
  (**(code **)(*plVar4 + 0xf0))(plVar4,&local_d8);
  rglScrollable_widget::update_sliders(*(rglScrollable_widget **)(this + 0x3d0));
  (**(code **)(*(long *)this + 0x1e8))(this,*(undefined8 *)(this + 0x3d0));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

