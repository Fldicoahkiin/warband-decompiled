// Character_window::setup_face_scene()  Linux 0xf82c20

/* Character_window::setup_face_scene() */

void __thiscall Character_window::setup_face_scene(Character_window *this)

{
  vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *this_00;
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  rglWidget_base *prVar4;
  rglMesh *this_01;
  undefined8 uVar5;
  rglScene_widget *this_02;
  rglScene *prVar6;
  undefined4 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  rglCamera *this_03;
  rglScene_widget *prVar12;
  Face_instance *this_04;
  long in_FS_OFFSET;
  bool bVar13;
  byte bVar14;
  float fVar15;
  int local_10c;
  rglMeta_mesh *local_108;
  rglMeta_mesh *local_100;
  rglMeta_mesh *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  long local_30;
  
  bVar14 = 0;
  *(undefined8 *)(this + 0x8b0) = 0;
  *(undefined8 *)(this + 0x8b8) = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_10c = DAT_040f3f14;
  if (DAT_040f3f14 < 0) {
    this_02 = ::operator_new(0x648);
                    /* try { // try from 00f82e30 to 00f82e34 has its CatchHandler @ 00f83515 */
    rglScene_widget::rglScene_widget(this_02);
    rglString::rglString((rglString *)&local_c8,"char_i_character");
                    /* try { // try from 00f82e4d to 00f82e51 has its CatchHandler @ 00f83513 */
    FUN_00ebb570(this_02,(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    prVar6 = *(rglScene **)(this + 0x608);
    if (prVar6 != (rglScene *)0x0) {
      rglScene::~rglScene(prVar6);
      ::operator_delete(prVar6);
      *(undefined8 *)(this + 0x608) = 0;
    }
    local_d8 = 0xc2a00000;
    local_d4 = 0xc2a00000;
    local_c8 = 0x42a00000;
    uStack_c4 = 0x42a00000;
    local_f0 = (rglMeta_mesh *)((ulong)local_f0._4_4_ << 0x20);
    local_e8 = (rglMeta_mesh *)((ulong)local_e8._4_4_ << 0x20);
    local_e0 = (rglMeta_mesh *)((ulong)local_e0._4_4_ << 0x20);
    prVar6 = ::operator_new(0x3f8);
                    /* try { // try from 00f82ee0 to 00f82ee4 has its CatchHandler @ 00f834d2 */
    rglScene::rglScene(prVar6,(rglVec2 *)&local_d8,(rglVec2 *)&local_c8,(int *)&local_f0,
                       (int *)&local_e8,(int *)&local_e0);
    *(undefined4 *)(prVar6 + 0xa0) = 0x3e6b851f;
    *(undefined4 *)(prVar6 + 0xa4) = 0x3e800000;
    *(undefined4 *)(prVar6 + 0xa8) = 0x3e8a3d71;
    *(undefined4 *)(prVar6 + 0xac) = 0x3f800000;
    uVar5 = *(undefined8 *)(prVar6 + 0xa0);
    uVar2 = *(undefined8 *)(prVar6 + 0xa8);
    *(rglScene **)(this + 0x608) = prVar6;
    prVar6[0x180] = (rglScene)0x1;
    *(undefined4 *)(prVar6 + 0x174) = 0;
    *(undefined4 *)(prVar6 + 0x178) = 0x40a00000;
    *(undefined8 *)(prVar6 + 0xb8) = uVar2;
    *(undefined8 *)(prVar6 + 0xb0) = uVar5;
    *(undefined4 *)(prVar6 + 0x17c) = 0xff221815;
    *(undefined4 *)(prVar6 + 0x184) = 0x3f19999a;
    this_03 = (rglCamera *)(this + 0x618);
    puVar7 = (undefined4 *)rglScene::add_light(prVar6);
    prVar6 = *(rglScene **)(this + 0x608);
    *puVar7 = 2;
    puVar7[1] = 0x3dcccccd;
    puVar7[2] = 0x3e19999a;
    puVar7[3] = 0x3e4ccccd;
    puVar7[5] = 0x3dcccccd;
    puVar7[6] = 0x3e19999a;
    puVar7[7] = 0x3e4ccccd;
    puVar7[0x15] = 0x41a00000;
    puVar7[9] = 0xc0000000;
    puVar7[10] = 0xc0000000;
    puVar7[0xb] = 0x41400000;
    puVar7[0x11] = 0xbf000000;
    puVar7[0x12] = 0x80000000;
    puVar7[0x13] = 0xbf800000;
    puVar7 = (undefined4 *)rglScene::add_light(prVar6);
    puVar7[1] = 0x3ee66666;
    puVar7[2] = 0x3ed70a3d;
    puVar7[3] = 0x3ecccccd;
    puVar7[5] = 0x3ecccccd;
    puVar7[6] = 0x3ecccccd;
    puVar7[7] = 0x3ecccccd;
    puVar7[9] = 0x40000000;
    puVar7[10] = 0x40000000;
    puVar7[0xb] = 0x40000000;
    puVar7[0x11] = 0x3f19999a;
    puVar7[0x12] = 0xbf800000;
    puVar7[0x13] = 0xc0000000;
    *puVar7 = 2;
    puVar7[0x15] = 0x41a00000;
    uVar5 = *(undefined8 *)(this + 0x608);
    *(uint *)(this_02 + 0x53c) = *(uint *)(this_02 + 0x53c) | 0x1200;
    *(undefined8 *)(this_02 + 0x318) = uVar5;
    *(undefined4 *)(this_02 + 0x540) = 0xff221815;
    fVar15 = (*(float *)(this_02 + 0x1b8) / *(float *)(this_02 + 0x1b4)) * DAT_020c0098;
    *(undefined4 *)(this + 0x720) = 0xbaac8f40;
    *(undefined4 *)(this + 0x738) = 0x3e860a92;
    *(undefined4 *)(this + 0x724) = 0x3aac8f40;
    this[0x618] = (Character_window)0x1;
    *(undefined4 *)(this + 0x730) = 0x3c23d70a;
    *(undefined4 *)(this + 0x734) = 0x41a00000;
    *(float *)(this + 0x72c) = fVar15 * -0.001316525;
    *(float *)(this + 0x728) = fVar15 * 0.001316525;
    rglCamera::compute_clip_planes(this_03);
    *(undefined4 *)(this + 0x6e0) = 0x3f800000;
    *(undefined4 *)(this + 0x6e4) = 0;
    *(undefined4 *)(this + 0x6e8) = 0;
    *(undefined4 *)(this + 0x6f0) = 0;
    *(undefined4 *)(this + 0x6f4) = 0x3f800000;
    *(undefined4 *)(this + 0x6f8) = 0;
    *(undefined4 *)(this + 0x700) = 0;
    *(undefined4 *)(this + 0x704) = 0;
    *(undefined4 *)(this + 0x708) = 0x3f800000;
    *(undefined4 *)(this + 0x710) = 0;
    *(undefined4 *)(this + 0x714) = 0;
    *(undefined4 *)(this + 0x718) = 0x3f99999a;
    rglCamera::compute_clip_planes(this_03);
    *(undefined4 *)(this + 0x740) = 0;
    *(undefined4 *)(this + 0x744) = 0;
    *(undefined4 *)(this + 0x748) = 0;
    prVar12 = this_02 + 0x3d8;
    for (lVar9 = 0x25; lVar9 != 0; lVar9 = lVar9 + -1) {
      *(undefined8 *)prVar12 = *(undefined8 *)this_03;
      this_03 = this_03 + (ulong)bVar14 * -0x10 + 8;
      prVar12 = prVar12 + (ulong)bVar14 * -0x10 + 8;
    }
    *(undefined4 *)(this + 0x750) = 0xbe99999a;
    *(undefined4 *)(this + 0x754) = 0xbdb851ec;
    *(undefined4 *)(this + 0x758) = 0x3f333333;
    plVar8 = (long *)rglScene::add_entity(*(rglScene **)(this + 0x608),9);
    local_c8 = 0x3f800000;
    uStack_c4 = 0;
    local_c0 = 0;
    local_b8 = 0;
    uStack_b4 = 0x3f800000;
    local_b0 = 0;
    local_a8 = 0;
    uStack_a4 = 0;
    local_a0 = 0x3f800000;
    local_98 = 0;
    local_90 = 0;
    uStack_94 = 0xbdf5c28f;
    local_e0._0_4_ = -0.2;
    rglMat3::rotate_about_forward((rglMat3 *)&local_c8,(float *)&local_e0);
    local_e0 = (rglMeta_mesh *)CONCAT44(local_e0._4_4_,0x3dcccccd);
    rglMat3::rotate_about_side((rglMat3 *)&local_c8,(float *)&local_e0);
    if (*(code **)(*plVar8 + 0xc0) == rglEntity::reset_frame) {
      plVar8[0xd] = CONCAT44(uStack_c4,local_c8);
      plVar8[0xe] = CONCAT44(uStack_bc,local_c0);
      plVar8[0xf] = CONCAT44(uStack_b4,local_b8);
      plVar8[0x10] = CONCAT44(uStack_ac,local_b0);
      plVar8[0x11] = CONCAT44(uStack_a4,local_a8);
      plVar8[0x12] = CONCAT44(uStack_9c,local_a0);
      plVar8[0x13] = CONCAT44(uStack_94,local_98);
      *(undefined1 *)((long)plVar8 + 0x171) = 1;
      plVar8[0x14] = CONCAT44(uStack_8c,local_90);
    }
    else {
      (**(code **)(*plVar8 + 0xc0))(plVar8,(rglString *)&local_c8);
    }
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))(*(long **)(this + 0x150),this_02);
    if (*(int *)(this + 0x5fc) == -1) {
      local_108 = (rglMeta_mesh *)0x0;
      local_100 = (rglMeta_mesh *)0x0;
      local_f8 = (rglMeta_mesh *)0x0;
      lVar9 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
      DAT_0215a688 = *(uint *)(lVar9 + 0x268) & 0xf;
      if (DAT_0215a6b0 <= (int)DAT_0215a688) {
        DAT_0215a688 = DAT_0215a6b0 - 1;
      }
      Face_generator::set_numeric_key((Face_generator *)&face_gen,(ulonglong *)(lVar9 + 0x600));
      iVar11 = DAT_0215a694;
      this_04 = (Face_instance *)((long)(int)DAT_0215a688 * 0x478 + DAT_0215a698);
      bVar13 = module_ini_options._368_4_ != 0;
      (&DAT_0215a6b4)[*(int *)(this_04 + 0x168) + -1] = 0x3f800000;
      iVar3 = DAT_0215a68c;
      if (bVar13) {
        lVar10 = (long)DAT_0215a694 * 0x150 + *(long *)(this_04 + 0x428);
        lVar9 = *(long *)(lVar10 + 0xb0);
        iVar3 = *(int *)(lVar9 + ((ulong)(long)DAT_0215a68c %
                                 (ulong)(*(long *)(lVar10 + 0xb8) - lVar9 >> 2)) * 4);
        iVar11 = DAT_0215a694;
      }
      this_00 = (vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(plVar8 + 0x21);
      Face_instance::build_meta_mesh
                (this_04,&local_108,&local_100,&local_f8,(float *)&DAT_0215a6b4,DAT_0215a684,
                 face_gen,iVar11,iVar3,DAT_0215a7b0,DAT_0215a7b4,false);
      (**(code **)(*plVar8 + 0xb0))(plVar8);
      local_f0 = local_108;
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                (this_00,(rglMeta_mesh **)&local_f0);
      (**(code **)(*plVar8 + 0x28))(plVar8);
      if (local_f8 != (rglMeta_mesh *)0x0) {
        local_e8 = local_f8;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  (this_00,(rglMeta_mesh **)&local_e8);
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
      if (local_100 != (rglMeta_mesh *)0x0) {
        local_e0 = local_100;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  (this_00,(rglMeta_mesh **)&local_e0);
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
    }
  }
  else if (*(int *)(this + 0x5fc) == -1) {
    prVar4 = ::operator_new(0x318);
                    /* try { // try from 00f82cb0 to 00f82cb4 has its CatchHandler @ 00f834d7 */
    rglWidget_base::rglWidget_base(prVar4);
    *(rglWidget_base **)(this + 0x8b8) = prVar4;
    rglString::rglString((rglString *)&local_c8,"char_i_character_shadow");
                    /* try { // try from 00f82cd8 to 00f82cdc has its CatchHandler @ 00f83501 */
    FUN_00ebb570(*(undefined8 *)(this + 0x8b8),(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    pcVar1 = *(code **)(**(long **)(this + 0x8b8) + 0x120);
    rglString::rglString((rglString *)&local_c8,"character_window_shadow");
                    /* try { // try from 00f82d0b to 00f82d26 has its CatchHandler @ 00f834fc */
    this_01 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_c8);
    uVar5 = rglMesh::create_copy(this_01);
    (*pcVar1)(*(undefined8 *)(this + 0x8b8),0,uVar5);
    rglString::~rglString((rglString *)&local_c8);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x8b8));
    prVar4 = ::operator_new(800);
                    /* try { // try from 00f82d56 to 00f82d5a has its CatchHandler @ 00f8351c */
    rglWidget_base::rglWidget_base(prVar4);
    *(undefined4 *)(prVar4 + 0x314) = 0;
    prVar4[0x222] = (rglWidget_base)0x0;
    prVar4[0x318] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar4 + 0x31c) = 0;
    *(undefined ***)prVar4 = &PTR__rglImage_button_widget_0142f598;
    *(rglWidget_base **)(this + 0x8b0) = prVar4;
    rglString::rglString((rglString *)&local_c8,"char_i_character");
                    /* try { // try from 00f82dab to 00f82daf has its CatchHandler @ 00f8351a */
    FUN_00ebb570(*(undefined8 *)(this + 0x8b0),(rglString *)&local_c8);
    rglString::~rglString((rglString *)&local_c8);
    pcVar1 = *(code **)(**(long **)(this + 0x8b0) + 0x130);
    uVar5 = Tableau_manager::create_tableau_mesh
                      ((Tableau_manager *)&tableau_manager,&local_10c,(int *)(this + 0x18));
    (*pcVar1)(*(undefined8 *)(this + 0x8b0),0,uVar5);
    (**(code **)(**(long **)(this + 0x150) + 0x1e8))
              (*(long **)(this + 0x150),*(undefined8 *)(this + 0x8b0));
    adjust_character_image_ratio(this,*(rglWidget_base **)(this + 0x8b0),&local_10c,true);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

