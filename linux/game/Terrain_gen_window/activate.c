// Terrain_gen_window::activate()  Linux 0xf793d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Terrain_gen_window::activate() */

void __thiscall Terrain_gen_window::activate(Terrain_gen_window *this)

{
  uint *puVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  rglContainer_widget *this_00;
  rglMesh *prVar8;
  long lVar9;
  rglWidget_base *prVar10;
  rglMesh *prVar11;
  undefined8 uVar12;
  rglScene *this_01;
  long *plVar13;
  Terrain_gen_window *pTVar14;
  undefined4 *puVar15;
  code *pcVar16;
  undefined **ppuVar17;
  char *pcVar18;
  rglCamera *prVar19;
  Terrain_gen_window *pTVar20;
  ulong uVar21;
  int iVar22;
  long in_FS_OFFSET;
  byte bVar23;
  float fVar24;
  float local_1dc;
  int local_1d8 [2];
  rglWidget_base *local_1d0;
  undefined4 local_1c8;
  float local_1c4;
  undefined4 local_128;
  float local_124;
  undefined8 local_88;
  undefined4 local_80;
  long local_40;
  
  bVar23 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pTVar20 = this + 0x178;
  do {
    pTVar14 = pTVar20 + 4;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *(uint *)pTVar20 = vc_rand_seed >> 0x10 & 0x7fff;
    pTVar20 = pTVar14;
  } while (this + 0x184 != pTVar14);
  puVar15 = &DAT_0215bc10;
  puVar4 = &DAT_03112fb8;
  do {
    puVar6 = puVar4 + 0x19;
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    *(undefined8 *)(puVar15 + 4) = 0;
    *(undefined8 *)(puVar15 + 6) = 0;
    puVar15[8] = 0x3f800000;
    puVar5 = puVar4;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar4 = puVar5 + 5;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5 = puVar4;
    } while (puVar4 != puVar6);
    puVar15 = puVar15 + 0x30;
  } while (puVar4 != (undefined8 *)&DAT_03113b70);
  puVar4 = (undefined8 *)&terrain_gen;
  do {
    puVar4[0x1f6e72] = 0;
    puVar4[0x1f6e73] = 0;
    puVar6 = puVar4 + 5;
    puVar4[0x1f6e74] = 0;
    puVar4[0x1f6e75] = 0;
    puVar4[0x1f6e76] = 0;
    puVar4 = puVar6;
  } while (puVar6 != &DAT_0215bc28);
  DAT_030ee548 = 0;
  _DAT_030ee55c = 0;
  DAT_030edd18 = 0;
  _DAT_030edd2c = 0;
  DAT_030ee130 = 0;
  _DAT_030ee144 = 0;
  DAT_030ee960 = 0;
  _DAT_030ee974 = 0;
  DAT_03112e0c = 0;
  DAT_03112e10 = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x160) = 0x43160000;
  *(undefined4 *)(this + 0x164) = 0x43160000;
  *(undefined4 *)(this + 0x168) = 0x42c80000;
  *(undefined4 *)(this + 0x16c) = 0x3f000000;
  *(undefined4 *)(this + 0x174) = 0x1e;
  *(undefined4 *)(this + 0x170) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x184) = 3;
  *(undefined4 *)(this + 0x188) = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  rglString::rglString((rglString *)&local_128,"terrain_gen");
                    /* try { // try from 00f79612 to 00f79616 has its CatchHandler @ 00f7aaee */
  uVar7 = widget_create_root_window((rglString *)&local_128,false);
  *(undefined8 *)(this + 400) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_1c8,"_board");
                    /* try { // try from 00f79655 to 00f79659 has its CatchHandler @ 00f7ab30 */
  rglString::operator+
            (&local_128,(rglString *)(*(long *)(this + 400) + 0x318),(rglString *)&local_1c8);
                    /* try { // try from 00f7965f to 00f79663 has its CatchHandler @ 00f7aae4 */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f79672 to 00f79676 has its CatchHandler @ 00f7aadf */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_128);
  *(undefined ***)this_00 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + 0x2f0) = this_00;
  rglString::~rglString((rglString *)&local_128);
  rglString::~rglString((rglString *)&local_1c8);
  plVar13 = *(long **)(this + 0x2f0);
  plVar2 = (long *)plVar13[0x5d];
  *(undefined4 *)((long)plVar13 + 0x1ac) = 0x3f000000;
  *(undefined4 *)(plVar13 + 0x36) = 0;
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar13 + 0x1a4) = *(undefined8 *)((long)plVar13 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar13);
  }
  (**(code **)(*plVar13 + 0xe8))(plVar13);
  local_128 = 0x3f000000;
  local_124 = 0.75;
  (**(code **)(**(long **)(this + 0x2f0) + 0xf0))(*(long **)(this + 0x2f0),&local_128);
  rglString::rglString((rglString *)&local_128,"facegen_board");
                    /* try { // try from 00f79731 to 00f7973d has its CatchHandler @ 00f7abc3 */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
  uVar7 = rglMesh::create_copy(prVar8);
  rglString::~rglString((rglString *)&local_128);
  (**(code **)(**(long **)(this + 0x2f0) + 0x120))(*(long **)(this + 0x2f0),0,uVar7);
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x198);
  rglString::rglString((rglString *)&local_128,"");
                    /* try { // try from 00f79795 to 00f79796 has its CatchHandler @ 00f7abbe */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128);
  rglString::~rglString((rglString *)&local_128);
  local_128 = 0x3ca3d70a;
  local_124 = 0.02;
  (**(code **)(**(long **)(this + 0x2f0) + 0x100))(*(long **)(this + 0x2f0),&local_128);
  local_1d0 = *(rglWidget_base **)(this + 0x2f0);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 400) + 0x3b0),&local_1d0);
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3e75c28f;
  local_1c4 = 0.62;
  rglString::rglString((rglString *)&local_128,"Shade occluded:");
                    /* try { // try from 00f79840 to 00f79841 has its CatchHandler @ 00f7abb9 */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"disabled");
                    /* try { // try from 00f79888 to 00f7988c has its CatchHandler @ 00f7abb4 */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.36,0.62,0.03)
  ;
  *(undefined8 *)(this + 0x3c0) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  *(undefined4 *)(*(long *)(this + 0x3c0) + 0x31c) = 1;
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3c23d70a;
  local_1c4 = 0.62;
  rglString::rglString((rglString *)&local_128,"Place river:");
                    /* try { // try from 00f798f9 to 00f798fa has its CatchHandler @ 00f7abaf */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"place river");
                    /* try { // try from 00f79941 to 00f79945 has its CatchHandler @ 00f7abaa */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.1,0.62,0.03);
  *(undefined8 *)(this + 0x3d0) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  *(undefined4 *)(*(long *)(this + 0x3d0) + 0x31c) = 1;
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3e75c28f;
  local_1c4 = 0.58;
  rglString::rglString((rglString *)&local_128,"Disable grass:");
                    /* try { // try from 00f799b2 to 00f799b3 has its CatchHandler @ 00f7aba5 */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"3dgrass");
                    /* try { // try from 00f799fa to 00f799fe has its CatchHandler @ 00f7aba0 */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.36,0.58,0.03)
  ;
  *(undefined8 *)(this + 0x3c8) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  *(undefined4 *)(*(long *)(this + 0x3c8) + 0x31c) = 1;
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3c23d70a;
  local_1c4 = 0.58;
  rglString::rglString((rglString *)&local_128,"Deep water:");
                    /* try { // try from 00f79a6b to 00f79a6c has its CatchHandler @ 00f7ab9b */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"deep water");
                    /* try { // try from 00f79ab3 to 00f79ab7 has its CatchHandler @ 00f7ab96 */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.1,0.58,0.03);
  *(undefined8 *)(this + 0x3d8) = uVar7;
  pTVar20 = this + 0x390;
  iVar22 = 0;
  rglString::~rglString((rglString *)&local_128);
  pcVar18 = "terrain seed";
  *(undefined4 *)(*(long *)(this + 0x3d8) + 0x31c) = 1;
  local_1dc = 0.0;
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c4 = 0.07;
  while( true ) {
    local_1c8 = 0x3cf5c28f;
    rglString::rglString((rglString *)&local_128,pcVar18);
                    /* try { // try from 00f79b9c to 00f79b9d has its CatchHandler @ 00f7ab91 */
    (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
    rglString::~rglString((rglString *)&local_128);
    rglString::rglString((rglString *)&local_128,"randomize");
                    /* try { // try from 00f79bf6 to 00f79bfa has its CatchHandler @ 00f7ab8c */
    lVar9 = create_medium_button
                      (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.38,
                       local_1dc + 0.06,0.03);
    *(long *)(pTVar20 + 0x18) = lVar9;
    rglString::~rglString((rglString *)&local_128);
    prVar10 = ::operator_new(0x338);
                    /* try { // try from 00f79c1d to 00f79c21 has its CatchHandler @ 00f7ab87 */
    rglWidget_base::rglWidget_base(prVar10);
    uVar7 = rgl_cur_msec;
    *(undefined4 *)(prVar10 + 0x314) = 0;
    prVar10[0x222] = (rglWidget_base)0x0;
    *(undefined ***)prVar10 = &PTR__rglText_box_01417b58;
    *(undefined8 *)(prVar10 + 800) = uVar7;
    *(undefined4 *)(prVar10 + 0x318) = 0;
    prVar10[0x330] = (rglWidget_base)0x0;
    prVar10[0x328] = (rglWidget_base)0x0;
    prVar10[0x329] = (rglWidget_base)0x0;
    prVar10[0x32a] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar10 + 0x32c) = 0x1c;
    *(rglWidget_base **)pTVar20 = prVar10;
    local_128 = 0x3dcccccd;
    local_124 = local_1dc + 0.06;
    rglWidget_base::set_position(prVar10,(rglVec2 *)&local_128);
    local_128 = 0x3e666666;
    local_124 = 0.025;
    (**(code **)(**(long **)pTVar20 + 0xf0))(*(long **)pTVar20,&local_128);
    rglString::rglString((rglString *)&local_128,"party_button");
                    /* try { // try from 00f79cf4 to 00f79d00 has its CatchHandler @ 00f7ab82 */
    prVar8 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
    prVar8 = (rglMesh *)rglMesh::create_copy(prVar8);
    rglString::~rglString((rglString *)&local_128);
    rglString::rglString((rglString *)&local_128,"party_button_down");
                    /* try { // try from 00f79d30 to 00f79d3c has its CatchHandler @ 00f7ab7d */
    prVar11 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
    prVar11 = (rglMesh *)rglMesh::create_copy(prVar11);
    rglString::~rglString((rglString *)&local_128);
    rglMesh::scale_vertices(prVar8,0.4166667);
    rglMesh::scale_vertices(prVar11,0.4166667);
    plVar13 = *(long **)pTVar20;
    if (*(code **)(*plVar13 + 0x130) == rglWidget_base::set_raw_mesh) {
      if ((long *)plVar13[0x3d] != (long *)0x0) {
        (**(code **)(*(long *)plVar13[0x3d] + 8))();
      }
      plVar13[0x3d] = (long)prVar8;
    }
    else {
      (**(code **)(*plVar13 + 0x130))(plVar13,4,prVar8);
    }
    plVar13 = *(long **)pTVar20;
    if (*(code **)(*plVar13 + 0x130) == rglWidget_base::set_raw_mesh) {
      if ((long *)plVar13[0x3c] != (long *)0x0) {
        (**(code **)(*(long *)plVar13[0x3c] + 8))();
      }
      plVar13[0x3c] = (long)prVar11;
    }
    else {
      (**(code **)(*plVar13 + 0x130))(plVar13,3,prVar11);
    }
    iVar22 = iVar22 + 1;
    (**(code **)(**(long **)(this + 0x2f0) + 0x1e8))(*(long **)(this + 0x2f0),*(long *)pTVar20);
    if (iVar22 == 3) break;
    pcVar18 = "river seed";
    pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
    if (iVar22 != 1) {
      pcVar18 = "flora seed";
    }
    pTVar20 = pTVar20 + 8;
    local_1dc = (float)iVar22 * 0.04;
    local_1c4 = local_1dc + 0.07;
  }
  uVar21 = 0;
  do {
    switch(uVar21 & 0xffffffff) {
    default:
      local_88 = (ulong)local_88._7_1_ << 0x38;
      local_88 = CONCAT26(local_88._6_2_,0x7820657a6953);
      break;
    case 1:
      local_88 = (ulong)local_88._7_1_ << 0x38;
      local_88 = CONCAT26(local_88._6_2_,0x7920657a6953);
      break;
    case 2:
      local_80 = 0x746867;
      local_88 = 0x696568206c6c6948;
      break;
    case 3:
      local_88 = (ulong)local_88._7_1_ << 0x38;
      local_88 = CONCAT26(local_88._6_2_,0x79656c6c6156);
      break;
    case 4:
      local_80 = (uint)local_80._3_1_ << 0x18;
      local_88 = 0x656e646567677552;
      local_80 = CONCAT22(local_80._2_2_,0x7373);
      break;
    case 5:
      local_80 = (uint)local_80._3_1_ << 0x18;
      local_88 = 0x6974617465676556;
      local_80 = CONCAT22(local_80._2_2_,0x6e6f);
    }
    pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
    local_1c8 = 0x3d4ccccd;
    fVar24 = (float)(int)uVar21 * 0.04;
    local_1c4 = fVar24 + 0.2;
    rglString::rglString((rglString *)&local_128,(char *)&local_88);
                    /* try { // try from 00f79ebd to 00f79ebe has its CatchHandler @ 00f7ab78 */
    (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
    rglString::~rglString((rglString *)&local_128);
    plVar13 = *(long **)(this + 0x2f0);
    prVar10 = ::operator_new(0x328);
                    /* try { // try from 00f79ef7 to 00f79efb has its CatchHandler @ 00f7ab73 */
    rglWidget_base::rglWidget_base(prVar10);
    *(undefined ***)prVar10 = &PTR__rglSlider_widget_0142fbe8;
    *(undefined4 *)(prVar10 + 0x314) = 0;
    *(undefined4 *)(prVar10 + 0x318) = 0x3c03126f;
    *(undefined4 *)(prVar10 + 0x304) = 0x3f800000;
    *(undefined4 *)(prVar10 + 0x31c) = 0;
    *(undefined4 *)(prVar10 + 800) = 0;
    local_128 = 0x3e6b851f;
    local_124 = fVar24 + 0.19;
    rglWidget_base::set_position(prVar10,(rglVec2 *)&local_128);
    local_128 = 0x3e800000;
    local_124 = 0.03;
    (**(code **)(*(long *)prVar10 + 0xf0))(prVar10,&local_128);
    rglString::rglString((rglString *)&local_128,"slider_hor");
                    /* try { // try from 00f79fad to 00f79fb9 has its CatchHandler @ 00f7ab6e */
    prVar8 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
    uVar7 = rglMesh::create_copy(prVar8);
    rglString::~rglString((rglString *)&local_128);
    rglString::rglString((rglString *)&local_128,"handle_hor");
                    /* try { // try from 00f79fe9 to 00f79ff5 has its CatchHandler @ 00f7ab69 */
    prVar8 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
    uVar12 = rglMesh::create_copy(prVar8);
    rglString::~rglString((rglString *)&local_128);
    lVar9 = *(long *)prVar10;
    if (*(code **)(lVar9 + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar10 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar10 + 0x1c8) + 8))();
        lVar9 = *(long *)prVar10;
      }
      *(undefined8 *)(prVar10 + 0x1c8) = uVar7;
    }
    else {
      (**(code **)(lVar9 + 0x130))(prVar10,0,uVar7);
      lVar9 = *(long *)prVar10;
    }
    if (*(code **)(lVar9 + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(prVar10 + 0x1e8) != (long *)0x0) {
        (**(code **)(**(long **)(prVar10 + 0x1e8) + 8))();
      }
      *(undefined8 *)(prVar10 + 0x1e8) = uVar12;
    }
    else {
      (**(code **)(lVar9 + 0x130))(prVar10,4,uVar12);
    }
    (**(code **)(*plVar13 + 0x1e8))(plVar13,prVar10);
    *(rglWidget_base **)(this + uVar21 * 8 + 0x310) = prVar10;
    uVar21 = uVar21 + 1;
  } while (uVar21 != 6);
  rglString::rglString((rglString *)&local_128,"Generate Terrain");
                    /* try { // try from 00f7a0c6 to 00f7a0ca has its CatchHandler @ 00f7ab67 */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.07,0.02,0.035
                    );
  *(undefined8 *)(this + 0x3f0) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"Close");
                    /* try { // try from 00f7a118 to 00f7a11c has its CatchHandler @ 00f7ab65 */
  uVar7 = create_medium_button
                    (*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.33,0.01,0.028
                    );
  *(undefined8 *)(this + 0x3f8) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"key");
                    /* try { // try from 00f7a16e to 00f7a172 has its CatchHandler @ 00f7ab63 */
  uVar7 = create_simple_text(*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.0,
                             0.72,0.5,0.02);
  *(undefined8 *)(this + 0x2f8) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  local_128 = 0x3ca3d70a;
  local_124 = 0.02;
  (**(code **)(**(long **)(this + 0x2f8) + 0x100))(*(long **)(this + 0x2f8),&local_128);
  rglString::rglString((rglString *)&local_128,"Copy");
                    /* try { // try from 00f7a1f1 to 00f7a1f5 has its CatchHandler @ 00f7ab61 */
  uVar7 = create_short_button(*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.1,
                              0.685,0.025);
  *(undefined8 *)(this + 0x300) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"Paste");
                    /* try { // try from 00f7a243 to 00f7a247 has its CatchHandler @ 00f7ab5f */
  uVar7 = create_short_button(*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.25,
                              0.685,0.025);
  *(undefined8 *)(this + 0x308) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3cf5c28f;
  local_1c4 = 0.49;
  rglString::rglString((rglString *)&local_128,"Terrain:");
                    /* try { // try from 00f7a2a3 to 00f7a2a4 has its CatchHandler @ 00f7ab5d */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 0x2f0) + 0x1b0);
  local_1c8 = 0x3cf5c28f;
  local_1c4 = 0.54;
  rglString::rglString((rglString *)&local_128,"Polygon Size:");
                    /* try { // try from 00f7a2f9 to 00f7a2fa has its CatchHandler @ 00f7ab5b */
  (*pcVar16)(*(undefined8 *)(this + 0x2f0),&local_128,&local_1c8);
  rglString::~rglString((rglString *)&local_128);
  rglString::rglString((rglString *)&local_128,"region type");
                    /* try { // try from 00f7a341 to 00f7a345 has its CatchHandler @ 00f7ab59 */
  uVar7 = create_combo_button(*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.23,
                              0.49,1.0);
  *(undefined8 *)(this + 0x3e0) = uVar7;
  ppuVar17 = (undefined **)&DAT_0142d404;
  rglString::~rglString((rglString *)&local_128);
  uVar3 = 2;
  while( true ) {
    switch(uVar3) {
    case 0:
      rgl_snprintf((char *)&local_88,0x40,"Water");
      break;
    case 1:
      rgl_snprintf((char *)&local_88,0x40,"Mountain");
      break;
    case 2:
      rgl_snprintf((char *)&local_88,0x40,"Steppe");
      break;
    case 3:
      rgl_snprintf((char *)&local_88,0x40,"Plain");
      break;
    case 4:
      rgl_snprintf((char *)&local_88,0x40,"Snow");
      break;
    case 5:
      rgl_snprintf((char *)&local_88,0x40,"Desert");
      break;
    case 8:
      rgl_snprintf((char *)&local_88,0x40,"River");
      break;
    case 9:
      rgl_snprintf((char *)&local_88,0x40,"Mountain Forest");
      break;
    case 10:
      rgl_snprintf((char *)&local_88,0x40,"Steppe Forest");
      break;
    case 0xb:
      rgl_snprintf((char *)&local_88,0x40,"Forest");
      break;
    case 0xc:
      rgl_snprintf((char *)&local_88,0x40,"Snow Forest");
    }
    pcVar16 = *(code **)(**(long **)(this + 0x3e0) + 0x208);
    rglString::rglString((rglString *)&local_128,(char *)&local_88);
                    /* try { // try from 00f7a475 to 00f7a477 has its CatchHandler @ 00f7ab57 */
    (*pcVar16)(*(undefined8 *)(this + 0x3e0),&local_128);
    rglString::~rglString((rglString *)&local_128);
    if (ppuVar17 == &PTR_s_game_start_01428802_6_0142d420) break;
    uVar3 = *(undefined4 *)ppuVar17;
    ppuVar17 = (undefined **)((long)ppuVar17 + 4);
  }
  rglString::rglString((rglString *)&local_128,"region detail");
                    /* try { // try from 00f7a659 to 00f7a65d has its CatchHandler @ 00f7ab55 */
  uVar7 = create_combo_button(*(rglContainer_widget **)(this + 0x2f0),(rglString *)&local_128,0.23,
                              0.54,1.0);
  *(undefined8 *)(this + 1000) = uVar7;
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 1000) + 0x208);
  rglString::rglString((rglString *)&local_128,"2 meters");
                    /* try { // try from 00f7a6a4 to 00f7a6a5 has its CatchHandler @ 00f7ab53 */
  (*pcVar16)(*(undefined8 *)(this + 1000),&local_128);
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 1000) + 0x208);
  rglString::rglString((rglString *)&local_128,"3 meters");
                    /* try { // try from 00f7a6e5 to 00f7a6e6 has its CatchHandler @ 00f7ab51 */
  (*pcVar16)(*(undefined8 *)(this + 1000),&local_128);
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 1000) + 0x208);
  rglString::rglString((rglString *)&local_128,"4 meters");
                    /* try { // try from 00f7a726 to 00f7a727 has its CatchHandler @ 00f7ab4f */
  (*pcVar16)(*(undefined8 *)(this + 1000),&local_128);
  rglString::~rglString((rglString *)&local_128);
  pcVar16 = *(code **)(**(long **)(this + 1000) + 0x208);
  rglString::rglString((rglString *)&local_128,"5 meters");
                    /* try { // try from 00f7a767 to 00f7a768 has its CatchHandler @ 00f7aaf5 */
  (*pcVar16)(*(undefined8 *)(this + 1000),&local_128);
  rglString::~rglString((rglString *)&local_128);
  prVar10 = ::operator_new(0x648);
                    /* try { // try from 00f7a786 to 00f7a78a has its CatchHandler @ 00f7aaf0 */
  rglWidget_base::rglWidget_base(prVar10);
  *(undefined ***)prVar10 = &PTR__rglScene_widget_0142edb0;
  rglRender_context::rglRender_context((rglRender_context *)(prVar10 + 800));
  prVar10[0x50a] = (rglWidget_base)0x1;
  *(undefined4 *)(prVar10 + 0x1a4) = 0;
  *(undefined4 *)(prVar10 + 0x1a8) = 0;
  *(undefined4 *)(prVar10 + 0x1b4) = 0x3f800000;
  *(undefined4 *)(prVar10 + 0x1b8) = 0x3f400000;
  *(undefined4 *)(prVar10 + 0x53c) = 0x200;
  prVar10[0x380] = (rglWidget_base)0x1;
  prVar10[0x640] = (rglWidget_base)0x0;
  *(rglWidget_base **)(this + 0x198) = prVar10;
  local_1c8 = 0xc3480000;
  local_1c4 = -200.0;
  local_128 = 0x43480000;
  local_124 = 200.0;
  local_1d8[0] = 6;
  local_1d8[1] = 6;
  local_1d0 = (rglWidget_base *)((ulong)local_1d0 & 0xffffffff00000000);
  this_01 = ::operator_new(0x3f8);
                    /* try { // try from 00f7a857 to 00f7a85b has its CatchHandler @ 00f7ab07 */
  rglScene::rglScene(this_01,(rglVec2 *)&local_1c8,(rglVec2 *)&local_128,local_1d8,local_1d8 + 1,
                     (int *)&local_1d0);
  prVar10 = *(rglWidget_base **)(this + 0x198);
  *(rglScene **)(this + 0x2e8) = this_01;
  this_01[0x180] = (rglScene)0x1;
  *(undefined4 *)(this_01 + 0x174) = 0x43fa0000;
  *(undefined4 *)(this_01 + 0x178) = 0x447a0000;
  *(undefined4 *)(this_01 + 0x17c) = 0xff405060;
  *(undefined4 *)(this_01 + 0x184) = 0x3b449ba6;
  *(rglScene **)(prVar10 + 0x318) = this_01;
  local_128 = 0;
  local_124 = 0.0;
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_128);
  local_128 = 0x3f000000;
  local_124 = 0.75;
  (**(code **)(**(long **)(this + 0x198) + 0xf0))(*(long **)(this + 0x198),&local_128);
  lVar9 = *(long *)(this + 0x198);
  puVar1 = (uint *)(lVar9 + 0x53c);
  *puVar1 = *puVar1 | 0x100;
  *(undefined4 *)(lVar9 + 0x540) = 0xff111133;
  *(undefined4 *)(this + 0x2c0) = 0x3f32b8c3;
  this[0x1a0] = (Terrain_gen_window)0x1;
  *(undefined4 *)(this + 0x2b8) = 0x40000000;
  *(undefined4 *)(this + 700) = 0x447a0000;
  *(undefined4 *)(this + 0x2a8) = 0xbf3a5a4f;
  *(undefined4 *)(this + 0x2ac) = 0x3f3a5a4f;
  *(undefined4 *)(this + 0x2b4) = 0xbf8bc3bb;
  *(undefined4 *)(this + 0x2b0) = 0x3f8bc3bb;
  rglCamera::compute_clip_planes((rglCamera *)(this + 0x1a0));
  local_1d0 = *(rglWidget_base **)(this + 0x198);
  prVar19 = (rglCamera *)(this + 0x1a0);
  prVar10 = local_1d0 + 0x3d8;
  for (lVar9 = 0x25; lVar9 != 0; lVar9 = lVar9 + -1) {
    *(undefined8 *)prVar10 = *(undefined8 *)prVar19;
    prVar19 = prVar19 + (ulong)bVar23 * -0x10 + 8;
    prVar10 = prVar10 + (ulong)bVar23 * -0x10 + 8;
  }
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 400) + 0x3b0),&local_1d0);
  plVar13 = (long *)rglScene::add_entity(*(rglScene **)(this + 0x2e8),9);
  rglString::rglString((rglString *)&local_128,"prtcl_drop");
                    /* try { // try from 00f7a9d4 to 00f7aa00 has its CatchHandler @ 00f7aae9 */
  prVar8 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_128);
  local_1d0 = (rglWidget_base *)rglMesh::create_copy(prVar8);
  std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
            ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar13 + 0x24),(rglMesh **)&local_1d0);
  (**(code **)(*plVar13 + 0x28))(plVar13);
  rglString::~rglString((rglString *)&local_128);
  *(undefined4 *)(this + 0x298) = 0;
  *(undefined4 *)(this + 0x29c) = 0;
  *(undefined4 *)(this + 0x2a0) = 0x41200000;
  *(undefined4 *)(this + 0x2c8) = 0;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0x3f800000;
  *(undefined4 *)(this + 0x2e0) = 0x437a0000;
  update_numeric_key(this);
  update_buttons(this);
  DAT_020c011c = 1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

