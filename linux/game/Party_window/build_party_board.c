// Party_window::build_party_board(int)  Linux 0xf32d90

/* Party_window::build_party_board(int) */

void __thiscall Party_window::build_party_board(Party_window *this,int param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  rglContainer_widget *this_00;
  undefined8 *puVar5;
  long lVar6;
  rglScrollbar_widget *prVar7;
  undefined8 uVar8;
  Party_window *pPVar9;
  rglWidget_base *prVar10;
  long lVar11;
  long in_FS_OFFSET;
  int local_3ec;
  undefined8 local_3e8;
  rglWidget_base *local_3e0;
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  float local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_3ec = param_1;
  rglString::rglString(local_1f8,"_party");
                    /* try { // try from 00f32de5 to 00f32de9 has its CatchHandler @ 00f33d10 */
  rglString::operator+(local_158,(rglString *)(*(long *)(this + 0x150) + 0x318),local_1f8);
                    /* try { // try from 00f32dff to 00f32e03 has its CatchHandler @ 00f33fa7 */
  rglString::operator+(&local_b8,local_158,&local_3ec);
                    /* try { // try from 00f32e09 to 00f32e0d has its CatchHandler @ 00f33fa2 */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f32e1c to 00f32e20 has its CatchHandler @ 00f33f9d */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_b8);
  *(undefined ***)this_00 = &PTR__rglBoard_widget_0142f190;
  *(rglContainer_widget **)(this + (long)local_3ec * 8 + 0x240) = this_00;
  rglString::~rglString((rglString *)&local_b8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_1f8);
  if (local_3ec == 0) {
    rglString::rglString((rglString *)&local_b8,"party_bo_party1");
                    /* try { // try from 00f32e90 to 00f32e94 has its CatchHandler @ 00f33f98 */
    FUN_00ebb570(*(undefined8 *)(this + (long)local_3ec * 8 + 0x240),&local_b8);
  }
  else {
    rglString::rglString((rglString *)&local_b8,"party_bo_party2");
                    /* try { // try from 00f338a0 to 00f338a4 has its CatchHandler @ 00f33dfa */
    FUN_00ebb570(*(undefined8 *)(this + (long)local_3ec * 8 + 0x240),&local_b8);
  }
  rglString::~rglString((rglString *)&local_b8);
  if (local_3ec == 0) {
    local_3e0 = (rglWidget_base *)CONCAT44(local_3e0._4_4_,2);
    iVar4 = Game::troop_get_skill_level(cur_game,(int *)(cur_game + 0x74c),(int *)&local_3e0,true);
    if (iVar4 == 0) {
      prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f337ca to 00f337ce has its CatchHandler @ 00f33e09 */
      rglWidget_base::rglWidget_base(prVar10);
      *(rglWidget_base **)(this + 400) = prVar10;
      rglString::rglString((rglString *)&local_b8,"party_t_prisoner_management");
                    /* try { // try from 00f337f7 to 00f337fb has its CatchHandler @ 00f33e04 */
      FUN_00ebb570(*(undefined8 *)(this + 400),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      pcVar3 = *(code **)(**(long **)(this + 400) + 0x198);
      rglString::rglString((rglString *)&local_b8,"ui_need_to_learn_prisoner_management");
                    /* try { // try from 00f33839 to 00f33849 has its CatchHandler @ 00f33dff */
      uVar8 = Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_b8);
      (*pcVar3)(*(undefined8 *)(this + 400),uVar8);
      rglString::~rglString((rglString *)&local_b8);
      (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
                (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 400));
    }
  }
  local_3e8 = (rglWidget_base *)((ulong)local_3e8._4_4_ << 0x20);
  do {
    rglString::rglString(local_1f8,"_");
                    /* try { // try from 00f32edc to 00f32ee0 has its CatchHandler @ 00f33f93 */
    rglString::rglString(local_3d8,"_members");
                    /* try { // try from 00f32efc to 00f32f00 has its CatchHandler @ 00f33f8b */
    rglString::operator+(local_338,(rglString *)(*(long *)(this + 0x150) + 0x318),local_3d8);
                    /* try { // try from 00f32f16 to 00f32f1a has its CatchHandler @ 00f33f83 */
    rglString::operator+(local_298,local_338,&local_3ec);
                    /* try { // try from 00f32f33 to 00f32f37 has its CatchHandler @ 00f33f7b */
    rglString::operator+(local_158,local_298,local_1f8);
                    /* try { // try from 00f32f4d to 00f32f51 has its CatchHandler @ 00f33f73 */
    rglString::operator+(&local_b8,local_158,(int *)&local_3e8);
                    /* try { // try from 00f32f57 to 00f32f5b has its CatchHandler @ 00f33f6b */
    puVar5 = ::operator_new(0x3d0);
    *puVar5 = &PTR__rglWidget_base_01417f40;
    *(undefined4 *)(puVar5 + 1) = 0;
    uVar8 = rgl_cur_msec;
    *(undefined4 *)(puVar5 + 3) = 0;
    *(undefined4 *)(puVar5 + 5) = 0;
    *(undefined4 *)(puVar5 + 7) = 0;
    *(undefined4 *)(puVar5 + 9) = 0;
    *(undefined4 *)(puVar5 + 0xb) = 0;
    puVar5[2] = uVar8;
    puVar5[4] = uVar8;
    puVar5[6] = uVar8;
    puVar5[8] = uVar8;
    puVar5[10] = uVar8;
    puVar5[0xc] = uVar8;
    *(undefined4 *)(puVar5 + 0xd) = 0;
    puVar5[0xe] = uVar8;
                    /* try { // try from 00f32fc4 to 00f32fc8 has its CatchHandler @ 00f33f56 */
    rglString::rglString((rglString *)(puVar5 + 0x1d));
    uVar8 = rgl_cur_msec;
    *(undefined4 *)(puVar5 + 0x31) = 0;
    puVar5[0x32] = uVar8;
                    /* try { // try from 00f32fe8 to 00f32fec has its CatchHandler @ 00f33f51 */
    rglString::rglString((rglString *)(puVar5 + 0x46));
    *(undefined1 *)(puVar5 + 0x33) = 1;
    *(undefined4 *)((long)puVar5 + 0x1a4) = 0;
    *(undefined4 *)(puVar5 + 0x35) = 0;
    *(undefined4 *)((long)puVar5 + 0x1ac) = 0;
    *(undefined4 *)(puVar5 + 0x36) = 0;
    puVar5[0x5d] = 0;
    *(undefined4 *)((long)puVar5 + 0x1c4) = 0;
    puVar5[2] = (&rgl_cur_msec)[*(int *)(puVar5 + 1)] + -100000;
    lVar6 = 0;
    do {
      puVar5[lVar6 + 0x39] = 0;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x218) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 10);
    *(undefined1 *)(puVar5 + 0x43) = 1;
    *(undefined1 *)((long)puVar5 + 0x21c) = 1;
    puVar5[0x45] = 0;
    *(undefined4 *)((long)puVar5 + 0x2dc) = 0x11;
    *(undefined4 *)(puVar5 + 0x59) = 0x3ba3d70a;
    *(undefined4 *)((long)puVar5 + 0x2cc) = 0;
    *(undefined4 *)(puVar5 + 0x5a) = 0x3cc49ba6;
    *(undefined4 *)((long)puVar5 + 0x2d4) = 0x3cc49ba6;
    *(undefined4 *)(puVar5 + 0x5c) = 0xff000000;
    *(undefined4 *)((long)puVar5 + 0x2e4) = 0xff000000;
    *(undefined1 *)(puVar5 + 0x5b) = 0;
    *(undefined4 *)(puVar5 + 0x1b) = 0;
    *(undefined4 *)((long)puVar5 + 0xdc) = 0;
    *(undefined4 *)(puVar5 + 0x1c) = 0;
    *(undefined4 *)((long)puVar5 + 0xe4) = 0;
    puVar5[0x5e] = 0;
    *(undefined4 *)(puVar5 + 0x5f) = 0;
    *(undefined4 *)((long)puVar5 + 0x2fc) = 0;
    *(undefined4 *)(puVar5 + 0x60) = 1;
    *(undefined4 *)((long)puVar5 + 0x304) = 0;
    *(undefined4 *)(puVar5 + 0x61) = 0;
    *(undefined4 *)((long)puVar5 + 0x30c) = 0x3f800000;
    *(undefined1 *)((long)puVar5 + 0x222) = 0;
    *(undefined1 *)((long)puVar5 + 0x223) = 0;
    *(undefined4 *)((long)puVar5 + 0x1bc) = 0;
    *(undefined4 *)(puVar5 + 0x38) = 0;
    *(undefined4 *)((long)puVar5 + 0x1b4) = 0;
    *(undefined4 *)(puVar5 + 0x37) = 0;
    *(undefined4 *)(puVar5 + 0xf) = 0xbf800000;
    *(undefined4 *)((long)puVar5 + 0x7c) = 0xbf800000;
    *(undefined4 *)(puVar5 + 0x10) = 0xbf800000;
    *(undefined4 *)((long)puVar5 + 0x84) = 0xbf800000;
    *(undefined4 *)(puVar5 + 0x11) = 0xbf800000;
    *(undefined4 *)((long)puVar5 + 0x8c) = 0xbf800000;
    *(undefined1 *)(puVar5 + 0x1a) = 0;
    *(undefined1 *)((long)puVar5 + 0xd1) = 0;
    *(undefined1 *)((long)puVar5 + 0xd2) = 0;
    *(undefined1 *)((long)puVar5 + 0xd3) = 0;
    *(undefined1 *)((long)puVar5 + 0xd4) = 0;
    *(undefined1 *)((long)puVar5 + 0xd5) = 0;
    *(undefined4 *)((long)puVar5 + 0x19c) = 0x3f800000;
    *(undefined4 *)(puVar5 + 0x34) = 0x3f800000;
    *(undefined4 *)(puVar5 + 0x30) = 0;
    *(undefined4 *)(puVar5 + 0x62) = 0;
    *puVar5 = &PTR__rglContainer_widget_01418130;
                    /* try { // try from 00f33212 to 00f33216 has its CatchHandler @ 00f33f49 */
    rglString::rglString((rglString *)(puVar5 + 99));
    puVar5[0x76] = 0;
    puVar5[0x77] = 0;
    puVar5[0x78] = 0;
                    /* try { // try from 00f33243 to 00f33247 has its CatchHandler @ 00f33f41 */
    rglString::operator=((rglString *)(puVar5 + 99),(rglString *)&local_b8);
    *(undefined4 *)(puVar5 + 0x79) = 0;
    *(undefined8 **)(this + ((long)(int)local_3e8 + 0x50 + (long)local_3ec * 2) * 8) = puVar5;
    rglString::~rglString((rglString *)&local_b8);
    rglString::~rglString(local_158);
    rglString::~rglString(local_298);
    rglString::~rglString(local_338);
    rglString::~rglString(local_3d8);
    rglString::~rglString(local_1f8);
    rglString::rglString((rglString *)&local_b8,"party_bo_members_base");
                    /* try { // try from 00f332df to 00f332e3 has its CatchHandler @ 00f33f3c */
    FUN_00ebb570(*(undefined8 *)(this + ((long)(int)local_3e8 + 0x50 + (long)local_3ec * 2) * 8),
                 &local_b8);
    rglString::~rglString((rglString *)&local_b8);
    if ((int)local_3e8 == 0) {
      rglString::rglString((rglString *)&local_b8,"party_s_members1");
                    /* try { // try from 00f33324 to 00f33328 has its CatchHandler @ 00f33f37 */
      prVar7 = (rglScrollbar_widget *)
               create_scrollbar(*(rglContainer_widget **)(this + (long)local_3ec * 8 + 0x240),
                                (rglString *)&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      rglString::rglString((rglString *)&local_b8,"party_sc_members1");
      pPVar9 = this + ((long)(int)local_3e8 + (long)local_3ec * 2) * 8;
                    /* try { // try from 00f33370 to 00f33374 has its CatchHandler @ 00f33f32 */
      uVar8 = create_scrollable_widget
                        (*(rglContainer_widget **)(pPVar9 + 0x280),(rglString *)&local_b8,prVar7);
    }
    else {
      rglString::rglString((rglString *)&local_b8,"party_s_members2");
                    /* try { // try from 00f3370f to 00f33713 has its CatchHandler @ 00f33e13 */
      prVar7 = (rglScrollbar_widget *)
               create_scrollbar(*(rglContainer_widget **)(this + (long)local_3ec * 8 + 0x240),
                                (rglString *)&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      rglString::rglString((rglString *)&local_b8,"party_sc_members2");
      pPVar9 = this + ((long)(int)local_3e8 + (long)local_3ec * 2) * 8;
                    /* try { // try from 00f3375b to 00f3375f has its CatchHandler @ 00f33e0e */
      uVar8 = create_scrollable_widget
                        (*(rglContainer_widget **)(pPVar9 + 0x280),(rglString *)&local_b8,prVar7);
    }
    *(undefined8 *)(pPVar9 + 0x260) = uVar8;
    rglString::~rglString((rglString *)&local_b8);
    plVar1 = *(long **)(this + (long)local_3ec * 8 + 0x240);
    prVar10 = *(rglWidget_base **)(this + ((long)(int)local_3e8 + 0x4c + (long)local_3ec * 2) * 8);
    lVar6 = *plVar1;
    if (*(code **)(lVar6 + 0x1e8) == rglContainer_widget::add_child) {
      plVar2 = (long *)plVar1[0x77];
      local_3e0 = prVar10;
      if (plVar2 == (long *)plVar1[0x78]) {
        std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
        _M_emplace_back_aux<rglWidget_base*>
                  ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(plVar1 + 0x76),
                   &local_3e0);
        lVar6 = *plVar1;
      }
      else {
        lVar11 = 0;
        if (plVar2 != (long *)0x0) {
          *plVar2 = (long)prVar10;
          lVar11 = plVar1[0x77];
          lVar6 = *plVar1;
        }
        plVar1[0x77] = lVar11 + 8;
      }
      *(long **)(local_3e0 + 0x2e8) = plVar1;
      (**(code **)(lVar6 + 0xe0))(plVar1);
    }
    else {
      (**(code **)(lVar6 + 0x1e8))(plVar1);
    }
    lVar6 = ((long)(int)local_3e8 + (long)local_3ec * 2) * 0x1000;
    pPVar9 = this + lVar6 + 0x2a0;
    do {
      *(undefined8 *)pPVar9 = 0;
      pPVar9 = pPVar9 + 8;
    } while (pPVar9 != this + lVar6 + 0x12a0);
    iVar4 = (int)local_3e8 + 1;
    local_3e8 = (rglWidget_base *)CONCAT44(local_3e8._4_4_,iVar4);
  } while (iVar4 < 2);
  local_3e8 = *(rglWidget_base **)(this + (long)local_3ec * 8 + 0x240);
  std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::emplace_back<rglWidget_base*>
            ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)
             (*(long *)(this + 0x150) + 0x3b0),(rglWidget_base **)&local_3e8);
  if (local_3ec == 0) {
    prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33940 to 00f33944 has its CatchHandler @ 00f33de6 */
    rglWidget_base::rglWidget_base(prVar10);
    *(rglWidget_base **)(this + (long)local_3ec * 8 + 0x1d0) = prVar10;
    rglString::rglString((rglString *)&local_b8,"party_t_gold");
                    /* try { // try from 00f33979 to 00f3397d has its CatchHandler @ 00f33de1 */
    FUN_00ebb570(*(undefined8 *)(this + (long)local_3ec * 8 + 0x1d0),&local_b8);
    rglString::~rglString((rglString *)&local_b8);
    prVar10 = *(rglWidget_base **)(this + (long)local_3ec * 8 + 0x1d0);
    local_b4 = *(float *)(prVar10 + 0x1a8) -
               *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
    local_b8 = *(float *)(prVar10 + 0x1a4) -
               *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
    rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
    (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
              (*(long **)(this + (long)local_3ec * 8 + 0x240),
               *(undefined8 *)(this + (long)local_3ec * 8 + 0x1d0));
    if (local_3ec == 0) {
      prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33a1f to 00f33a23 has its CatchHandler @ 00f33ddc */
      rglWidget_base::rglWidget_base(prVar10);
      *(rglWidget_base **)(this + 0x1e0) = prVar10;
      rglString::rglString((rglString *)&local_b8,"party_t_weekly_cost");
                    /* try { // try from 00f33a4c to 00f33a50 has its CatchHandler @ 00f33dd7 */
      FUN_00ebb570(*(undefined8 *)(this + 0x1e0),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      prVar10 = *(rglWidget_base **)(this + 0x1e0);
      local_b4 = *(float *)(prVar10 + 0x1a8) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
      local_b8 = *(float *)(prVar10 + 0x1a4) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
      rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
      (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
                (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x1e0));
      prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33ade to 00f33ae2 has its CatchHandler @ 00f33dd2 */
      rglWidget_base::rglWidget_base(prVar10);
      *(rglWidget_base **)(this + 0x1e8) = prVar10;
      rglString::rglString((rglString *)&local_b8,"party_t_max_companions");
                    /* try { // try from 00f33b0b to 00f33b0f has its CatchHandler @ 00f33dcd */
      FUN_00ebb570(*(undefined8 *)(this + 0x1e8),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      prVar10 = *(rglWidget_base **)(this + 0x1e8);
      local_b4 = *(float *)(prVar10 + 0x1a8) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
      local_b8 = *(float *)(prVar10 + 0x1a4) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
      rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
      (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
                (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x1e8));
      prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33b9d to 00f33ba1 has its CatchHandler @ 00f33db3 */
      rglWidget_base::rglWidget_base(prVar10);
      *(rglWidget_base **)(this + 0x1f0) = prVar10;
      rglString::rglString((rglString *)&local_b8,"party_t_max_prisoners");
                    /* try { // try from 00f33bca to 00f33bce has its CatchHandler @ 00f33d1d */
      FUN_00ebb570(*(undefined8 *)(this + 0x1f0),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      prVar10 = *(rglWidget_base **)(this + 0x1f0);
      local_b4 = *(float *)(prVar10 + 0x1a8) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
      local_b8 = *(float *)(prVar10 + 0x1a4) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
      rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
      (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
                (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x1f0));
      prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33c5c to 00f33c60 has its CatchHandler @ 00f33d1f */
      rglWidget_base::rglWidget_base(prVar10);
      *(rglWidget_base **)(this + 0x230) = prVar10;
      rglString::rglString((rglString *)&local_b8,"party_t_morale");
                    /* try { // try from 00f33c89 to 00f33c8d has its CatchHandler @ 00f33d15 */
      FUN_00ebb570(*(undefined8 *)(this + 0x230),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      prVar10 = *(rglWidget_base **)(this + 0x230);
      local_b4 = *(float *)(prVar10 + 0x1a8) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
      local_b8 = *(float *)(prVar10 + 0x1a4) -
                 *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
      rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
      (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
                (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x230));
      goto LAB_00f336c5;
    }
  }
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33491 to 00f33495 has its CatchHandler @ 00f33f2d */
  rglWidget_base::rglWidget_base(prVar10);
  *(rglWidget_base **)(this + 0x1f8) = prVar10;
  rglString::rglString((rglString *)&local_b8,"party_t_choose_companions");
                    /* try { // try from 00f334be to 00f334c2 has its CatchHandler @ 00f33f28 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1f8),&local_b8);
  rglString::~rglString((rglString *)&local_b8);
  prVar10 = *(rglWidget_base **)(this + 0x1f8);
  local_b4 = *(float *)(prVar10 + 0x1a8) -
             *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
  local_b8 = *(float *)(prVar10 + 0x1a4) -
             *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
  (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
            (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x1f8));
  prVar10 = ::operator_new(0x318);
                    /* try { // try from 00f33550 to 00f33554 has its CatchHandler @ 00f33f23 */
  rglWidget_base::rglWidget_base(prVar10);
  *(rglWidget_base **)(this + 0x200) = prVar10;
  rglString::rglString((rglString *)&local_b8,"party_t_choose_prisoners");
                    /* try { // try from 00f3357d to 00f33581 has its CatchHandler @ 00f33f0a */
  FUN_00ebb570(*(undefined8 *)(this + 0x200),&local_b8);
  rglString::~rglString((rglString *)&local_b8);
  prVar10 = *(rglWidget_base **)(this + 0x200);
  local_b4 = *(float *)(prVar10 + 0x1a8) -
             *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a8);
  local_b8 = *(float *)(prVar10 + 0x1a4) -
             *(float *)(*(long *)(this + (long)local_3ec * 8 + 0x240) + 0x1a4);
  rglWidget_base::set_position(prVar10,(rglVec2 *)&local_b8);
  (**(code **)(**(long **)(this + (long)local_3ec * 8 + 0x240) + 0x1e8))
            (*(long **)(this + (long)local_3ec * 8 + 0x240),*(undefined8 *)(this + 0x200));
  iVar4 = *(int *)(this + 8);
  if ((iVar4 - 6U < 2) || (iVar4 == 1)) {
    pcVar3 = *(code **)(**(long **)(this + 0x1f8) + 0x198);
    lVar11 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x14));
    lVar6 = lVar11 + 0xb0;
    if (module_ini_options[0x1ec] == '\0') {
      lVar6 = FUN_00ebc300(lVar11);
    }
    (*pcVar3)(*(undefined8 *)(this + 0x1f8),lVar6);
    pcVar3 = *(code **)(**(long **)(this + 0x200) + 0x198);
    rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f33926 to 00f33927 has its CatchHandler @ 00f33deb */
    (*pcVar3)(*(undefined8 *)(this + 0x200),&local_b8);
  }
  else if (iVar4 == 3) {
    pcVar3 = *(code **)(**(long **)(this + 0x1f8) + 0x198);
    rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f33ec2 to 00f33ec3 has its CatchHandler @ 00f33f14 */
    (*pcVar3)(*(undefined8 *)(this + 0x1f8),&local_b8);
    rglString::~rglString((rglString *)&local_b8);
    pcVar3 = *(code **)(**(long **)(this + 0x200) + 0x198);
    rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f33f03 to 00f33f04 has its CatchHandler @ 00f33f0f */
    (*pcVar3)(*(undefined8 *)(this + 0x200),&local_b8);
  }
  else {
    pcVar3 = *(code **)(**(long **)(this + 0x1f8) + 0x198);
    if (iVar4 == 2) {
      rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f33e48 to 00f33e49 has its CatchHandler @ 00f33f1e */
      (*pcVar3)(*(undefined8 *)(this + 0x1f8),&local_b8);
      rglString::~rglString((rglString *)&local_b8);
      pcVar3 = *(code **)(**(long **)(this + 0x200) + 0x198);
      rglString::rglString((rglString *)&local_b8,"");
                    /* try { // try from 00f33e89 to 00f33e8a has its CatchHandler @ 00f33f19 */
      (*pcVar3)(*(undefined8 *)(this + 0x200),&local_b8);
    }
    else {
      rglString::rglString((rglString *)&local_b8,"ui_rescued_prisoners");
                    /* try { // try from 00f33659 to 00f33669 has its CatchHandler @ 00f33e22 */
      uVar8 = Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_b8);
      (*pcVar3)(*(undefined8 *)(this + 0x1f8),uVar8);
      rglString::~rglString((rglString *)&local_b8);
      pcVar3 = *(code **)(**(long **)(this + 0x200) + 0x198);
      rglString::rglString((rglString *)&local_b8,"ui_captured_enemies");
                    /* try { // try from 00f336a7 to 00f336b7 has its CatchHandler @ 00f33e1d */
      uVar8 = Language_Manager::get_text
                        ((Language_Manager *)&language_manager,(rglString *)&local_b8);
      (*pcVar3)(*(undefined8 *)(this + 0x200),uVar8);
    }
  }
  rglString::~rglString((rglString *)&local_b8);
LAB_00f336c5:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

