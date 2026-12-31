// Conversation_window::refresh_conversation(int, int&)  Linux 0xf88b90

/* Conversation_window::refresh_conversation(int, int&) */

void __thiscall
Conversation_window::refresh_conversation(Conversation_window *this,int param_1,int *param_2)

{
  Conversation_window *pCVar1;
  uint *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  rglMesh *prVar7;
  long lVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  rglString *prVar12;
  undefined8 uVar13;
  rglMesh *prVar14;
  rglMesh *prVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  char *pcVar21;
  Conversation_window *pCVar22;
  undefined1 *this_00;
  float *pfVar23;
  uint uVar24;
  rglString *this_01;
  rglWidget_base *this_02;
  rglScrollable_widget *this_03;
  ulong uVar25;
  Conversation_window *pCVar26;
  undefined1 *puVar27;
  long in_FS_OFFSET;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_26c0;
  float local_26bc;
  float local_26b8;
  float local_26a8;
  float local_26a4;
  int local_2680;
  int local_267c;
  float local_2678;
  float fStack_2674;
  undefined4 local_2668;
  undefined4 local_2664;
  undefined4 local_2658;
  float local_2654;
  rglString local_2648 [160];
  rglString local_25a8 [160];
  rglString local_2508 [160];
  rglString local_2468 [160];
  rglString local_23c8 [160];
  rglString local_2328 [160];
  rglString local_2288 [160];
  rglString local_21e8 [160];
  float local_2148;
  float fStack_2144;
  char local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x22e0) < 2) {
    if (*(int *)(this + 0x22e0) == 1) {
      Conversation_manager::process_sentence
                ((Conversation_manager *)conversation_man,
                 (Sentence_option *)(conversation_man + 0x30));
    }
    else if (param_1 == -2) {
      iVar10 = Conversation_manager::get_window_change((Conversation_manager *)conversation_man);
      *param_2 = iVar10;
      Conversation_manager::process_partner_sentence((Conversation_manager *)conversation_man);
    }
  }
  else if (-1 < param_1) {
    Conversation_manager::process_sentence
              ((Conversation_manager *)conversation_man,
               (Sentence_option *)(conversation_man + (long)param_1 * 0xa8 + 0x30));
    iVar10 = Conversation_manager::get_window_change((Conversation_manager *)conversation_man);
    *param_2 = iVar10;
    while (Conversation_manager::get_sentence_options
                     ((Conversation_manager *)conversation_man,
                      (Sentence_option *)(conversation_man + 0x2a030),1,&local_267c,false),
          0 < local_267c) {
      if ((*(byte *)((long)(int)conversation_man._172080_4_ * 0x328 + conversation_man._8_8_ + 0x132
                    ) & 4) == 0) {
        Conversation_manager::process_sentence
                  ((Conversation_manager *)conversation_man,
                   (Sentence_option *)(conversation_man + 0x2a030));
        break;
      }
      Conversation_manager::process_sentence
                ((Conversation_manager *)conversation_man,
                 (Sentence_option *)(conversation_man + 0x2a030));
    }
  }
  iVar10 = Conversation_manager::get_utterer_id((Conversation_manager *)conversation_man);
  *(int *)(this + 0x238c) = iVar10;
  pcVar21 = (char *)((long)iVar10 * 0x1070 + *(long *)(cur_game + 0x141a8));
  this_01 = (rglString *)(pcVar21 + 8);
  if (*pcVar21 == '\0') {
    prVar12 = (rglString *)
              Language_Manager::get_data_text
                        ((Language_Manager *)&language_manager,(rglString *)(pcVar21 + 0x1d0));
    this_01 = (rglString *)(pcVar21 + 8);
    if (prVar12 != (rglString *)0x0) {
      this_01 = prVar12;
    }
  }
  uVar13 = rglString::char_p(this_01);
  __snprintf_chk(local_148,0x100,1,0x100,&DAT_014270af,uVar13);
  pcVar6 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
  rglString::rglString((rglString *)&local_2148,local_148);
                    /* try { // try from 00f88d04 to 00f88d05 has its CatchHandler @ 00f8b262 */
  (*pcVar6)(*(undefined8 *)(this + 0x2a8),&local_2148);
  rglString::~rglString((rglString *)&local_2148);
  pcVar6 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
  rglString::rglString(local_21e8,(rglString *)(conversation_man + 0x54038));
                    /* try { // try from 00f88d46 to 00f88d4a has its CatchHandler @ 00f8b3f1 */
  rglString::remove_capped_parts(&local_2148,local_21e8);
                    /* try { // try from 00f88d5a to 00f88d5b has its CatchHandler @ 00f8b3e7 */
  (*pcVar6)(*(undefined8 *)(this + 0x2b0),&local_2148);
  pCVar26 = this + 0x2e0;
  pCVar1 = this + 0x22e0;
  rglString::~rglString((rglString *)&local_2148);
  rglString::~rglString(local_21e8);
  pCVar22 = pCVar26;
  do {
    while( true ) {
      plVar17 = *(long **)pCVar22;
      if (*(code **)(*plVar17 + 0x1b8) == rglButton_base::hide) break;
      pCVar22 = pCVar22 + 8;
      (**(code **)(*plVar17 + 0x1b8))();
      if (pCVar1 == pCVar22) goto LAB_00f88dc7;
    }
    pCVar22 = pCVar22 + 8;
    *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar17 + 0x222) = 0;
  } while (pCVar1 != pCVar22);
