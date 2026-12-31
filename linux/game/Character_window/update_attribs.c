// Character_window::update_attribs()  Linux 0xf02210

/* Character_window::update_attribs() */

void __thiscall Character_window::update_attribs(Character_window *this)

{
  int param4;
  long *plVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  rglString *prVar5;
  code *pcVar6;
  rglString *prVar7;
  int iVar8;
  bool bVar9;
  Character_window *pCVar10;
  char *pcVar11;
  long in_FS_OFFSET;
  undefined4 uVar12;
  float fVar13;
  float __x;
  undefined4 local_6c8;
  undefined4 local_6c4;
  rglString local_628 [160];
  rglString local_588 [160];
  rglString local_4e8 [160];
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar11 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
  pcVar6 = *(code **)(**(long **)(this + 0x860) + 0x198);
  rglString::rglString(local_4e8,"");
                    /* try { // try from 00f02282 to 00f02283 has its CatchHandler @ 00f02ddc */
  (*pcVar6)(*(undefined8 *)(this + 0x860),local_4e8);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x868) + 0x198);
  rglString::rglString(local_4e8,"");
                    /* try { // try from 00f022c3 to 00f022c4 has its CatchHandler @ 00f02db8 */
  (*pcVar6)(*(undefined8 *)(this + 0x868),local_4e8);
  rglString::~rglString(local_4e8);
  if (*(char *)((long)*(long **)(this + 0x888) + 0x32a) == '\0') {
    pcVar6 = *(code **)(**(long **)(this + 0x888) + 0x198);
    prVar5 = (rglString *)(pcVar11 + 8);
    if (*pcVar11 == '\0') {
      prVar7 = (rglString *)
               Language_Manager::get_data_text
                         ((Language_Manager *)&language_manager,(rglString *)(pcVar11 + 0x1d0));
      prVar5 = (rglString *)(pcVar11 + 8);
      if (prVar7 != (rglString *)0x0) {
        prVar5 = prVar7;
      }
    }
    pcVar4 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_4e8,pcVar4);
                    /* try { // try from 00f0231f to 00f02320 has its CatchHandler @ 00f02e44 */
    (*pcVar6)(*(undefined8 *)(this + 0x888),local_4e8);
    rglString::~rglString(local_4e8);
  }
  uVar3 = *(uint *)(pcVar11 + 0x2e8);
  rglString::rglString(local_4e8,"ui_level");
                    /* try { // try from 00f02354 to 00f02360 has its CatchHandler @ 00f02e3f */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x868) + 0x1b0);
  rglString::rglString(local_588,"char_t_level_y");
                    /* try { // try from 00f023b7 to 00f023d3 has its CatchHandler @ 00f02e3d */
  uVar12 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_588);
  rglString::rglString(local_628,"char_t_level_x");
                    /* try { // try from 00f023e1 to 00f0240c has its CatchHandler @ 00f02e3b */
  local_6c8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_628);
  local_6c4 = uVar12;
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f02421 to 00f02422 has its CatchHandler @ 00f02e36 */
  (*pcVar6)(*(undefined8 *)(this + 0x868),local_4e8,&local_6c8);
  rglString::~rglString(local_4e8);
  rglString::~rglString(local_628);
  rglString::~rglString(local_588);
  uVar3 = *(uint *)(pcVar11 + 0x2d4);
  rglString::rglString(local_4e8,"ui_xp");
                    /* try { // try from 00f02470 to 00f0247c has its CatchHandler @ 00f02e31 */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x868) + 0x1b0);
  rglString::rglString(local_588,"char_t_xp_y");
                    /* try { // try from 00f024d3 to 00f024ef has its CatchHandler @ 00f02e2f */
  uVar12 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_588);
  rglString::rglString(local_628,"char_t_xp_x");
                    /* try { // try from 00f024fd to 00f02528 has its CatchHandler @ 00f02e2d */
  local_6c8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_628);
  local_6c4 = uVar12;
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f0253d to 00f0253e has its CatchHandler @ 00f02e2b */
  (*pcVar6)(*(undefined8 *)(this + 0x868),local_4e8,&local_6c8);
  rglString::~rglString(local_4e8);
  rglString::~rglString(local_628);
  rglString::~rglString(local_588);
  __x = (float)*(int *)(&DAT_0142d780 + (long)(*(int *)(pcVar11 + 0x2e8) + 1) * 4) *
        (float)module_ini_options._612_4_;
  fVar13 = floorf(__x);
  uVar3 = (int)fVar13 + 1;
  if (__x - fVar13 <= 0.5) {
    uVar3 = (int)fVar13;
  }
  rglString::rglString(local_4e8,"ui_next_level_at");
                    /* try { // try from 00f025d3 to 00f025df has its CatchHandler @ 00f02e26 */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x868) + 0x1b0);
  rglString::rglString(local_588,"char_t_next_level_at_y");
                    /* try { // try from 00f02636 to 00f02652 has its CatchHandler @ 00f02e24 */
  uVar12 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_588);
  rglString::rglString(local_628,"char_t_next_level_at_x");
                    /* try { // try from 00f02660 to 00f0268b has its CatchHandler @ 00f02e22 */
  local_6c8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_628);
  local_6c4 = uVar12;
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f026a0 to 00f026a1 has its CatchHandler @ 00f02e20 */
  (*pcVar6)(*(undefined8 *)(this + 0x868),local_4e8,&local_6c8);
  rglString::~rglString(local_4e8);
  rglString::~rglString(local_628);
  rglString::~rglString(local_588);
  if ((pcVar11[0x268] & 0x10U) == 0) {
    uVar3 = *(ushort *)(pcVar11 + 0x2b2) & 0xf;
    iVar8 = *(int *)(pcVar11 + 0x290);
    if ((int)skills._17740_4_ < (int)uVar3) {
      uVar3 = skills._17740_4_;
    }
    rglString::rglString(local_4e8,"ui_health");
                    /* try { // try from 00f02ba0 to 00f02bac has its CatchHandler @ 00f02dde */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
    pcVar4 = (char *)rglString::char_p(prVar5);
    rgl_snprintf(local_448,0x200,pcVar4,(ulong)(iVar8 + 0x23 + uVar3 * 2));
    rglString::~rglString(local_4e8);
  }
  else {
    uVar3 = *(ushort *)(pcVar11 + 0x2b2) & 0xf;
    iVar8 = *(int *)(pcVar11 + 0x290);
    fVar13 = *(float *)(pcVar11 + 0x2d8);
    if ((int)skills._17740_4_ < (int)uVar3) {
      uVar3 = skills._17740_4_;
    }
    rglString::rglString(local_4e8,"ui_health_player");
                    /* try { // try from 00f02721 to 00f0272d has its CatchHandler @ 00f02e1b */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
    pcVar4 = (char *)rglString::char_p(prVar5);
    rgl_snprintf(local_448,0x200,pcVar4,(ulong)(uint)(int)fVar13,(ulong)(iVar8 + 0x23 + uVar3 * 2));
    rglString::~rglString(local_4e8);
  }
  pcVar6 = *(code **)(**(long **)(this + 0x868) + 0x1b0);
  rglString::rglString(local_588,"char_t_health_y");
                    /* try { // try from 00f02787 to 00f027a3 has its CatchHandler @ 00f02e16 */
  uVar12 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_588);
  rglString::rglString(local_628,"char_t_health_x");
                    /* try { // try from 00f027b1 to 00f027dc has its CatchHandler @ 00f02e11 */
  local_6c8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_628);
  local_6c4 = uVar12;
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f027f1 to 00f027f2 has its CatchHandler @ 00f02daf */
  (*pcVar6)(*(undefined8 *)(this + 0x868),local_4e8,&local_6c8);
  rglString::~rglString(local_4e8);
  rglString::~rglString(local_628);
  rglString::~rglString(local_588);
  uVar3 = *(uint *)(pcVar11 + 0x2e0);
  rglString::rglString(local_4e8,"ui_attribute_points");
                    /* try { // try from 00f02840 to 00f0284c has its CatchHandler @ 00f02dad */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x898) + 0x198);
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f028a8 to 00f028a9 has its CatchHandler @ 00f02dab */
  (*pcVar6)(*(undefined8 *)(this + 0x898),local_4e8);
  rglString::~rglString(local_4e8);
  uVar3 = *(uint *)(pcVar11 + 0x2dc);
  rglString::rglString(local_4e8,"ui_skill_points");
                    /* try { // try from 00f028dd to 00f028e9 has its CatchHandler @ 00f02da9 */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x8a0) + 0x198);
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f02945 to 00f02946 has its CatchHandler @ 00f02de0 */
  (*pcVar6)(*(undefined8 *)(this + 0x8a0),local_4e8);
  rglString::~rglString(local_4e8);
  uVar3 = *(uint *)(pcVar11 + 0x2e4);
  rglString::rglString(local_4e8,"ui_weapon_points");
                    /* try { // try from 00f0297a to 00f02986 has its CatchHandler @ 00f02db4 */
  prVar5 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
  pcVar4 = (char *)rglString::char_p(prVar5);
  rgl_snprintf(local_448,0x200,pcVar4,(ulong)uVar3);
  rglString::~rglString(local_4e8);
  pcVar6 = *(code **)(**(long **)(this + 0x8a8) + 0x198);
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f029e2 to 00f029e3 has its CatchHandler @ 00f02db6 */
  (*pcVar6)(*(undefined8 *)(this + 0x8a8),local_4e8);
  pCVar10 = this + 0x7b8;
  iVar8 = 0;
  rglString::~rglString(local_4e8);
  do {
    param4 = *(int *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x290 +
                     (long)iVar8 * 4);
    if (iVar8 == 0) {
                    /* try { // try from 00f02c68 to 00f02c6c has its CatchHandler @ 00f02da7 */
      rglString::rglString((rglString *)&local_6c8,"ui_str");
                    /* try { // try from 00f02c77 to 00f02c7b has its CatchHandler @ 00f02da5 */
      prVar5 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_6c8);
                    /* try { // try from 00f02c7f to 00f02c83 has its CatchHandler @ 00f02d82 */
      pcVar4 = (char *)rglString::char_p(prVar5);
      bVar9 = false;
      bVar2 = true;
LAB_00f02c8d:
      rgl_snprintf(local_248,0x200,"%s: %d",pcVar4,param4);
      if (bVar9) {
        rglString::~rglString(local_628);
      }
      if (bVar2) {
        rglString::~rglString((rglString *)&local_6c8);
      }
    }
    else {
      if (iVar8 == 1) {
                    /* try { // try from 00f02cf3 to 00f02cf7 has its CatchHandler @ 00f02d7a */
        rglString::rglString(local_628,"ui_agi");
                    /* try { // try from 00f02d05 to 00f02d09 has its CatchHandler @ 00f02d78 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_628);
                    /* try { // try from 00f02d0d to 00f02d11 has its CatchHandler @ 00f02d22 */
        pcVar4 = (char *)rglString::char_p(prVar5);
        bVar9 = true;
        bVar2 = false;
        goto LAB_00f02c8d;
      }
      if (iVar8 == 2) {
                    /* try { // try from 00f02c0e to 00f02c12 has its CatchHandler @ 00f02d80 */
        rglString::rglString(local_588,"ui_int");
                    /* try { // try from 00f02c20 to 00f02c24 has its CatchHandler @ 00f02d7e */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_588);
                    /* try { // try from 00f02c28 to 00f02c2c has its CatchHandler @ 00f02d20 */
        pcVar4 = (char *)rglString::char_p(prVar5);
        rgl_snprintf(local_248,0x200,"%s: %d",pcVar4,param4);
        rglString::~rglString(local_588);
      }
      else {
                    /* try { // try from 00f02a45 to 00f02a49 has its CatchHandler @ 00f02dbc */
        rglString::rglString(local_4e8,"ui_cha");
                    /* try { // try from 00f02a57 to 00f02a63 has its CatchHandler @ 00f02dba */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
        pcVar4 = (char *)rglString::char_p(prVar5);
        rgl_snprintf(local_248,0x200,"%s: %d",pcVar4,param4);
        rglString::~rglString(local_4e8);
      }
    }
    pcVar6 = *(code **)(**(long **)(pCVar10 + -0x20) + 0x198);
    rglString::rglString(local_4e8,local_248);
                    /* try { // try from 00f02ac1 to 00f02ac3 has its CatchHandler @ 00f02d84 */
    (*pcVar6)(*(long *)(pCVar10 + -0x20),local_4e8);
    rglString::~rglString(local_4e8);
    plVar1 = *(long **)pCVar10;
    if (*(int *)(pcVar11 + 0x2e0) < 1) {
      pcVar6 = *(code **)(*plVar1 + 0x1b8);
      if (pcVar6 != rglButton_base::hide) goto LAB_00f02b60;
      *(undefined1 *)((long)plVar1 + 0x222) = 0;
      *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) | 1;
    }
    else {
      pcVar6 = *(code **)(*plVar1 + 0x1c0);
      if (pcVar6 == rglWidget_base::unhide) {
        *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) & 0xfffffffe;
      }
      else {
LAB_00f02b60:
        (*pcVar6)();
      }
    }
    iVar8 = iVar8 + 1;
    pCVar10 = pCVar10 + 8;
    if (iVar8 == 4) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

