// Game::add_xp_to_troop(int, int)  Linux 0xee8cd0

/* Game::add_xp_to_troop(int, int) */

void __thiscall Game::add_xp_to_troop(Game *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  rglString *prVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  int local_31c;
  undefined8 local_318;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  rglString local_2e8 [20];
  uint local_2d4;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    if (param_2 < 30000) {
      if ((*(int *)(this + 0x74c) != param_1) || (param_2 == 0)) goto LAB_00ee8d40;
    }
    else {
      param_2 = 29999;
      if (param_1 != *(int *)(this + 0x74c)) goto LAB_00ee8d40;
    }
    if ((*(int *)(this + 0x141e0) != 0) &&
       ((rgl_config._136_4_ != 0 && (basic_game._32304_4_ == 0)))) {
      rglString::rglString(local_2e8,"ui_you_got_number_experience");
                    /* try { // try from 00ee962f to 00ee963b has its CatchHandler @ 00ee968d */
      prVar12 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar18 = (char *)rglString::char_p(prVar12);
      rgl_snprintf(local_248,0x200,pcVar18,(ulong)(uint)param_2);
      rglString::~rglString(local_2e8);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ee967b to 00ee967f has its CatchHandler @ 00ee9692 */
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)&rgl_window_manager,local_2e8,-1);
      rglString::~rglString(local_2e8);
    }
  }
LAB_00ee8d40:
  pcVar18 = (char *)((long)param_1 * 0x1070 + *(long *)(this + 0x141a8));
  iVar13 = param_2 + *(int *)(pcVar18 + 0x2d4);
  *(int *)(pcVar18 + 0x2d4) = iVar13;
  while( true ) {
    iVar1 = *(int *)(pcVar18 + 0x2e8);
    fVar20 = (float)*(int *)(&DAT_0142d780 + (long)(iVar1 + 1) * 4) *
             (float)module_ini_options._612_4_;
    fVar19 = floorf(fVar20);
    uVar2 = module_ini_options._600_4_;
    iVar4 = (int)fVar19;
    if (0.5 < fVar20 - fVar19) {
      iVar4 = (int)fVar19 + 1;
    }
    if (iVar13 < iVar4) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if ((float)module_ini_options._600_4_ < 1.0) {
      if (0.0 < (float)module_ini_options._600_4_) {
        fVar20 = 1.0 / (float)module_ini_options._600_4_;
        fVar19 = floorf(fVar20);
        iVar13 = (int)fVar19 + 1;
        if (fVar20 - fVar19 <= 0.5) {
          iVar13 = (int)fVar19;
        }
        if (iVar1 % iVar13 == 0) {
          *(int *)(pcVar18 + 0x2dc) = *(int *)(pcVar18 + 0x2dc) + 1;
        }
      }
    }
    else {
      fVar19 = floorf((float)module_ini_options._600_4_);
      *(uint *)(pcVar18 + 0x2dc) =
           *(int *)(pcVar18 + 0x2dc) + (int)fVar19 + (uint)(0.5 < (float)uVar2 - fVar19);
    }
    uVar2 = module_ini_options._604_4_;
    if ((float)module_ini_options._604_4_ < 1.0) {
      if (0.0 < (float)module_ini_options._604_4_) {
        fVar20 = 1.0 / (float)module_ini_options._604_4_;
        fVar19 = floorf(fVar20);
        iVar13 = (int)fVar19 + 1;
        if (fVar20 - fVar19 <= 0.5) {
          iVar13 = (int)fVar19;
        }
        if (iVar1 % iVar13 == 0) {
          *(int *)(pcVar18 + 0x2e0) = *(int *)(pcVar18 + 0x2e0) + 1;
        }
      }
    }
    else {
      fVar19 = floorf((float)module_ini_options._604_4_);
      *(uint *)(pcVar18 + 0x2e0) =
           *(int *)(pcVar18 + 0x2e0) + (int)fVar19 + (uint)(0.5 < (float)uVar2 - fVar19);
    }
    uVar2 = module_ini_options._608_4_;
    if ((float)module_ini_options._608_4_ < 1.0) {
      if (0.0 < (float)module_ini_options._608_4_) {
        fVar20 = 1.0 / (float)module_ini_options._608_4_;
        fVar19 = floorf(fVar20);
        iVar13 = (int)fVar19 + 1;
        if (fVar20 - fVar19 <= 0.5) {
          iVar13 = (int)fVar19;
        }
        if (iVar1 % iVar13 == 0) {
          *(int *)(pcVar18 + 0x2e4) = *(int *)(pcVar18 + 0x2e4) + 1;
        }
      }
    }
    else {
      fVar19 = floorf((float)module_ini_options._608_4_);
      *(uint *)(pcVar18 + 0x2e4) =
           *(int *)(pcVar18 + 0x2e4) + (int)fVar19 + (uint)(0.5 < (float)uVar2 - fVar19);
    }
    iVar13 = *(int *)(this + 0x74c);
    *(int *)(pcVar18 + 0x2e8) = iVar1 + 1;
    if (param_1 != iVar13) break;
    local_318 = 0;
    local_310 = 0xffffffff;
    local_308 = 0;
    local_304 = 0;
    local_300 = 0;
    local_2f8 = 0x3f800000;
    local_2f4 = 0;
    local_30c = 1;
    local_31c = 0;
    Game_sounds::play_sound_code
              ((Game_sounds *)&game_sounds,1,(rglSound_properties *)&local_318,&local_31c);
    uVar5 = *(uint *)(pcVar18 + 0x2e8);
    rglString::rglString(local_2e8,"ui_you_have_advanced_to_level_number");
                    /* try { // try from 00ee940b to 00ee9417 has its CatchHandler @ 00ee95de */
    prVar12 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar8 = (char *)rglString::char_p(prVar12);
    rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar5);
    rglString::~rglString(local_2e8);
    rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ee9457 to 00ee945b has its CatchHandler @ 00ee95d9 */
    rglWindow_manager::post_qued_msg_line
              ((rglWindow_manager *)&rgl_window_manager,local_2e8,0xfff000);
    rglString::~rglString(local_2e8);