LAB_00f88dc7:
  Conversation_manager::get_player_sentence_options
            ((Conversation_manager *)conversation_man,(int *)pCVar1);
  lVar19 = **(long **)(this + 0x2b8);
  if (*(int *)(this + 0x22e0) < 2) {
    pcVar6 = *(code **)(lVar19 + 0x1c0);
    if (pcVar6 == rglWidget_base::unhide) {
      puVar2 = (uint *)((long)*(long **)(this + 0x2b8) + 0x1c4);
      *puVar2 = *puVar2 & 0xfffffffe;
      local_26bc = 0.0;
    }
    else {
      (*pcVar6)();
      local_26bc = 0.0;
    }
  }
  else {
    (**(code **)(lVar19 + 0x1b8))();
    rglString::rglString((rglString *)&local_2148,"conv_sentence_y_a");
                    /* try { // try from 00f88e11 to 00f88e15 has its CatchHandler @ 00f8b3ec */
    fVar28 = (float)rglIni_file::get_float_value_with_key
                              ((rglIni_file *)game_variables_ini,(rglString *)&local_2148);
    rglString::~rglString((rglString *)&local_2148);
    if (*(int *)(this + 0x22e0) < 1) {
      local_26bc = 0.0;
    }
    else {
      local_26bc = 0.0;
      iVar10 = 0;
      do {
        pcVar6 = *(code **)(**(long **)pCVar26 + 0x1c0);
        if (pcVar6 == rglWidget_base::unhide) {
          puVar2 = (uint *)((long)*(long **)pCVar26 + 0x1c4);
          *puVar2 = *puVar2 & 0xfffffffe;
        }
        else {
          (*pcVar6)();
        }
        Conversation_manager::get_sentence_option_text
                  (&local_2148,(Conversation_manager *)conversation_man,iVar10);
                    /* try { // try from 00f88e89 to 00f88e8d has its CatchHandler @ 00f8b3d0 */
        rglString::remove_capped_parts(local_2648,(rglString *)&local_2148);
        rglString::~rglString((rglString *)&local_2148);
                    /* try { // try from 00f88ea3 to 00f88ebd has its CatchHandler @ 00f8b3c3 */
        uVar11 = Conversation_manager::get_sentence_option_flags
                           ((Conversation_manager *)conversation_man,iVar10);
        rglString::rglString(local_25a8,"conv_sentence_x");
        iVar20 = 0;
        this_00 = game_variables_ini;
        puVar27 = game_variables_ini;
        if (0 < (int)game_variables_ini._1245184_4_) {
          do {
                    /* try { // try from 00f88ee3 to 00f88f0a has its CatchHandler @ 00f8b3cb */
            cVar9 = rglString::same_as((rglString *)puVar27,local_25a8);
            if (cVar9 != '\0') {
              pcVar21 = (char *)rglString::char_p((rglString *)
                                                  (game_variables_ini + (long)iVar20 * 0x130 + 0x98)
                                                 );
              dVar30 = strtod(pcVar21,(char **)0x0);
              local_26a8 = (float)dVar30;
              goto LAB_00f88f23;
            }
            iVar20 = iVar20 + 1;
            puVar27 = puVar27 + 0x130;
          } while (iVar20 < (int)game_variables_ini._1245184_4_);
        }
        local_26a8 = 0.0;
LAB_00f88f23:
        rglString::~rglString(local_25a8);
                    /* try { // try from 00f88f3d to 00f88f41 has its CatchHandler @ 00f8b3c3 */
        rglString::rglString(local_2508,"conv_sentence_text_x");
        iVar20 = 0;
        puVar27 = game_variables_ini;
        if (0 < (int)game_variables_ini._1245184_4_) {
          do {
                    /* try { // try from 00f88f6b to 00f88f92 has its CatchHandler @ 00f8b2e0 */
            cVar9 = rglString::same_as((rglString *)puVar27,local_2508);
            if (cVar9 != '\0') {
              pcVar21 = (char *)rglString::char_p((rglString *)
                                                  (game_variables_ini + (long)iVar20 * 0x130 + 0x98)
                                                 );
              dVar30 = strtod(pcVar21,(char **)0x0);
              fVar31 = (float)dVar30;
              goto LAB_00f88fab;
            }
            iVar20 = iVar20 + 1;
            puVar27 = puVar27 + 0x130;
          } while (iVar20 < (int)game_variables_ini._1245184_4_);
        }
        fVar31 = 0.0;
LAB_00f88fab:
        rglString::~rglString(local_2508);
                    /* try { // try from 00f88fc5 to 00f88fc9 has its CatchHandler @ 00f8b3c3 */
        rglString::rglString(local_2468,"conv_sentence_width_ratio");
        iVar20 = 0;
        puVar27 = game_variables_ini;
        if (0 < (int)game_variables_ini._1245184_4_) {
          do {
                    /* try { // try from 00f88feb to 00f89012 has its CatchHandler @ 00f8b377 */
            cVar9 = rglString::same_as((rglString *)puVar27,local_2468);
            if (cVar9 != '\0') {
              pcVar21 = (char *)rglString::char_p((rglString *)
                                                  (game_variables_ini + (long)iVar20 * 0x130 + 0x98)
                                                 );
              dVar30 = strtod(pcVar21,(char **)0x0);
              local_26a4 = (float)dVar30;
              goto LAB_00f8902b;
            }
            iVar20 = iVar20 + 1;
            puVar27 = puVar27 + 0x130;
          } while (iVar20 < (int)game_variables_ini._1245184_4_);
        }
        local_26a4 = 0.0;
LAB_00f8902b:
        rglString::~rglString(local_2468);
                    /* try { // try from 00f89045 to 00f89049 has its CatchHandler @ 00f8b3c3 */
        rglString::rglString(local_23c8,"conv_sentence_button_height");
        puVar27 = game_variables_ini;
        for (iVar20 = 0; iVar20 < (int)game_variables_ini._1245184_4_; iVar20 = iVar20 + 1) {
                    /* try { // try from 00f8906b to 00f89092 has its CatchHandler @ 00f8b372 */
          cVar9 = rglString::same_as((rglString *)puVar27,local_23c8);
          if (cVar9 != '\0') {
            pcVar21 = (char *)rglString::char_p((rglString *)
                                                (game_variables_ini + (long)iVar20 * 0x130 + 0x98));
            strtod(pcVar21,(char **)0x0);
            break;
          }
          puVar27 = puVar27 + 0x130;
        }
        rglString::~rglString(local_23c8);
                    /* try { // try from 00f890b7 to 00f890bb has its CatchHandler @ 00f8b3c3 */
        rglString::rglString(local_2328,"conv_sentence_size_y");
        iVar20 = 0;
        if (0 < (int)game_variables_ini._1245184_4_) {
          do {
                    /* try { // try from 00f890db to 00f89102 has its CatchHandler @ 00f8b39a */
            cVar9 = rglString::same_as((rglString *)this_00,local_2328);
            if (cVar9 != '\0') {
              pcVar21 = (char *)rglString::char_p((rglString *)
                                                  (game_variables_ini + (long)iVar20 * 0x130 + 0x98)
                                                 );
              dVar30 = strtod(pcVar21,(char **)0x0);
              local_26c0 = (float)dVar30;
              goto LAB_00f8911b;
            }
            iVar20 = iVar20 + 1;
            this_00 = this_00 + 0x130;
          } while (iVar20 < (int)game_variables_ini._1245184_4_);
        }
        local_26c0 = 0.0;
LAB_00f8911b:
        rglString::~rglString(local_2328);
        fVar32 = local_26c0 * 0.65;
        local_267c = 0x800;
                    /* try { // try from 00f89161 to 00f893b8 has its CatchHandler @ 00f8b3c3 */
        FUN_00eba860(local_2648,&local_2148,&local_267c);
        plVar17 = *(long **)pCVar26;
        fVar33 = (float)local_2680 * fVar32 * 0.39;
        fVar29 = local_26c0 * 23.5 - 0.02;
        if ((fVar33 <= fVar29) || ((uVar11 & 0x80000) == 0)) {
          pcVar6 = *(code **)(*plVar17 + 0x110);
          local_267c = 0x10;
          if (pcVar6 == rglWidget_base::set_text_flags) {
            *(undefined4 *)((long)plVar17 + 0x2dc) = 0x10;
            (**(code **)(*plVar17 + 0x178))();
          }
          else {
            (*pcVar6)(plVar17,&local_267c);
          }
          local_26b8 = local_26c0;
          fStack_2674 = local_26c0 * 0.5 - fVar32 * 0.3;
        }
        else {
          pcVar6 = *(code **)(*plVar17 + 0x110);
          local_267c = 0x100;
          if (pcVar6 == rglWidget_base::set_text_flags) {
            *(undefined4 *)((long)plVar17 + 0x2dc) = 0x100;
            (**(code **)(*plVar17 + 0x178))();
          }
          else {
            (*pcVar6)(plVar17,&local_267c);
          }
          local_26b8 = local_26c0;
          fVar34 = fVar32;
          do {
            fVar34 = fVar34 + fVar32;
            fVar33 = fVar33 - fVar29;
            local_26b8 = local_26b8 + local_26c0;
            local_26bc = local_26bc + local_26c0;
          } while (fVar29 < fVar33);
          fStack_2674 = ((fVar34 + local_26b8) - fVar32) * 0.5;
        }
        local_2678 = local_26a8;
        local_2148 = local_26a4 * local_26c0;
        fStack_2144 = local_26b8;
        (**(code **)(**(long **)pCVar26 + 0xf0))(*(long **)pCVar26,&local_2148);
        fStack_2144 = 0.0;
        local_2148 = fVar31;
        (**(code **)(**(long **)pCVar26 + 0xf8))(*(long **)pCVar26,&local_2148);
        plVar17 = *(long **)pCVar26;
        local_26bc = local_26bc + fVar28;
        pcVar6 = *(code **)(*plVar17 + 0x100);
        local_2148 = fVar32;
        fStack_2144 = fVar32;
        if (pcVar6 == rglWidget_base::set_text_size) {
          if ((*(uint *)((long)plVar17 + 0x2dc) & 2) != 0) {
            *(uint *)((long)plVar17 + 0x2dc) = *(uint *)((long)plVar17 + 0x2dc) & 0xfffffffd;
          }
          plVar17[0x5a] = CONCAT44(fVar32,fVar32);
          if ((*(uint *)((long)plVar17 + 0x2dc) & 0x300) == 0x200) {
            local_2668 = 0x3f800000;
            local_2664 = 0x3f400000;
                    /* try { // try from 00f8afea to 00f8b1f3 has its CatchHandler @ 00f8b3c3 */
            (**(code **)(*plVar17 + 0xf0))(plVar17,&local_2668);
          }
          if ((*(byte *)((long)plVar17 + 0x2dd) & 2) != 0) {
                    /* try { // try from 00f8ad09 to 00f8ae9d has its CatchHandler @ 00f8b3c3 */
            uVar13 = (**(code **)(*plVar17 + 0x178))(plVar17);
            if ((*(byte *)((long)plVar17 + 0x2dd) & 1) == 0) {
              local_2658 = (undefined4)uVar13;
            }
            else {
              local_2658 = *(undefined4 *)((long)plVar17 + 0x1b4);
            }
            fVar31 = (float)((ulong)uVar13 >> 0x20);
            local_2654 = fVar31;
            (**(code **)(*plVar17 + 0xf0))(plVar17,&local_2658);
            *(float *)((long)plVar17 + 0x2cc) = fVar31 - *(float *)((long)plVar17 + 0x2d4) * 0.63;
            (**(code **)(*plVar17 + 0x178))(plVar17);
          }
        }
        else {
          (*pcVar6)(plVar17,&local_2148);
        }
        this_02 = *(rglWidget_base **)pCVar26;
        if (*(code **)(*(long *)this_02 + 0x108) == rglWidget_base::set_text_position) {
          if ((*(uint *)(this_02 + 0x2dc) & 1) != 0) {
            *(uint *)(this_02 + 0x2dc) = *(uint *)(this_02 + 0x2dc) & 0xfffffffe;
          }
          *(long *)(this_02 + 0x2c8) = CONCAT44(fStack_2674,local_2678);
        }
        else {
          (**(code **)(*(long *)this_02 + 0x108))(this_02,&local_2678);
          this_02 = *(rglWidget_base **)pCVar26;
        }
        local_2148 = 0.01;
        fStack_2144 = -local_26bc;
        rglWidget_base::set_position(this_02,(rglVec2 *)&local_2148);
        (**(code **)(**(long **)pCVar26 + 0x198))(*(long **)pCVar26,local_2648);
        rglString::rglString(local_2288,"dlg_button");
                    /* try { // try from 00f893c6 to 00f893d7 has its CatchHandler @ 00f8b2e8 */
        prVar14 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_2288)
        ;
        prVar15 = ::operator_new(0x3d0);
        *(undefined ***)prVar15 = &PTR__rglResource_01417340;
                    /* try { // try from 00f893e9 to 00f893ed has its CatchHandler @ 00f8b301 */
        rglString::rglString((rglString *)(prVar15 + 8));
        *(undefined4 *)(prVar15 + 0xa0) = 0;
        *(undefined4 *)(prVar15 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0xa8) = 0;
        *(undefined ***)prVar15 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f8941a to 00f8941e has its CatchHandler @ 00f8b2fc */
        rglString::rglString((rglString *)(prVar15 + 0xb8));
        *(undefined8 *)(prVar15 + 0x1b8) = 0;
        *(undefined8 *)(prVar15 + 0x1c0) = 0;
        *(undefined8 *)(prVar15 + 0x1c8) = 0;
        *(undefined8 *)(prVar15 + 0x1d0) = 0;
        *(undefined8 *)(prVar15 + 0x1d8) = 0;
        *(undefined8 *)(prVar15 + 0x1e0) = 0;
        *(undefined8 *)(prVar15 + 0x1e8) = 0;
        *(undefined8 *)(prVar15 + 0x1f0) = 0;
        *(undefined8 *)(prVar15 + 0x1f8) = 0;
        *(undefined8 *)(prVar15 + 0x200) = 0;
        *(undefined8 *)(prVar15 + 0x208) = 0;
        *(undefined8 *)(prVar15 + 0x210) = 0;
        *(undefined8 *)(prVar15 + 0x218) = 0;
        *(undefined8 *)(prVar15 + 0x220) = 0;
        *(undefined8 *)(prVar15 + 0x228) = 0;
        *(undefined8 *)(prVar15 + 0x238) = 0;
        *(undefined8 *)(prVar15 + 0x240) = 0;
        *(undefined8 *)(prVar15 + 0x248) = 0;
        *(undefined4 *)(prVar15 + 0x270) = 0;
        *(undefined8 *)(prVar15 + 0x260) = 0;
        *(undefined8 *)(prVar15 + 0x268) = 0;
        *(undefined4 *)(prVar15 + 700) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2c4) = 0;
        *(undefined4 *)(prVar15 + 0x2c8) = 2;
        prVar15[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x2d0) = 0;
        *(undefined4 *)(prVar15 + 0x2d4) = 0;
        *(undefined4 *)(prVar15 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2e4) = 0;
        *(undefined4 *)(prVar15 + 0x2e8) = 2;
        prVar15[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x2f0) = 0;
        *(undefined4 *)(prVar15 + 0x2f4) = 0;
        *(undefined4 *)(prVar15 + 0x3c4) = 0;
        *(undefined4 *)(prVar15 + 0x394) = 0;
        *(undefined4 *)(prVar15 + 0x398) = 0;
        *(undefined4 *)(prVar15 + 0x39c) = 0;
        *(undefined4 *)(prVar15 + 0x3a4) = 0;
        *(undefined4 *)(prVar15 + 0x3a8) = 0;
        *(undefined4 *)(prVar15 + 0x3ac) = 0;
        *(undefined4 *)(prVar15 + 0x3b4) = 0;
        *(undefined4 *)(prVar15 + 0x3b8) = 0;
        *(undefined4 *)(prVar15 + 0x3bc) = 0;
        *(undefined8 *)(prVar15 + 0xb0) = 0;
        prVar15[0x230] = (rglMesh)0x1;
        prVar15[0x231] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x170) = 0;
        *(undefined8 *)(prVar15 + 0x150) = 0;
        *(undefined4 *)(prVar15 + 0x158) = 0;
        *(undefined4 *)(prVar15 + 0x15c) = 0;
        prVar15[0x160] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x164) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x168) = 0xffffffff;
        *(undefined4 *)(prVar15 + 600) = 0xbf800000;
        *(undefined4 *)(prVar15 + 0x25c) = 0xbf800000;
        *(undefined4 *)(prVar15 + 0x278) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x27c) = 0;
        *(undefined4 *)(prVar15 + 0x280) = 0;
        *(undefined4 *)(prVar15 + 0x288) = 0;
        *(undefined4 *)(prVar15 + 0x28c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x290) = 0;
        *(undefined4 *)(prVar15 + 0x298) = 0;
        *(undefined4 *)(prVar15 + 0x29c) = 0;
        *(undefined4 *)(prVar15 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x2a8) = 0;
        *(undefined4 *)(prVar15 + 0x2ac) = 0;
        *(undefined4 *)(prVar15 + 0x2b0) = 0;
        *(undefined4 *)(prVar15 + 0x33c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x340) = 0;
        *(undefined4 *)(prVar15 + 0x344) = 0;
        *(undefined4 *)(prVar15 + 0x34c) = 0;
        *(undefined4 *)(prVar15 + 0x350) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x354) = 0;
        *(undefined4 *)(prVar15 + 0x35c) = 0;
        *(undefined4 *)(prVar15 + 0x360) = 0;
        *(undefined4 *)(prVar15 + 0x364) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x36c) = 0;
        *(undefined4 *)(prVar15 + 0x370) = 0;
        *(undefined4 *)(prVar15 + 0x374) = 0;
        *(undefined4 *)(prVar15 + 0x2b8) = 0xffff;
        *(undefined4 *)(prVar15 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x300) = 0;
        *(undefined4 *)(prVar15 + 0x304) = 0;
        *(undefined4 *)(prVar15 + 0x30c) = 0;
        *(undefined4 *)(prVar15 + 0x310) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x314) = 0;
        *(undefined4 *)(prVar15 + 0x31c) = 0;
        *(undefined4 *)(prVar15 + 800) = 0;
        *(undefined4 *)(prVar15 + 0x324) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x32c) = 0;
        *(undefined4 *)(prVar15 + 0x330) = 0;
        *(undefined4 *)(prVar15 + 0x334) = 0;
        prVar15[0x174] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x178) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x17c) = 0;
        *(undefined4 *)(prVar15 + 0x180) = 0;
        *(undefined4 *)(prVar15 + 0x188) = 0;
        *(undefined4 *)(prVar15 + 0x18c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 400) = 0;
        *(undefined4 *)(prVar15 + 0x198) = 0;
        *(undefined4 *)(prVar15 + 0x19c) = 0;
        *(undefined4 *)(prVar15 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x1a8) = 0;
        *(undefined4 *)(prVar15 + 0x1ac) = 0;
        *(undefined4 *)(prVar15 + 0x1b0) = 0;
        prVar7 = *(rglMesh **)(prVar14 + 0xb0);
        *(undefined4 *)(prVar15 + 0x16c) = 0;
        *(undefined4 *)(prVar15 + 0x37c) = 0x80;
        *(undefined8 *)(prVar15 + 0x388) = 0;
        *(undefined4 *)(prVar15 + 0x390) = 0;
        prVar15[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(prVar15 + 0x250) = 0;
        prVar15[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x234) = 0xffffffff;
        if (prVar7 == (rglMesh *)0x0) {
                    /* try { // try from 00f8afb1 to 00f8afb5 has its CatchHandler @ 00f8b2e8 */
          rglMesh::set_base_mesh(prVar15,prVar14);
        }
        else {
                    /* try { // try from 00f898b0 to 00f8990c has its CatchHandler @ 00f8b2e8 */
          rglMesh::set_base_mesh(prVar15,prVar7);
        }
        lVar19 = *(long *)(prVar14 + 0x150);
        *(long *)(prVar15 + 0x150) = lVar19;
        if (lVar19 != 0) {
          *(int *)(lVar19 + 0x1a0) = *(int *)(lVar19 + 0x1a0) + 1;
        }
        *(undefined4 *)(prVar15 + 0x158) = *(undefined4 *)(prVar14 + 0x158);
        *(undefined4 *)(prVar15 + 0x164) = *(undefined4 *)(prVar14 + 0x164);
        uVar5 = *(undefined4 *)(prVar14 + 0x168);
        prVar15[0x230] = (rglMesh)0x0;
        prVar15[0x231] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x168) = uVar5;
        rglString::operator=((rglString *)(prVar15 + 8),(rglString *)(prVar14 + 8));
        *(undefined4 *)(prVar15 + 0x390) = *(undefined4 *)(prVar14 + 0x390);
        *(undefined8 *)(prVar15 + 0x394) = *(undefined8 *)(prVar14 + 0x394);
        *(undefined8 *)(prVar15 + 0x39c) = *(undefined8 *)(prVar14 + 0x39c);
        *(undefined8 *)(prVar15 + 0x3a4) = *(undefined8 *)(prVar14 + 0x3a4);
        *(undefined8 *)(prVar15 + 0x3ac) = *(undefined8 *)(prVar14 + 0x3ac);
        *(undefined8 *)(prVar15 + 0x3b4) = *(undefined8 *)(prVar14 + 0x3b4);
        *(undefined8 *)(prVar15 + 0x3bc) = *(undefined8 *)(prVar14 + 0x3bc);
        uVar5 = *(undefined4 *)(prVar14 + 0x3c4);
        prVar15[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x3c4) = uVar5;
        *(undefined4 *)(prVar15 + 0x170) = *(undefined4 *)(prVar14 + 0x170);
        prVar15[0x174] = prVar14[0x174];
        *(undefined4 *)(prVar15 + 0x2b8) = *(undefined4 *)(prVar14 + 0x2b8);
        *(undefined8 *)(prVar15 + 0x278) = *(undefined8 *)(prVar14 + 0x278);
        *(undefined8 *)(prVar15 + 0x280) = *(undefined8 *)(prVar14 + 0x280);
        *(undefined8 *)(prVar15 + 0x288) = *(undefined8 *)(prVar14 + 0x288);
        *(undefined8 *)(prVar15 + 0x290) = *(undefined8 *)(prVar14 + 0x290);
        *(undefined8 *)(prVar15 + 0x298) = *(undefined8 *)(prVar14 + 0x298);
        *(undefined8 *)(prVar15 + 0x2a0) = *(undefined8 *)(prVar14 + 0x2a0);
        *(undefined8 *)(prVar15 + 0x2a8) = *(undefined8 *)(prVar14 + 0x2a8);
        *(undefined8 *)(prVar15 + 0x2b0) = *(undefined8 *)(prVar14 + 0x2b0);
        rglString::~rglString(local_2288);
        local_26b8 = local_26b8 / local_26c0;
        if (prVar15[0x231] == (rglMesh)0x0) {
          FUN_00ecdf90(prVar15);
        }
        uVar25 = *(ulong *)(prVar15 + 0x1f0);
        for (uVar16 = *(ulong *)(prVar15 + 0x1e8); uVar16 < uVar25; uVar16 = uVar16 + 0x18) {
          *(float *)(uVar16 + 4) = *(float *)(uVar16 + 4) * local_26b8;
          *(float *)(uVar16 + 0x10) = *(float *)(uVar16 + 0x10) * local_26b8;
        }
        uVar11 = *(uint *)(prVar15 + 0x270);
        if (uVar11 != 0) {
          lVar19 = *(long *)(prVar15 + 0x260);
          uVar16 = 0;
          do {
            plVar17 = (long *)(uVar16 * 0x30 + lVar19);
            lVar8 = plVar17[1];
            for (lVar18 = *plVar17; lVar18 != lVar8; lVar18 = lVar18 + 0xc) {
              *(float *)(lVar18 + 4) = local_26b8 * *(float *)(lVar18 + 4);
            }
            uVar24 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar24;
          } while (uVar24 < uVar11);
        }
        lVar19 = *(long *)(prVar15 + 0x1b8);
        uVar16 = 0;
        if ((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar19 = lVar19 + uVar16 * 0x48;
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x28);
            *(float *)(lVar19 + 0x28) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0x24) * *(float *)(lVar19 + 0x24) +
                     *(float *)(lVar19 + 0x2c) * *(float *)(lVar19 + 0x2c);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (fVar31 <= 1e-10) {
              *(undefined4 *)(lVar19 + 0x24) = 0;
              *(undefined4 *)(lVar19 + 0x28) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x2c) = 0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0x24) = *(float *)(lVar19 + 0x24) * fVar31;
              *(float *)(lVar19 + 0x2c) = fVar31 * *(float *)(lVar19 + 0x2c);
              *(float *)(lVar19 + 0x28) = *(float *)(lVar19 + 0x28) * fVar31;
            }
            pfVar23 = (float *)(uVar16 * 0x48 + *(long *)(prVar15 + 0x1b8));
            fVar31 = local_26b8 * pfVar23[1];
            pfVar23[1] = fVar31;
            fVar33 = fVar31 * fVar31 + *pfVar23 * *pfVar23 + pfVar23[2] * pfVar23[2];
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (1e-10 < fVar31) {
              fVar31 = 1.0 / fVar31;
              *pfVar23 = *pfVar23 * fVar31;
              pfVar23[2] = fVar31 * pfVar23[2];
              pfVar23[1] = pfVar23[1] * fVar31;
            }
            else {
              *pfVar23 = 0.0;
              pfVar23[1] = 1.0;
              pfVar23[2] = 0.0;
            }
            lVar19 = *(long *)(prVar15 + 0x1b8);
            uVar16 = (ulong)((int)uVar16 + 1);
          } while (uVar16 < (ulong)((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        if (local_26b8 < 0.0) {
          if (prVar15[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar15 + 0x218),
                       (vector *)(*(long *)(prVar15 + 0xb0) + 0x218));
            prVar15[0x230] = (rglMesh)0x1;
          }
          lVar19 = *(long *)(prVar15 + 0x218);
          uVar16 = 0;
          uVar25 = (*(long *)(prVar15 + 0x220) - lVar19 >> 1) * -0x5555555555555555;
          if (uVar25 != 0) {
            do {
              puVar3 = (undefined2 *)(lVar19 + uVar16 * 6);
              uVar4 = puVar3[2];
              puVar3[2] = *puVar3;
              *puVar3 = uVar4;
              uVar16 = (ulong)((int)uVar16 + 1);
            } while (uVar16 < uVar25);
          }
          prVar15[0x2ec] = (rglMesh)0x1;
        }
        prVar15[0x2cc] = (rglMesh)0x1;
        fVar31 = *(float *)(prVar15 + 0x398);
        fVar29 = local_26b8 * *(float *)(prVar15 + 0x3a8);
        fVar33 = *(float *)(prVar15 + 0x3a4);
        *(float *)(prVar15 + 0x398) = fVar31 * local_26b8;
        *(float *)(prVar15 + 0x3a8) = fVar29;
        if (*(float *)(prVar15 + 0x394) <= fVar33) {
          fVar32 = (fVar31 * local_26b8 + fVar29) * 0.5;
          fVar31 = (*(float *)(prVar15 + 0x394) + fVar33) * 0.5;
          fVar34 = (*(float *)(prVar15 + 0x39c) + *(float *)(prVar15 + 0x3ac)) * 0.5;
          fVar29 = fVar29 - fVar32;
          *(float *)(prVar15 + 0x3b8) = fVar32;
          fVar33 = fVar33 - fVar31;
          *(float *)(prVar15 + 0x3b4) = fVar31;
          fVar31 = *(float *)(prVar15 + 0x3ac) - fVar34;
          *(float *)(prVar15 + 0x3bc) = fVar34;
          fVar31 = fVar29 * fVar29 + fVar33 * fVar33 + fVar31 * fVar31;
          fVar33 = SQRT(fVar31);
          if (NAN(fVar33)) {
            fVar33 = sqrtf(fVar31);
          }
          *(float *)(prVar15 + 0x3c4) = fVar33;
        }
        if (((rgl_HLSL_mode != 0) && (local_26b8 < 0.0)) &&
           (lVar19 = *(long *)(prVar15 + 0x1b8),
           (*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar16 = 0;
          do {
            lVar19 = lVar19 + uVar16 * 0x48;
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x10);
            *(float *)(lVar19 + 0x10) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0xc) * *(float *)(lVar19 + 0xc) +
                     *(float *)(lVar19 + 0x14) * *(float *)(lVar19 + 0x14);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (fVar31 <= 1e-10) {
              *(undefined4 *)(lVar19 + 0xc) = 0;
              *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x14) = 0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0xc) = *(float *)(lVar19 + 0xc) * fVar31;
              *(float *)(lVar19 + 0x14) = fVar31 * *(float *)(lVar19 + 0x14);
              *(float *)(lVar19 + 0x10) = *(float *)(lVar19 + 0x10) * fVar31;
            }
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x1c);
            *(float *)(lVar19 + 0x1c) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0x18) * *(float *)(lVar19 + 0x18) +
                     *(float *)(lVar19 + 0x20) * *(float *)(lVar19 + 0x20);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (1e-10 < fVar31) {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0x18) = *(float *)(lVar19 + 0x18) * fVar31;
              *(float *)(lVar19 + 0x20) = fVar31 * *(float *)(lVar19 + 0x20);
              *(float *)(lVar19 + 0x1c) = *(float *)(lVar19 + 0x1c) * fVar31;
            }
            else {
              *(undefined4 *)(lVar19 + 0x18) = 0;
              *(undefined4 *)(lVar19 + 0x1c) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x20) = 0;
            }
            lVar19 = *(long *)(prVar15 + 0x1b8);
            uVar16 = (ulong)((int)uVar16 + 1);
          } while (uVar16 < (ulong)((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        plVar17 = *(long **)pCVar26;
        if (*(code **)(*plVar17 + 0x130) == rglWidget_base::set_raw_mesh) {
          if ((long *)plVar17[0x3d] != (long *)0x0) {
            (**(code **)(*(long *)plVar17[0x3d] + 8))();
          }
          plVar17[0x3d] = (long)prVar15;
        }
        else {
          (**(code **)(*plVar17 + 0x130))(plVar17,4,prVar15);
        }
                    /* try { // try from 00f89fa6 to 00f89faa has its CatchHandler @ 00f8b3c3 */
        rglString::rglString(local_21e8,"dlg_button_down");
                    /* try { // try from 00f89fb8 to 00f89fc9 has its CatchHandler @ 00f8b342 */
        prVar14 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_21e8)
        ;
        prVar15 = ::operator_new(0x3d0);
        *(undefined ***)prVar15 = &PTR__rglResource_01417340;
                    /* try { // try from 00f89fe0 to 00f89fe4 has its CatchHandler @ 00f8b2db */
        rglString::rglString((rglString *)(prVar15 + 8));
        *(undefined4 *)(prVar15 + 0xa0) = 0;
        *(undefined4 *)(prVar15 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0xa8) = 0;
        *(undefined ***)prVar15 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f8a011 to 00f8a015 has its CatchHandler @ 00f8b2d6 */
        rglString::rglString((rglString *)(prVar15 + 0xb8));
        *(undefined8 *)(prVar15 + 0x1b8) = 0;
        *(undefined8 *)(prVar15 + 0x1c0) = 0;
        *(undefined8 *)(prVar15 + 0x1c8) = 0;
        *(undefined8 *)(prVar15 + 0x1d0) = 0;
        *(undefined8 *)(prVar15 + 0x1d8) = 0;
        *(undefined8 *)(prVar15 + 0x1e0) = 0;
        *(undefined8 *)(prVar15 + 0x1e8) = 0;
        *(undefined8 *)(prVar15 + 0x1f0) = 0;
        *(undefined8 *)(prVar15 + 0x1f8) = 0;
        *(undefined8 *)(prVar15 + 0x200) = 0;
        *(undefined8 *)(prVar15 + 0x208) = 0;
        *(undefined8 *)(prVar15 + 0x210) = 0;
        *(undefined8 *)(prVar15 + 0x218) = 0;
        *(undefined8 *)(prVar15 + 0x220) = 0;
        *(undefined8 *)(prVar15 + 0x228) = 0;
        *(undefined8 *)(prVar15 + 0x238) = 0;
        *(undefined8 *)(prVar15 + 0x240) = 0;
        *(undefined8 *)(prVar15 + 0x248) = 0;
        *(undefined4 *)(prVar15 + 0x270) = 0;
        *(undefined8 *)(prVar15 + 0x260) = 0;
        *(undefined8 *)(prVar15 + 0x268) = 0;
        *(undefined4 *)(prVar15 + 700) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2c4) = 0;
        *(undefined4 *)(prVar15 + 0x2c8) = 2;
        prVar15[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x2d0) = 0;
        *(undefined4 *)(prVar15 + 0x2d4) = 0;
        *(undefined4 *)(prVar15 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x2e4) = 0;
        *(undefined4 *)(prVar15 + 0x2e8) = 2;
        prVar15[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x2f0) = 0;
        *(undefined4 *)(prVar15 + 0x2f4) = 0;
        *(undefined4 *)(prVar15 + 0x3c4) = 0;
        *(undefined4 *)(prVar15 + 0x394) = 0;
        *(undefined4 *)(prVar15 + 0x398) = 0;
        *(undefined4 *)(prVar15 + 0x39c) = 0;
        *(undefined4 *)(prVar15 + 0x3a4) = 0;
        *(undefined4 *)(prVar15 + 0x3a8) = 0;
        *(undefined4 *)(prVar15 + 0x3ac) = 0;
        *(undefined4 *)(prVar15 + 0x3b4) = 0;
        *(undefined4 *)(prVar15 + 0x3b8) = 0;
        *(undefined4 *)(prVar15 + 0x3bc) = 0;
        *(undefined8 *)(prVar15 + 0xb0) = 0;
        prVar15[0x230] = (rglMesh)0x1;
        prVar15[0x231] = (rglMesh)0x1;
        *(undefined4 *)(prVar15 + 0x170) = 0;
        *(undefined8 *)(prVar15 + 0x150) = 0;
        *(undefined4 *)(prVar15 + 0x158) = 0;
        *(undefined4 *)(prVar15 + 0x15c) = 0;
        prVar15[0x160] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x164) = 0xffffffff;
        *(undefined4 *)(prVar15 + 0x168) = 0xffffffff;
        *(undefined4 *)(prVar15 + 600) = 0xbf800000;
        *(undefined4 *)(prVar15 + 0x25c) = 0xbf800000;
        *(undefined4 *)(prVar15 + 0x278) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x27c) = 0;
        *(undefined4 *)(prVar15 + 0x280) = 0;
        *(undefined4 *)(prVar15 + 0x288) = 0;
        *(undefined4 *)(prVar15 + 0x28c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x290) = 0;
        *(undefined4 *)(prVar15 + 0x298) = 0;
        *(undefined4 *)(prVar15 + 0x29c) = 0;
        *(undefined4 *)(prVar15 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x2a8) = 0;
        *(undefined4 *)(prVar15 + 0x2ac) = 0;
        *(undefined4 *)(prVar15 + 0x2b0) = 0;
        *(undefined4 *)(prVar15 + 0x33c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x340) = 0;
        *(undefined4 *)(prVar15 + 0x344) = 0;
        *(undefined4 *)(prVar15 + 0x34c) = 0;
        *(undefined4 *)(prVar15 + 0x350) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x354) = 0;
        *(undefined4 *)(prVar15 + 0x35c) = 0;
        *(undefined4 *)(prVar15 + 0x360) = 0;
        *(undefined4 *)(prVar15 + 0x364) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x36c) = 0;
        *(undefined4 *)(prVar15 + 0x370) = 0;
        *(undefined4 *)(prVar15 + 0x374) = 0;
        *(undefined4 *)(prVar15 + 0x2b8) = 0xffff;
        *(undefined4 *)(prVar15 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x300) = 0;
        *(undefined4 *)(prVar15 + 0x304) = 0;
        *(undefined4 *)(prVar15 + 0x30c) = 0;
        *(undefined4 *)(prVar15 + 0x310) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x314) = 0;
        *(undefined4 *)(prVar15 + 0x31c) = 0;
        *(undefined4 *)(prVar15 + 800) = 0;
        *(undefined4 *)(prVar15 + 0x324) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x32c) = 0;
        *(undefined4 *)(prVar15 + 0x330) = 0;
        *(undefined4 *)(prVar15 + 0x334) = 0;
        prVar15[0x174] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x178) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x17c) = 0;
        *(undefined4 *)(prVar15 + 0x180) = 0;
        *(undefined4 *)(prVar15 + 0x188) = 0;
        *(undefined4 *)(prVar15 + 0x18c) = 0x3f800000;
        *(undefined4 *)(prVar15 + 400) = 0;
        *(undefined4 *)(prVar15 + 0x198) = 0;
        *(undefined4 *)(prVar15 + 0x19c) = 0;
        *(undefined4 *)(prVar15 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(prVar15 + 0x1a8) = 0;
        *(undefined4 *)(prVar15 + 0x1ac) = 0;
        *(undefined4 *)(prVar15 + 0x1b0) = 0;
        prVar7 = *(rglMesh **)(prVar14 + 0xb0);
        *(undefined4 *)(prVar15 + 0x16c) = 0;
        *(undefined4 *)(prVar15 + 0x37c) = 0x80;
        *(undefined8 *)(prVar15 + 0x388) = 0;
        *(undefined4 *)(prVar15 + 0x390) = 0;
        prVar15[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(prVar15 + 0x250) = 0;
        prVar15[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x234) = 0xffffffff;
        if (prVar7 == (rglMesh *)0x0) {
                    /* try { // try from 00f8afc1 to 00f8afc5 has its CatchHandler @ 00f8b342 */
          rglMesh::set_base_mesh(prVar15,prVar14);
        }
        else {
                    /* try { // try from 00f8a4a7 to 00f8a505 has its CatchHandler @ 00f8b342 */
          rglMesh::set_base_mesh(prVar15,prVar7);
        }
        lVar19 = *(long *)(prVar14 + 0x150);
        *(long *)(prVar15 + 0x150) = lVar19;
        if (lVar19 != 0) {
          *(int *)(lVar19 + 0x1a0) = *(int *)(lVar19 + 0x1a0) + 1;
        }
        *(undefined4 *)(prVar15 + 0x158) = *(undefined4 *)(prVar14 + 0x158);
        *(undefined4 *)(prVar15 + 0x164) = *(undefined4 *)(prVar14 + 0x164);
        uVar5 = *(undefined4 *)(prVar14 + 0x168);
        prVar15[0x230] = (rglMesh)0x0;
        prVar15[0x231] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x168) = uVar5;
        rglString::operator=((rglString *)(prVar15 + 8),(rglString *)(prVar14 + 8));
        *(undefined4 *)(prVar15 + 0x390) = *(undefined4 *)(prVar14 + 0x390);
        *(undefined8 *)(prVar15 + 0x394) = *(undefined8 *)(prVar14 + 0x394);
        *(undefined8 *)(prVar15 + 0x39c) = *(undefined8 *)(prVar14 + 0x39c);
        *(undefined8 *)(prVar15 + 0x3a4) = *(undefined8 *)(prVar14 + 0x3a4);
        *(undefined8 *)(prVar15 + 0x3ac) = *(undefined8 *)(prVar14 + 0x3ac);
        *(undefined8 *)(prVar15 + 0x3b4) = *(undefined8 *)(prVar14 + 0x3b4);
        *(undefined8 *)(prVar15 + 0x3bc) = *(undefined8 *)(prVar14 + 0x3bc);
        uVar5 = *(undefined4 *)(prVar14 + 0x3c4);
        prVar15[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(prVar15 + 0x3c4) = uVar5;
        *(undefined4 *)(prVar15 + 0x170) = *(undefined4 *)(prVar14 + 0x170);
        prVar15[0x174] = prVar14[0x174];
        *(undefined4 *)(prVar15 + 0x2b8) = *(undefined4 *)(prVar14 + 0x2b8);
        *(undefined8 *)(prVar15 + 0x278) = *(undefined8 *)(prVar14 + 0x278);
        *(undefined8 *)(prVar15 + 0x280) = *(undefined8 *)(prVar14 + 0x280);
        *(undefined8 *)(prVar15 + 0x288) = *(undefined8 *)(prVar14 + 0x288);
        *(undefined8 *)(prVar15 + 0x290) = *(undefined8 *)(prVar14 + 0x290);
        *(undefined8 *)(prVar15 + 0x298) = *(undefined8 *)(prVar14 + 0x298);
        *(undefined8 *)(prVar15 + 0x2a0) = *(undefined8 *)(prVar14 + 0x2a0);
        *(undefined8 *)(prVar15 + 0x2a8) = *(undefined8 *)(prVar14 + 0x2a8);
        *(undefined8 *)(prVar15 + 0x2b0) = *(undefined8 *)(prVar14 + 0x2b0);
        rglString::~rglString(local_21e8);
        if (prVar15[0x231] == (rglMesh)0x0) {
          FUN_00ecdf90();
        }
        uVar25 = *(ulong *)(prVar15 + 0x1f0);
        for (uVar16 = *(ulong *)(prVar15 + 0x1e8); uVar16 < uVar25; uVar16 = uVar16 + 0x18) {
          *(float *)(uVar16 + 4) = *(float *)(uVar16 + 4) * local_26b8;
          *(float *)(uVar16 + 0x10) = *(float *)(uVar16 + 0x10) * local_26b8;
        }
        uVar11 = *(uint *)(prVar15 + 0x270);
        if (uVar11 != 0) {
          lVar19 = *(long *)(prVar15 + 0x260);
          uVar16 = 0;
          do {
            plVar17 = (long *)(uVar16 * 0x30 + lVar19);
            lVar8 = plVar17[1];
            for (lVar18 = *plVar17; lVar18 != lVar8; lVar18 = lVar18 + 0xc) {
              *(float *)(lVar18 + 4) = local_26b8 * *(float *)(lVar18 + 4);
            }
            uVar24 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar24;
          } while (uVar24 < uVar11);
        }
        lVar19 = *(long *)(prVar15 + 0x1b8);
        uVar16 = 0;
        if ((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar19 = lVar19 + uVar16 * 0x48;
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x28);
            *(float *)(lVar19 + 0x28) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0x24) * *(float *)(lVar19 + 0x24) +
                     *(float *)(lVar19 + 0x2c) * *(float *)(lVar19 + 0x2c);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (fVar31 <= 1e-10) {
              *(undefined4 *)(lVar19 + 0x24) = 0;
              *(undefined4 *)(lVar19 + 0x28) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x2c) = 0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0x24) = *(float *)(lVar19 + 0x24) * fVar31;
              *(float *)(lVar19 + 0x2c) = fVar31 * *(float *)(lVar19 + 0x2c);
              *(float *)(lVar19 + 0x28) = *(float *)(lVar19 + 0x28) * fVar31;
            }
            pfVar23 = (float *)(uVar16 * 0x48 + *(long *)(prVar15 + 0x1b8));
            fVar31 = local_26b8 * pfVar23[1];
            pfVar23[1] = fVar31;
            fVar33 = fVar31 * fVar31 + *pfVar23 * *pfVar23 + pfVar23[2] * pfVar23[2];
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (1e-10 < fVar31) {
              fVar31 = 1.0 / fVar31;
              *pfVar23 = *pfVar23 * fVar31;
              pfVar23[2] = fVar31 * pfVar23[2];
              pfVar23[1] = pfVar23[1] * fVar31;
            }
            else {
              *pfVar23 = 0.0;
              pfVar23[1] = 1.0;
              pfVar23[2] = 0.0;
            }
            lVar19 = *(long *)(prVar15 + 0x1b8);
            uVar16 = (ulong)((int)uVar16 + 1);
          } while (uVar16 < (ulong)((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        if (local_26b8 < 0.0) {
          if (prVar15[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar15 + 0x218),
                       (vector *)(*(long *)(prVar15 + 0xb0) + 0x218));
            prVar15[0x230] = (rglMesh)0x1;
          }
          lVar19 = *(long *)(prVar15 + 0x218);
          uVar16 = 0;
          uVar25 = (*(long *)(prVar15 + 0x220) - lVar19 >> 1) * -0x5555555555555555;
          if (uVar25 != 0) {
            do {
              puVar3 = (undefined2 *)(lVar19 + uVar16 * 6);
              uVar4 = puVar3[2];
              puVar3[2] = *puVar3;
              *puVar3 = uVar4;
              uVar16 = (ulong)((int)uVar16 + 1);
            } while (uVar16 < uVar25);
          }
          prVar15[0x2ec] = (rglMesh)0x1;
        }
        prVar15[0x2cc] = (rglMesh)0x1;
        fVar31 = *(float *)(prVar15 + 0x398);
        fVar29 = local_26b8 * *(float *)(prVar15 + 0x3a8);
        fVar33 = *(float *)(prVar15 + 0x3a4);
        *(float *)(prVar15 + 0x398) = fVar31 * local_26b8;
        *(float *)(prVar15 + 0x3a8) = fVar29;
        if (*(float *)(prVar15 + 0x394) <= fVar33) {
          fVar32 = (fVar31 * local_26b8 + fVar29) * 0.5;
          fVar31 = (*(float *)(prVar15 + 0x394) + fVar33) * 0.5;
          fVar34 = (*(float *)(prVar15 + 0x39c) + *(float *)(prVar15 + 0x3ac)) * 0.5;
          fVar29 = fVar29 - fVar32;
          *(float *)(prVar15 + 0x3b8) = fVar32;
          fVar33 = fVar33 - fVar31;
          *(float *)(prVar15 + 0x3b4) = fVar31;
          fVar31 = *(float *)(prVar15 + 0x3ac) - fVar34;
          *(float *)(prVar15 + 0x3bc) = fVar34;
          fVar31 = fVar29 * fVar29 + fVar33 * fVar33 + fVar31 * fVar31;
          fVar33 = SQRT(fVar31);
          if (NAN(fVar33)) {
            fVar33 = sqrtf(fVar31);
          }
          *(float *)(prVar15 + 0x3c4) = fVar33;
        }
        if (((rgl_HLSL_mode != 0) && (local_26b8 < 0.0)) &&
           (lVar19 = *(long *)(prVar15 + 0x1b8),
           (*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar16 = 0;
          do {
            lVar19 = lVar19 + uVar16 * 0x48;
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x10);
            *(float *)(lVar19 + 0x10) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0xc) * *(float *)(lVar19 + 0xc) +
                     *(float *)(lVar19 + 0x14) * *(float *)(lVar19 + 0x14);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (fVar31 <= 1e-10) {
              *(undefined4 *)(lVar19 + 0xc) = 0;
              *(undefined4 *)(lVar19 + 0x10) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x14) = 0;
            }
            else {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0xc) = *(float *)(lVar19 + 0xc) * fVar31;
              *(float *)(lVar19 + 0x14) = fVar31 * *(float *)(lVar19 + 0x14);
              *(float *)(lVar19 + 0x10) = *(float *)(lVar19 + 0x10) * fVar31;
            }
            fVar31 = local_26b8 * *(float *)(lVar19 + 0x1c);
            *(float *)(lVar19 + 0x1c) = fVar31;
            fVar33 = fVar31 * fVar31 + *(float *)(lVar19 + 0x18) * *(float *)(lVar19 + 0x18) +
                     *(float *)(lVar19 + 0x20) * *(float *)(lVar19 + 0x20);
            fVar31 = SQRT(fVar33);
            if (NAN(fVar31)) {
              fVar31 = sqrtf(fVar33);
            }
            if (1e-10 < fVar31) {
              fVar31 = 1.0 / fVar31;
              *(float *)(lVar19 + 0x18) = *(float *)(lVar19 + 0x18) * fVar31;
              *(float *)(lVar19 + 0x20) = fVar31 * *(float *)(lVar19 + 0x20);
              *(float *)(lVar19 + 0x1c) = *(float *)(lVar19 + 0x1c) * fVar31;
            }
            else {
              *(undefined4 *)(lVar19 + 0x18) = 0;
              *(undefined4 *)(lVar19 + 0x1c) = 0x3f800000;
              *(undefined4 *)(lVar19 + 0x20) = 0;
            }
            lVar19 = *(long *)(prVar15 + 0x1b8);
            uVar16 = (ulong)((int)uVar16 + 1);
          } while (uVar16 < (ulong)((*(long *)(prVar15 + 0x1c0) - lVar19 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        plVar17 = *(long **)pCVar26;
        if (*(code **)(*plVar17 + 0x130) == rglWidget_base::set_raw_mesh) {
          if ((long *)plVar17[0x3c] != (long *)0x0) {
            (**(code **)(*(long *)plVar17[0x3c] + 8))();
          }
          plVar17[0x3c] = (long)prVar15;
        }
        else {
                    /* try { // try from 00f8aeb9 to 00f8af98 has its CatchHandler @ 00f8b3c3 */
          (**(code **)(*plVar17 + 0x130))(plVar17,3,prVar15);
        }
        iVar10 = iVar10 + 1;
        pCVar26 = pCVar26 + 8;
        rglString::~rglString(local_2648);
      } while (iVar10 < *(int *)(this + 0x22e0));
    }
  }
  rglString::rglString((rglString *)&local_2148,"conv_choices_min_y");
                    /* try { // try from 00f8aaea to 00f8aaee has its CatchHandler @ 00f8b2d4 */
  fVar28 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_2148);
  if (fVar28 <= local_26bc) {
    fVar28 = local_26bc;
  }
  rglString::~rglString((rglString *)&local_2148);
  fStack_2144 = -fVar28;
  local_2148 = 0.0;
  (**(code **)(**(long **)(this + 0x2d8) + 0xf8))(*(long **)(this + 0x2d8),&local_2148);
  this_03 = *(rglScrollable_widget **)(this + 0x2d0);
  plVar17 = *(long **)(this_03 + 0x820);
  fVar28 = *(float *)((long)plVar17 + 0x30c);
  fVar31 = *(float *)(plVar17 + 0x61);
  fVar33 = (fVar28 - fVar31) *
           (1e+06 / (*(float *)((long)plVar17 + (ulong)*(uint *)(plVar17 + 0xd5) * 4 + 0x1b4) -
                    *(float *)((long)plVar17 + 0x6ac))) + fVar31;
  if (fVar33 < fVar31) {
    *(float *)((long)plVar17 + 0x304) = fVar31;
  }
  else {
    if (fVar33 <= fVar28) {
      fVar28 = fVar33;
    }
    *(float *)((long)plVar17 + 0x304) = fVar28;
  }
  if (*(code **)(*plVar17 + 0xc0) == rglWidget_base::add_event) {
    *(uint *)(plVar17 + 0x1b) = *(uint *)(plVar17 + 0x1b) | 0x10000;
    *(uint *)((long)plVar17 + 0xdc) = *(uint *)((long)plVar17 + 0xdc) | 0x10000;
  }
  else {
    (**(code **)(*plVar17 + 0xc0))(plVar17,0x10000);
    this_03 = *(rglScrollable_widget **)(this + 0x2d0);
  }
  rglScrollable_widget::update_sliders(this_03);
  Conversation_manager::play_voiceover_if_available();
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