LAB_00ee9464:
    iVar13 = *(int *)(pcVar18 + 0x2d4);
  }
  lVar17 = 0;
  do {
    uVar5 = *(uint *)(this + 0x738);
    if (*(uint *)(this + 0x14160) <= uVar5) {
      rgl_error("Hash vector failed at index %d");
    }
    if ((uVar5 < 0x2717) && (uVar5 == *(uint *)(this + (ulong)uVar5 * 8 + 0x870))) {
      uVar5 = *(uint *)(this + (ulong)uVar5 * 8 + 0x874);
LAB_00ee8f4a:
      lVar6 = (ulong)(uVar5 & 0xf) * 0x5e10;
      lVar10 = (long)((int)uVar5 >> 4) << 3;
    }
    else {
      lVar6 = (long)(int)(uVar5 % 0x2717);
      if (uVar5 == *(uint *)(this + lVar6 * 8 + 0x870)) {
LAB_00ee8f43:
        uVar5 = *(uint *)(this + lVar6 * 8 + 0x874);
        goto LAB_00ee8f4a;
      }
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
        if (uVar5 == *(uint *)(this + lVar6 * 8 + 0x870)) {
          if (iVar13 != 1000) goto LAB_00ee8f43;
          break;
        }
      } while (iVar13 != 1000);
      lVar6 = 0x582f0;
      lVar10 = -8;
    }
    lVar11 = *(long *)(this + 0x14148);
    if (*(int *)(*(long *)(lVar11 + lVar10) + 0x278 + lVar6) <= (int)lVar17) goto LAB_00ee9464;
    uVar5 = *(uint *)(this + 0x738);
    if (*(uint *)(this + 0x14160) <= uVar5) {
      rgl_error("Hash vector failed at index %d");
      lVar11 = *(long *)(this + 0x14148);
    }
    if ((uVar5 < 0x2717) && (uVar5 == *(uint *)(this + (ulong)uVar5 * 8 + 0x870))) {
      uVar5 = *(uint *)(this + (ulong)uVar5 * 8 + 0x874);
LAB_00ee901f:
      lVar6 = (ulong)(uVar5 & 0xf) * 0x5e10;
      lVar10 = (long)((int)uVar5 >> 4) << 3;
    }
    else {
      lVar6 = (long)(int)(uVar5 % 0x2717);
      if (uVar5 == *(uint *)(this + lVar6 * 8 + 0x870)) {
LAB_00ee9018:
        uVar5 = *(uint *)(this + lVar6 * 8 + 0x874);
        goto LAB_00ee901f;
      }
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        lVar6 = (long)(((int)lVar6 + 0x4f) % 0x2717);
        if (uVar5 == *(uint *)(this + lVar6 * 8 + 0x870)) {
          if (iVar13 != 1000) goto LAB_00ee9018;
          break;
        }
      } while (iVar13 != 1000);
      lVar6 = 0x582f0;
      lVar10 = -8;
    }
    if (param_1 ==
        *(int *)(lVar17 * 0x20 + *(long *)(*(long *)(lVar11 + lVar10) + 0x260 + lVar6) + 4)) {
      uVar5 = *(uint *)(pcVar18 + 0x2e8);
      if (*pcVar18 == '\0') {
        if (*(int *)(pcVar18 + 0x1e4) == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0;
          uVar15 = 0;
          do {
            uVar16 = uVar15 + 1;
            pcVar8 = (char *)rglString::operator[]((rglString *)(pcVar18 + 0x1d0),uVar15);
            uVar14 = (uVar14 * 0x3b + (int)*pcVar8) % 0xdf3;
            uVar15 = uVar16;
          } while (uVar16 < *(uint *)(pcVar18 + 0x1e4));
        }
        uVar9 = (ulong)uVar14;
        lVar6 = (&language_manager)[uVar9 * 3];
        iVar13 = (int)((&DAT_0449f368)[uVar9 * 3] - lVar6 >> 3) * 0x286bca1b;
        if (iVar13 < 1) goto LAB_00ee90dd;
        lVar10 = 0;
        while (cVar3 = rglString::same_as((rglString *)(lVar6 + lVar10),
                                          (rglString *)(pcVar18 + 0x1d0)), cVar3 == '\0') {
          lVar10 = lVar10 + 0x98;
          if (lVar10 == ((ulong)(iVar13 - 1) + 1) * 0x98) goto LAB_00ee90dd;
          lVar6 = (&language_manager)[uVar9 * 3];
        }
        prVar12 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar9 * 3]);
        if (prVar12 == (rglString *)0x0) goto LAB_00ee90dd;
      }
      else {
LAB_00ee90dd:
        prVar12 = (rglString *)(pcVar18 + 8);
      }
      uVar7 = rglString::char_p(prVar12);
      rglString::rglString(local_2e8,"ui_value_has_advanced_to_level_number");
      if (local_2d4 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        uVar14 = 0;
        do {
                    /* try { // try from 00ee9123 to 00ee91e4 has its CatchHandler @ 00ee95bd */
          pcVar8 = (char *)rglString::operator[](local_2e8,uVar14);
          uVar14 = uVar14 + 1;
          uVar9 = (ulong)((uint)((int)uVar9 * 0x3b + (int)*pcVar8) % 0xdf3);
        } while (uVar14 < local_2d4);
      }
      lVar6 = (&language_manager)[uVar9 * 3];
      iVar13 = (int)((&DAT_0449f368)[uVar9 * 3] - lVar6 >> 3) * 0x286bca1b;
      if (iVar13 < 1) {
LAB_00ee9245:
                    /* try { // try from 00ee924f to 00ee9262 has its CatchHandler @ 00ee95bd */
        rglString::operator=((rglString *)&DAT_044ddfb8,"STR NOT FOUND: ");
        rglString::append((rglString *)&DAT_044ddfb8,local_2e8);
        prVar12 = (rglString *)&DAT_044ddfb8;
      }
      else {
        lVar10 = 0;
        while (cVar3 = rglString::same_as((rglString *)(lVar6 + lVar10),local_2e8), cVar3 == '\0') {
          lVar10 = lVar10 + 0x98;
          if (((ulong)(iVar13 - 1) + 1) * 0x98 == lVar10) goto LAB_00ee9245;
          lVar6 = (&language_manager)[uVar9 * 3];
        }
        prVar12 = (rglString *)(lVar10 + (&DAT_044b4228)[uVar9 * 3]);
      }
      pcVar8 = (char *)rglString::char_p(prVar12);
      rgl_snprintf(local_248,0x200,pcVar8,uVar7,(ulong)uVar5);
      rglString::~rglString(local_2e8);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ee9231 to 00ee9235 has its CatchHandler @ 00ee95f0 */
      rglWindow_manager::post_qued_msg_line
                ((rglWindow_manager *)&rgl_window_manager,local_2e8,0xfff000);
      rglString::~rglString(local_2e8);
    }
    lVar17 = lVar17 + 1;
  } while( true );
}

