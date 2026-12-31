// restore_module_data()  Linux 0xeca460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restore_module_data() */

void restore_module_data(void)

{
  Face_instance *pFVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  int iVar21;
  Face_instance *pFVar22;
  Mission_object_kind *this;
  Game_menu *this_00;
  rglString *prVar23;
  rglString *prVar24;
  Tableau_material *pTVar25;
  Tableau_material *pTVar26;
  Item_kind *pIVar27;
  Item_kind *this_01;
  Mission_template *this_02;
  int *piVar28;
  Party_template *this_03;
  Face_instance *pFVar29;
  Face_instance *pFVar30;
  Tableau_material *this_04;
  Tableau_material *pTVar31;
  rglString *prVar32;
  uint uVar33;
  rglString *prVar34;
  int iVar35;
  int *piVar36;
  long in_FS_OFFSET;
  double dVar37;
  long local_acc8;
  long local_acc0;
  long local_acb8;
  int local_aca8;
  int local_aca4;
  int local_aca0;
  int local_ac9c;
  int local_ac98;
  int local_ac94;
  int local_ac90;
  int local_ac8c;
  rglString local_ac88 [160];
  rglString local_abe8 [160];
  rglString local_ab48 [160];
  rglString local_aaa8 [160];
  rglString local_aa08 [160];
  rglString local_a968 [20];
  int local_a954;
  rglString local_a8c8 [160];
  rglString local_a828 [160];
  rglString local_a788 [160];
  rglString local_a6e8 [160];
  rglString local_a648 [160];
  undefined **local_a5a8;
  rglString local_a5a0 [152];
  undefined4 local_a508;
  undefined1 local_a4fc;
  rglString local_a4f8 [152];
  undefined8 local_a460;
  undefined1 local_a458;
  undefined **local_a448;
  rglString local_a440 [152];
  undefined4 local_a3a8;
  undefined1 local_a39c;
  rglString local_a398 [152];
  undefined8 local_a300;
  undefined1 local_a2f8;
  undefined **local_a2e8;
  rglString local_a2e0 [152];
  undefined4 local_a248;
  undefined1 local_a23c;
  rglString local_a238 [152];
  undefined8 local_a1a0;
  undefined1 local_a198;
  undefined **local_a188;
  rglString local_a180 [152];
  undefined4 local_a0e8;
  undefined1 local_a0dc;
  rglString local_a0d8 [152];
  undefined8 local_a040;
  undefined1 local_a038;
  undefined **local_a028;
  rglString local_a020 [152];
  undefined4 local_9f88;
  undefined1 local_9f7c;
  rglString local_9f78 [152];
  undefined8 local_9ee0;
  undefined1 local_9ed8;
  undefined **local_9ec8;
  rglString local_9ec0 [152];
  undefined4 local_9e28;
  undefined1 local_9e1c;
  rglString local_9e18 [152];
  undefined8 local_9d80;
  undefined1 local_9d78;
  undefined **local_9d68;
  rglString local_9d60 [152];
  undefined4 local_9cc8;
  undefined1 local_9cbc;
  rglString local_9cb8 [152];
  undefined8 local_9c20;
  undefined1 local_9c18;
  undefined **local_9c08;
  rglString local_9c00 [152];
  undefined4 local_9b68;
  undefined1 local_9b5c;
  rglString local_9b58 [152];
  undefined8 local_9ac0;
  undefined1 local_9ab8;
  undefined **local_9aa8;
  rglString local_9aa0 [152];
  undefined4 local_9a08;
  undefined1 local_99fc;
  rglString local_99f8 [152];
  undefined8 local_9960;
  undefined1 local_9958;
  undefined **local_9948;
  rglString local_9940 [152];
  undefined4 local_98a8;
  undefined1 local_989c;
  rglString local_9898 [152];
  undefined8 local_9800;
  undefined1 local_97f8;
  undefined **local_97e8;
  rglString local_97e0 [152];
  undefined4 local_9748;
  undefined1 local_973c;
  rglString local_9738 [152];
  undefined8 local_96a0;
  undefined1 local_9698;
  undefined **local_9688;
  rglString local_9680 [152];
  undefined4 local_95e8;
  undefined1 local_95dc;
  rglString local_95d8 [152];
  undefined8 local_9540;
  undefined1 local_9538;
  undefined **local_9528;
  rglString local_9520 [152];
  undefined4 local_9488;
  undefined1 local_947c;
  rglString local_9478 [152];
  undefined8 local_93e0;
  undefined1 local_93d8;
  undefined **local_93c8;
  rglString local_93c0 [152];
  undefined4 local_9328;
  undefined1 local_931c;
  rglString local_9318 [152];
  undefined8 local_9280;
  undefined1 local_9278;
  undefined **local_9268;
  rglString local_9260 [152];
  undefined4 local_91c8;
  undefined1 local_91bc;
  rglString local_91b8 [152];
  undefined8 local_9120;
  undefined1 local_9118;
  undefined **local_9108;
  rglString local_9100 [152];
  undefined4 local_9068;
  undefined1 local_905c;
  rglString local_9058 [152];
  undefined8 local_8fc0;
  undefined1 local_8fb8;
  undefined **local_8fa8;
  rglString local_8fa0 [152];
  undefined4 local_8f08;
  undefined1 local_8efc;
  rglString local_8ef8 [152];
  undefined8 local_8e60;
  undefined1 local_8e58;
  char local_8e48 [512];
  char local_8c48 [512];
  char local_8a48 [512];
  char local_8848 [512];
  char local_8648 [512];
  char local_8448 [512];
  char local_8248 [512];
  char local_8048 [8192];
  char local_6048 [8192];
  char local_4048 [8192];
  char local_2048 [8200];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_ac88);
                    /* try { // try from 00eca496 to 00eca49a has its CatchHandler @ 00ecdcea */
  rglString::rglString(local_abe8);
                    /* try { // try from 00eca4a3 to 00eca4a7 has its CatchHandler @ 00ecdce2 */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_a5a8);
  local_a508 = 0;
  local_a4fc = 0;
  local_a458 = 1;
  local_a460 = 0;
  local_a5a8 = &PTR_clear_0141be78;
                    /* try { // try from 00eca4e0 to 00eca56f has its CatchHandler @ 00ecdcda */
  pcVar4 = (char *)mod_direct("sounds.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_a5a8,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a5a8,local_ac88);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a5a8,local_abe8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a5a8,&local_aca8);
  Game_sounds::read((Game_sounds *)&game_sounds,(rglIO_Stream *)&local_a5a8,&local_aca8,
                    module_ini_options._160_4_,(rglString *)mod_dir);
  local_a458 = 1;
  _DAT_020b507c = 0;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_a448);
  local_a3a8 = 0;
  local_a39c = 0;
  local_a2f8 = 1;
  local_a300 = 0;
  local_a448 = &PTR_clear_0141be78;
                    /* try { // try from 00eca5a8 to 00eca61c has its CatchHandler @ 00ecdcd2 */
  pcVar4 = (char *)mod_direct("particle_systems.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_a448,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a448,local_ac88);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a448,local_abe8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a448,&local_aca8);
  Particle_system_manager::read
            ((Particle_system_manager *)&psys_manager,(rglIO_Stream *)&local_a448);
  local_a2f8 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_a2e8);
  local_a248 = 0;
  local_a23c = 0;
  local_a198 = 1;
  local_a1a0 = 0;
  local_a2e8 = &PTR_clear_0141be78;
                    /* try { // try from 00eca655 to 00eca812 has its CatchHandler @ 00ecdcca */
  pcVar4 = (char *)mod_direct("skins.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_a2e8,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a2e8,local_ac88);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a2e8,local_abe8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a2e8,&local_aca8);
  pFVar29 = _DAT_0215a6a0;
  pFVar1 = DAT_0215a698;
  for (pFVar22 = DAT_0215a698; pFVar22 != pFVar29; pFVar22 = pFVar22 + 0x478) {
    Face_instance::~Face_instance(pFVar22);
  }
  _DAT_0215a6a0 = pFVar1;
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a2e8,&DAT_0215a6b0);
  pFVar22 = _DAT_0215a6a0;
  uVar5 = (ulong)DAT_0215a6b0;
  lVar18 = (long)_DAT_0215a6a0 - (long)DAT_0215a698 >> 3;
  uVar19 = lVar18 * -0x101ca4b3055ee191;
  if (uVar19 < uVar5) {
                    /* try { // try from 00ecd6b1 to 00ecd6b5 has its CatchHandler @ 00ecdcca */
    std::vector<Face_instance,std::allocator<Face_instance>>::_M_default_append
              ((vector<Face_instance,std::allocator<Face_instance>> *)&DAT_0215a698,
               uVar5 + lVar18 * 0x101ca4b3055ee191);
  }
  else if (uVar5 < uVar19) {
    pFVar1 = DAT_0215a698 + uVar5 * 0x478;
    if (_DAT_0215a6a0 != pFVar1) {
      pFVar29 = pFVar1;
      do {
        pFVar30 = pFVar29 + 0x478;
        Face_instance::~Face_instance(pFVar29);
        pFVar29 = pFVar30;
      } while (pFVar22 != pFVar30);
    }
    _DAT_0215a6a0 = pFVar1;
  }
  if (0 < DAT_0215a6b0) {
    lVar18 = 0;
    iVar21 = 0;
    do {
      Face_instance::read(DAT_0215a698 + lVar18,(rglIO_Stream *)&local_a2e8);
      iVar21 = iVar21 + 1;
      lVar18 = lVar18 + 0x478;
    } while (iVar21 < DAT_0215a6b0);
  }
  pFVar22 = DAT_0215a698;
  DAT_0215a688 = 0;
  face_gen = 0xffffffff;
  puVar6 = &DAT_0215a6b4;
  DAT_0215a684 = 0xffffffff;
  DAT_0215a694 = 0;
  DAT_0215a68c = 0;
  DAT_0215a7b4 = 0x3f000000;
  DAT_0215a7b0 = 0x3e99999a;
  do {
    *puVar6 = 0x3f000000;
    puVar6 = puVar6 + 1;
  } while (puVar6 != &DAT_0215a7b0);
  Face_instance::enforce_constraints(pFVar22,-1,(float *)&DAT_0215a6b4);
  local_a198 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_a188);
  local_a0e8 = 0;
  local_a0dc = 0;
  local_a038 = 1;
  local_a040 = 0;
  local_a188 = &PTR_clear_0141be78;
                    /* try { // try from 00eca84b to 00eca929 has its CatchHandler @ 00ecd6c8 */
  pcVar4 = (char *)mod_direct("scene_props.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_a188,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a188,local_ac88);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a188,local_abe8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a188,&local_aca8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a188,&num_mob_kinds);
  if (mob_kinds != (Mission_object_kind *)0x0) {
    this = mob_kinds + *(long *)(mob_kinds + -8) * 0x118;
    if (mob_kinds != this) {
      do {
        this = this + -0x118;
        Mission_object_kind::~Mission_object_kind(this);
      } while (mob_kinds != this);
    }
    operator_delete__(this + -8);
    mob_kinds = (Mission_object_kind *)0x0;
  }
  uVar5 = (ulong)num_mob_kinds;
  uVar19 = 0xffffffffffffffff;
  if (uVar5 < 0x75000000000001) {
    uVar19 = uVar5 * 0x118 + 8;
  }
  puVar7 = operator_new__(uVar19);
  prVar32 = (rglString *)(puVar7 + 1);
  *puVar7 = uVar5;
  prVar23 = prVar32;
  while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00eca948 to 00eca94c has its CatchHandler @ 00ecddd5 */
    rglString::rglString(prVar23);
    *(undefined4 *)(prVar23 + 0x100) = 0;
    *(undefined8 *)(prVar23 + 0x108) = 0;
    *(undefined4 *)(prVar23 + 0x110) = 0;
    *(undefined4 *)(prVar23 + 0xa4) = 0;
    *(undefined4 *)(prVar23 + 0xa8) = 0;
    *(undefined4 *)(prVar23 + 0xac) = 0;
    *(undefined4 *)(prVar23 + 0xb4) = 0x3f800000;
    *(undefined4 *)(prVar23 + 0xb8) = 0x3f800000;
    *(undefined4 *)(prVar23 + 0xbc) = 0x3f800000;
    *(undefined4 *)(prVar23 + 0xc0) = 0x3f800000;
    *(undefined8 *)(prVar23 + 0xd8) = 0;
    *(undefined8 *)(prVar23 + 0xe0) = 0;
    *(undefined4 *)(prVar23 + 0xe8) = 0;
    *(undefined4 *)(prVar23 + 0xec) = 0;
    *(undefined4 *)(prVar23 + 0xf0) = 0;
    *(undefined4 *)(prVar23 + 0xf8) = 0x3dcccccd;
    *(undefined8 *)(prVar23 + 0xd0) = 0;
    prVar23 = prVar23 + 0x118;
  }
  mob_kinds = (Mission_object_kind *)prVar32;
  if (0 < num_mob_kinds) {
    lVar18 = 0;
    iVar21 = 0;
    do {
                    /* try { // try from 00ecaa13 to 00ecaa3e has its CatchHandler @ 00ecd6c8 */
      Mission_object_kind::read(mob_kinds + lVar18,(rglIO_Stream *)&local_a188);
      iVar21 = iVar21 + 1;
      lVar18 = lVar18 + 0x118;
    } while (iVar21 < num_mob_kinds);
  }
  local_a038 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_a028);
  local_9f88 = 0;
  local_9f7c = 0;
  local_9ed8 = 1;
  local_9ee0 = 0;
  local_a028 = &PTR_clear_0141be78;
                    /* try { // try from 00ecaa77 to 00ecab5f has its CatchHandler @ 00ecddcd */
  pcVar4 = (char *)mod_direct("menus.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_a028,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,local_ac88);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,local_abe8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,&local_aca8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,&num_game_menus);
  if (game_menus != (Game_menu *)0x0) {
    this_00 = game_menus + *(long *)(game_menus + -8) * 0x288;
    if (game_menus != this_00) {
      do {
        this_00 = this_00 + -0x288;
        Game_menu::~Game_menu(this_00);
      } while (game_menus != this_00);
    }
    operator_delete__(this_00 + -8);
    game_menus = (Game_menu *)0x0;
  }
  uVar19 = (ulong)num_game_menus;
  uVar5 = 0xffffffffffffffff;
  if (uVar19 < 0x32800000000001) {
    uVar5 = uVar19 * 0x288 + 8;
  }
  puVar7 = operator_new__(uVar5);
  lVar18 = uVar19 - 1;
  *puVar7 = uVar19;
  prVar32 = (rglString *)(puVar7 + 1);
  if (lVar18 != -1) {
    prVar23 = prVar32;
    do {
                    /* try { // try from 00ecab7c to 00ecab80 has its CatchHandler @ 00ecddc8 */
      rglString::rglString(prVar23);
                    /* try { // try from 00ecab8b to 00ecab8f has its CatchHandler @ 00ecddc3 */
      rglString::rglString(prVar23 + 0x98);
                    /* try { // try from 00ecab9a to 00ecab9e has its CatchHandler @ 00ecddbe */
      rglString::rglString(prVar23 + 0x138);
                    /* try { // try from 00ecaba6 to 00ecabaa has its CatchHandler @ 00ecdd53 */
      rglString::rglString(prVar23 + 0x1e0);
      lVar18 = lVar18 + -1;
      *(undefined4 *)(prVar23 + 0x1d8) = 0;
      *(undefined8 *)(prVar23 + 0x1d0) = 0;
      prVar23[0x1dc] = (rglString)0x0;
      *(undefined8 *)(prVar23 + 0x280) = 0;
      prVar23 = prVar23 + 0x288;
    } while (lVar18 != -1);
  }
  game_menus = (Game_menu *)prVar32;
  if (0 < num_game_menus) {
    local_acc0 = 0;
    iVar21 = 0;
    do {
      prVar23 = (rglString *)(game_menus + local_acc0);
      prVar32 = prVar23 + 0x98;
                    /* try { // try from 00ecac25 to 00ecad51 has its CatchHandler @ 00ecddcd */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar32);
      rglIO_text_stream::check_has_tokens((rglIO_text_stream *)&local_a028);
      rglString::next_token(local_9f78,local_8048,&local_aca4);
      if (local_8048[0] == '-') {
        *(undefined8 *)(prVar23 + 0x130) = 0;
        if (0 < local_aca4 + -1) {
          bVar2 = true;
          iVar35 = 1;
          goto LAB_00ecac7f;
        }
        lVar18 = 0;
LAB_00ecacc5:
        *(long *)(prVar23 + 0x130) = lVar18;
      }
      else {
        *(undefined8 *)(prVar23 + 0x130) = 0;
        if (-1 < local_aca4 + -1) {
          bVar2 = false;
          iVar35 = 0;
LAB_00ecac7f:
          iVar17 = local_aca4 + -1;
          lVar18 = 0;
          lVar20 = 1;
          do {
            lVar8 = (long)iVar17;
            iVar17 = iVar17 + -1;
            lVar8 = (local_8048[lVar8] + -0x30) * lVar20;
            lVar20 = lVar20 * 10;
            lVar18 = lVar18 + lVar8;
            *(long *)(prVar23 + 0x130) = lVar18;
          } while (iVar35 <= iVar17);
          lVar18 = -lVar18;
          if (bVar2) goto LAB_00ecacc5;
        }
      }
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar23);
      rglString::replace_underscores_with_spaces(prVar23);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar23 + 0x138);
      Statement_block::read((Statement_block *)(prVar23 + 0x1d0),(rglIO_Stream *)&local_a028);
      uVar9 = rglString::char_p(prVar32);
      __snprintf_chk(local_8e48,0x200,1,0x200,"Game menu %s",uVar9);
      rglString::rglString(local_ab48,local_8e48);
                    /* try { // try from 00ecad61 to 00ecad65 has its CatchHandler @ 00ecdd3e */
      rglString::operator=(prVar23 + 0x1e0,local_ab48);
      rglString::~rglString(local_ab48);
                    /* try { // try from 00ecad82 to 00ecadc3 has its CatchHandler @ 00ecddcd */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,(int *)(prVar23 + 0x278));
      uVar5 = (ulong)*(int *)(prVar23 + 0x278);
      if (*(int *)(prVar23 + 0x278) != 0) {
        uVar19 = 0xffffffffffffffff;
        if (uVar5 < 0x29000000000001) {
          uVar19 = uVar5 * 0x318 + 8;
        }
        puVar7 = operator_new__(uVar19);
        prVar34 = (rglString *)(puVar7 + 1);
        lVar18 = uVar5 - 1;
        *puVar7 = uVar5;
        prVar24 = prVar34;
        do {
                    /* try { // try from 00ecade3 to 00ecade7 has its CatchHandler @ 00ecdcf7 */
          rglString::rglString(prVar24);
                    /* try { // try from 00ecadf2 to 00ecadf6 has its CatchHandler @ 00ecdf4c */
          rglString::rglString(prVar24 + 0x98);
                    /* try { // try from 00ecae01 to 00ecae05 has its CatchHandler @ 00ecdf47 */
          rglString::rglString(prVar24 + 0x130);
                    /* try { // try from 00ecae0d to 00ecae11 has its CatchHandler @ 00ecdf42 */
          rglString::rglString(prVar24 + 0x1d8);
          *(undefined4 *)(prVar24 + 0x1d0) = 0;
          *(undefined8 *)(prVar24 + 0x1c8) = 0;
          prVar24[0x1d4] = (rglString)0x0;
                    /* try { // try from 00ecae35 to 00ecae39 has its CatchHandler @ 00ecdf13 */
          rglString::rglString(prVar24 + 0x280);
          lVar18 = lVar18 + -1;
          *(undefined4 *)(prVar24 + 0x278) = 0;
          *(undefined8 *)(prVar24 + 0x270) = 0;
          prVar24[0x27c] = (rglString)0x0;
          prVar24 = prVar24 + 0x318;
        } while (lVar18 != -1);
        *(rglString **)(prVar23 + 0x280) = prVar34;
        if (0 < *(int *)(prVar23 + 0x278)) {
          lVar18 = 0;
          iVar35 = 0;
          while( true ) {
            prVar34 = prVar34 + lVar18;
            prVar24 = prVar34 + 0x130;
                    /* try { // try from 00ecaead to 00ecaf24 has its CatchHandler @ 00ecddcd */
            rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar24);
            Statement_block::read((Statement_block *)(prVar34 + 0x1c8),(rglIO_Stream *)&local_a028);
            uVar9 = rglString::char_p(prVar24);
            uVar10 = rglString::char_p(prVar32);
            __snprintf_chk(local_8c48,0x200,1,0x200,"menu %s item %s condition",uVar10,uVar9);
            rglString::rglString(local_aa08,local_8c48);
                    /* try { // try from 00ecaf34 to 00ecaf38 has its CatchHandler @ 00ecdf66 */
            rglString::operator=(prVar34 + 0x1d8,local_aa08);
            rglString::~rglString(local_aa08);
                    /* try { // try from 00ecaf57 to 00ecafd2 has its CatchHandler @ 00ecddcd */
            rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar34);
            rglString::replace_underscores_with_spaces(prVar34);
            Statement_block::read((Statement_block *)(prVar34 + 0x270),(rglIO_Stream *)&local_a028);
            uVar9 = rglString::char_p(prVar24);
            uVar10 = rglString::char_p(prVar32);
            __snprintf_chk(local_8c48,0x200,1,0x200,"menu %s item %s consequence",uVar10,uVar9);
            rglString::rglString(local_aaa8,local_8c48);
                    /* try { // try from 00ecafe2 to 00ecafe6 has its CatchHandler @ 00ecdf51 */
            rglString::operator=(prVar34 + 0x280,local_aaa8);
            rglString::~rglString(local_aaa8);
                    /* try { // try from 00ecb006 to 00ecb08f has its CatchHandler @ 00ecddcd */
            rglIO_text_stream::operator>>((rglIO_text_stream *)&local_a028,prVar34 + 0x98);
            rglString::replace_underscores_with_spaces(prVar34 + 0x98);
            iVar35 = iVar35 + 1;
            lVar18 = lVar18 + 0x318;
            if (*(int *)(prVar23 + 0x278) <= iVar35) break;
            prVar34 = *(rglString **)(prVar23 + 0x280);
          }
        }
      }
      iVar21 = iVar21 + 1;
      local_acc0 = local_acc0 + 0x288;
    } while (iVar21 < num_game_menus);
  }
  local_9ed8 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9ec8);
  local_9e28 = 0;
  local_9e1c = 0;
  local_9d78 = 1;
  local_9d80 = 0;
  local_9ec8 = &PTR_clear_0141be78;
                    /* try { // try from 00ecb0c8 to 00ecb17f has its CatchHandler @ 00ecde60 */
  pcVar4 = (char *)mod_direct("tableau_materials.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9ec8,pcVar4);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,&local_aca0);
  pTVar26 = DAT_040f3ee8;
  uVar5 = (ulong)local_aca0;
  lVar18 = (long)DAT_040f3ee8 - tableau_manager >> 3;
  uVar19 = lVar18 * 0x7d6343eb1a1f58d1;
  if (uVar19 < uVar5) {
                    /* try { // try from 00ecd698 to 00ecd69c has its CatchHandler @ 00ecde60 */
    std::vector<Tableau_material,std::allocator<Tableau_material>>::_M_default_append
              ((vector<Tableau_material,std::allocator<Tableau_material>> *)&tableau_manager,
               uVar5 + lVar18 * -0x7d6343eb1a1f58d1);
  }
  else if (uVar5 < uVar19) {
    pTVar25 = (Tableau_material *)(tableau_manager + uVar5 * 0x188);
    if (DAT_040f3ee8 != pTVar25) {
      this_04 = pTVar25;
      do {
        pTVar31 = this_04 + 0x188;
        Tableau_material::~Tableau_material(this_04);
        this_04 = pTVar31;
      } while (pTVar26 != pTVar31);
    }
    DAT_040f3ee8 = pTVar25;
  }
  if (0 < local_aca0) {
    lVar20 = 0;
    iVar21 = 0;
    lVar18 = tableau_manager;
    do {
      pTVar26 = (Tableau_material *)(lVar18 + lVar20);
      rglString::rglString(local_a968);
                    /* try { // try from 00ecb183 to 00ecb2f0 has its CatchHandler @ 00ecdf0e */
      Tableau_material::reset_material_instances(pTVar26);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(rglString *)pTVar26);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(int *)(pTVar26 + 0x9c));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,local_a968);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(int *)(pTVar26 + 0xa0));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(int *)(pTVar26 + 0xa4));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(float *)(pTVar26 + 0xb0));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(float *)(pTVar26 + 0xb4));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(float *)(pTVar26 + 0xb8));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9ec8,(float *)(pTVar26 + 0xbc));
      *(float *)(pTVar26 + 0xb0) = *(float *)(pTVar26 + 0xb0) * 0.001;
      *(float *)(pTVar26 + 0xb4) = *(float *)(pTVar26 + 0xb4) * 0.001;
      *(float *)(pTVar26 + 0xb8) = *(float *)(pTVar26 + 0xb8) * 0.001;
      *(float *)(pTVar26 + 0xbc) = *(float *)(pTVar26 + 0xbc) * 0.001;
      Statement_block::read((Statement_block *)(pTVar26 + 0xc0),(rglIO_Stream *)&local_9ec8);
      uVar9 = rglString::char_p((rglString *)pTVar26);
      __snprintf_chk(local_8a48,0x200,1,0x200,"Tableau material %s",uVar9);
      rglString::rglString(local_a8c8,local_8a48);
                    /* try { // try from 00ecb300 to 00ecb304 has its CatchHandler @ 00ecdeec */
      rglString::operator=((rglString *)(pTVar26 + 0xd0),local_a8c8);
      rglString::~rglString(local_a8c8);
                    /* try { // try from 00ecb329 to 00ecb343 has its CatchHandler @ 00ecdf0e */
      if ((1 < local_a954) && (cVar3 = rglString::operator!=(local_a968,"none"), cVar3 != '\0')) {
        uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_a968);
        *(undefined8 *)(pTVar26 + 0x180) = uVar9;
      }
      rglString::~rglString(local_a968);
      lVar18 = tableau_manager;
      *(int *)(tableau_manager + 0x98 + lVar20) = iVar21;
      iVar21 = iVar21 + 1;
      lVar20 = lVar20 + 0x188;
    } while (iVar21 < local_aca0);
  }
                    /* try { // try from 00ecb380 to 00ecb399 has its CatchHandler @ 00ecde60 */
  Tableau_manager::setup_game_tableau_code_map((Tableau_manager *)&tableau_manager);
  local_9d78 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9d68);
  local_9cc8 = 0;
  local_9cbc = 0;
  local_9c18 = 1;
  local_9c20 = 0;
  local_9d68 = &PTR_clear_0141be78;
                    /* try { // try from 00ecb3d2 to 00ecb3f3 has its CatchHandler @ 00ecdee4 */
  pcVar4 = (char *)mod_direct("presentations.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9d68,pcVar4);
  rglString::rglString(local_a828);
                    /* try { // try from 00ecb3fc to 00ecb400 has its CatchHandler @ 00ecdedf */
  rglString::rglString(local_a788);
                    /* try { // try from 00ecb411 to 00ecb4d4 has its CatchHandler @ 00ecdebd */
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,local_a828);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,local_a788);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,&local_ac9c);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,&DAT_040f3f48);
  if (presentation_manager != (rglString *)0x0) {
    prVar23 = presentation_manager + *(long *)(presentation_manager + -8) * 0xc0;
    prVar32 = prVar23;
    if (presentation_manager != prVar23) {
      do {
        prVar23 = prVar32 + -0xc0;
        Simple_trigger_list::~Simple_trigger_list((Simple_trigger_list *)(prVar32 + -0x20));
        rglString::~rglString(prVar23);
        prVar32 = prVar23;
      } while (presentation_manager != prVar23);
    }
    operator_delete__(prVar23 + -8);
    presentation_manager = (rglString *)0x0;
  }
  uVar5 = (ulong)DAT_040f3f48;
  uVar19 = 0xffffffffffffffff;
  if (uVar5 < 0xaa000000000001) {
    uVar19 = uVar5 * 0xc0 + 8;
  }
  puVar7 = operator_new__(uVar19);
  prVar32 = (rglString *)(puVar7 + 1);
  *puVar7 = uVar5;
  prVar23 = prVar32;
  while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecb4ef to 00ecb4f3 has its CatchHandler @ 00ecde70 */
    rglString::rglString(prVar23);
    *(undefined4 *)(prVar23 + 0xa0) = 0;
    *(undefined8 *)(prVar23 + 0xa8) = 0;
    *(undefined4 *)(prVar23 + 0xb0) = 0;
    prVar23 = prVar23 + 0xc0;
  }
  presentation_manager = prVar32;
  if (0 < DAT_040f3f48) {
    lVar18 = 0;
    iVar21 = 0;
    do {
      prVar32 = presentation_manager + lVar18;
                    /* try { // try from 00ecb54e to 00ecb6cf has its CatchHandler @ 00ecdebd */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,prVar32);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,(int *)(prVar32 + 0x98));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9d68,(int *)(prVar32 + 0xb8));
      uVar9 = rglString::char_p(prVar32);
      __snprintf_chk(local_8848,0x200,1,0x200,"Presentation %s",uVar9);
      Simple_trigger_list::read
                ((Simple_trigger_list *)(prVar32 + 0xa0),(rglIO_Stream *)&local_9d68,local_8848,0);
      uVar9 = DAT_040ff1b0;
      iVar35 = *(int *)(prVar32 + 0xa0);
      if (0 < iVar35) {
        lVar20 = *(long *)(prVar32 + 0xa8);
        puVar6 = (undefined4 *)(lVar20 + 0xb0);
        do {
          *puVar6 = 2;
          *(undefined8 *)(puVar6 + 2) = uVar9;
          puVar6 = puVar6 + 0x30;
        } while ((undefined4 *)(lVar20 + 0x170 + (ulong)(iVar35 - 1) * 0xc0) != puVar6);
      }
      iVar21 = iVar21 + 1;
      lVar18 = lVar18 + 0xc0;
    } while (iVar21 < DAT_040f3f48);
  }
  lVar18 = 0;
  do {
    lVar20 = 0;
    iVar21 = 0;
    if (0 < DAT_040f3f48) {
      do {
        cVar3 = rglString::operator==
                          (presentation_manager + lVar20,
                           *(char **)((long)&PTR_s_prsnt_game_start_0142d620 + lVar18 * 2));
        if (cVar3 != '\0') goto LAB_00ecb640;
        iVar21 = iVar21 + 1;
        lVar20 = lVar20 + 0xc0;
      } while (iVar21 < DAT_040f3f48);
    }
    plVar11 = (long *)rglIO_text_stream::operator<<
                                ((rglIO_text_stream *)&rgl_log,
                                 "WARNING: UNABLE TO MAP GAME PRESENTATION CODE: ");
    plVar11 = (long *)(**(code **)(*plVar11 + 0x20))
                                (plVar11,*(undefined8 *)
                                          ((long)&PTR_s_prsnt_game_start_0142d620 + lVar18 * 2));
    (**(code **)(*plVar11 + 0x20))(plVar11,"\n");
    iVar21 = -1;
LAB_00ecb640:
    *(int *)((long)&DAT_040f3f4c + lVar18) = iVar21;
    lVar18 = lVar18 + 4;
  } while (lVar18 != 0x1c);
  rglString::~rglString(local_a788);
  rglString::~rglString(local_a828);
  local_9c18 = 1;
                    /* try { // try from 00ecb705 to 00ecb709 has its CatchHandler @ 00ecdee4 */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9c08);
  local_9b68 = 0;
  local_9b5c = 0;
  local_9ab8 = 1;
  local_9ac0 = 0;
  local_9c08 = &PTR_clear_0141be78;
                    /* try { // try from 00ecb742 to 00ecb763 has its CatchHandler @ 00ecde68 */
  pcVar4 = (char *)mod_direct("scripts.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9c08,pcVar4);
  rglString::rglString(local_a6e8);
                    /* try { // try from 00ecb76c to 00ecb770 has its CatchHandler @ 00ecdc8a */
  rglString::rglString(local_a648);
                    /* try { // try from 00ecb781 to 00ecb863 has its CatchHandler @ 00ecdc82 */
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9c08,local_a6e8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9c08,local_a648);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9c08,&local_ac98);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9c08,&DAT_040f3da8);
  if (script_manager != (ulong *)0x0) {
    lVar20 = *(long *)((long)script_manager + -8) * 0x150 + (long)script_manager;
    lVar18 = lVar20;
    if (script_manager != (ulong *)lVar20) {
      do {
        lVar20 = lVar18 + -0x150;
        Statement_block::~Statement_block((Statement_block *)(lVar18 + -0xa8));
        rglString::~rglString((rglString *)(lVar18 + -0x148));
        lVar18 = lVar20;
      } while (script_manager != (ulong *)lVar20);
    }
    operator_delete__((void *)(lVar20 + -8));
    script_manager = (ulong *)0x0;
  }
  uVar19 = (ulong)DAT_040f3da8;
  DAT_040f3dac = 0;
  uVar5 = 0xffffffffffffffff;
  if (uVar19 < 0x61000000000001) {
    uVar5 = uVar19 * 0x150 + 8;
  }
  puVar7 = operator_new__(uVar5);
  lVar18 = uVar19 - 1;
  *puVar7 = uVar19;
  if (lVar18 != -1) {
    prVar32 = (rglString *)(puVar7 + 2);
    do {
                    /* try { // try from 00ecb87f to 00ecb883 has its CatchHandler @ 00ecdc7d */
      rglString::rglString(prVar32);
                    /* try { // try from 00ecb88b to 00ecb88f has its CatchHandler @ 00ecdc24 */
      rglString::rglString(prVar32 + 0xb0);
      lVar18 = lVar18 + -1;
      *(undefined4 *)(prVar32 + 0xa8) = 0;
      *(undefined8 *)(prVar32 + 0xa0) = 0;
      prVar32[0xac] = (rglString)0x0;
      prVar32 = prVar32 + 0x150;
    } while (lVar18 != -1);
  }
  script_manager = puVar7 + 1;
  if (0 < DAT_040f3da8) {
    lVar18 = 0;
    iVar21 = 0;
    do {
      puVar7 = script_manager;
      prVar32 = (rglString *)((long)script_manager + lVar18 + 8);
                    /* try { // try from 00ecb8f4 to 00ecb964 has its CatchHandler @ 00ecdc82 */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9c08,prVar32);
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&local_9c08,(float *)((long)puVar7 + lVar18 + 0xa0));
      Statement_block::read
                ((Statement_block *)((long)puVar7 + lVar18 + 0xa8),(rglIO_Stream *)&local_9c08);
      uVar9 = rglString::char_p(prVar32);
      __snprintf_chk(local_8648,0x200,1,0x200,"script: %s",uVar9);
      rglString::rglString((rglString *)&local_8fa8,local_8648);
                    /* try { // try from 00ecb974 to 00ecb978 has its CatchHandler @ 00ecdbf5 */
      rglString::operator=((rglString *)((long)puVar7 + lVar18 + 0xb8),(rglString *)&local_8fa8);
      rglString::~rglString((rglString *)&local_8fa8);
      if (0.0 <= *(float *)((long)puVar7 + lVar18 + 0xa0)) {
        DAT_040f3dac = DAT_040f3dac + 1;
      }
      iVar21 = iVar21 + 1;
      lVar18 = lVar18 + 0x150;
    } while (iVar21 < DAT_040f3da8);
  }
  lVar18 = 0;
  do {
    lVar20 = 0;
    iVar21 = 0;
    if (0 < DAT_040f3da8) {
      do {
                    /* try { // try from 00ecba06 to 00ecba53 has its CatchHandler @ 00ecdc82 */
        cVar3 = rglString::operator==
                          ((rglString *)((long)script_manager + lVar20 + 8),
                           *(char **)((long)&PTR_s_game_start_01428802_6_0142d420 + lVar18 * 2));
        if (cVar3 != '\0') goto LAB_00ecb9c0;
        iVar21 = iVar21 + 1;
        lVar20 = lVar20 + 0x150;
      } while (iVar21 < DAT_040f3da8);
    }
    plVar11 = (long *)rglIO_text_stream::operator<<
                                ((rglIO_text_stream *)&rgl_log,
                                 "WARNING: UNABLE TO MAP GAME SCRIPT CODE: ");
    plVar11 = (long *)(**(code **)(*plVar11 + 0x20))
                                (plVar11,*(undefined8 *)
                                          ((long)&PTR_s_game_start_01428802_6_0142d420 + lVar18 * 2)
                                );
    (**(code **)(*plVar11 + 0x20))(plVar11,"\n");
    iVar21 = -1;
LAB_00ecb9c0:
    *(int *)((long)&DAT_040f3db0 + lVar18) = iVar21;
    lVar18 = lVar18 + 4;
    if (lVar18 == 0xdc) {
      rglString::~rglString(local_a648);
      rglString::~rglString(local_a6e8);
      local_9ab8 = 1;
                    /* try { // try from 00ecba89 to 00ecba8d has its CatchHandler @ 00ecde68 */
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9aa8);
      local_9a08 = 0;
      local_99fc = 0;
      local_9958 = 1;
      local_9960 = 0;
      local_9aa8 = &PTR_clear_0141be78;
                    /* try { // try from 00ecbac6 to 00ecbbe5 has its CatchHandler @ 00ecdbed */
      pcVar4 = (char *)mod_direct("map_icons.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9aa8,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,local_ac88);
      rglString::convert_to_lowercase(local_ac88);
      cVar3 = rglString::operator!=(local_ac88,"map_icons_file");
      if (cVar3 != '\0') {
        rgl_error("Invalid Map Icons File!");
      }
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,&local_aca8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,&num_map_icons);
      if (map_icons != (rglString *)0x0) {
        prVar23 = map_icons + *(long *)(map_icons + -8) * 0x168;
        prVar32 = prVar23;
        if (map_icons != prVar23) {
          do {
            prVar23 = prVar32 + -0x168;
            Simple_trigger_list::~Simple_trigger_list((Simple_trigger_list *)(prVar32 + -0x18));
            rglString::~rglString(prVar32 + -200);
            rglString::~rglString(prVar23);
            prVar32 = prVar23;
          } while (map_icons != prVar23);
        }
        operator_delete__(prVar23 + -8);
        map_icons = (rglString *)0x0;
      }
      uVar19 = (ulong)num_map_icons;
      uVar5 = 0xffffffffffffffff;
      if (uVar19 < 0x5b000000000001) {
        uVar5 = uVar19 * 0x168 + 8;
      }
      puVar7 = operator_new__(uVar5);
      lVar18 = uVar19 - 1;
      *puVar7 = uVar19;
      prVar32 = (rglString *)(puVar7 + 1);
      if (lVar18 != -1) {
        prVar23 = prVar32;
        do {
                    /* try { // try from 00ecbc00 to 00ecbc04 has its CatchHandler @ 00ecdbe8 */
          rglString::rglString(prVar23);
                    /* try { // try from 00ecbc0c to 00ecbc10 has its CatchHandler @ 00ecdb9d */
          rglString::rglString(prVar23 + 0xa0);
          lVar18 = lVar18 + -1;
          *(undefined4 *)(prVar23 + 0x150) = 0;
          *(undefined8 *)(prVar23 + 0x158) = 0;
          *(undefined4 *)(prVar23 + 0x160) = 0;
          prVar23 = prVar23 + 0x168;
        } while (lVar18 != -1);
      }
      map_icons = prVar32;
      if (0 < num_map_icons) {
        lVar18 = 0;
        iVar21 = 0;
        do {
          prVar32 = map_icons + lVar18;
                    /* try { // try from 00ecbc6b to 00ecbe4e has its CatchHandler @ 00ecdbed */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,prVar32);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,(int *)(prVar32 + 0x98));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,prVar32 + 0xa0);
          rglIO_text_stream::check_has_tokens((rglIO_text_stream *)&local_9aa8);
          rglString::next_token(local_99f8,local_6048,&local_ac94);
          dVar37 = strtod(local_6048,(char **)0x0);
          *(float *)(prVar32 + 0x138) = (float)dVar37;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,(int *)(prVar32 + 0x13c));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,(float *)(prVar32 + 0x140))
          ;
          rglIO_text_stream::check_has_tokens((rglIO_text_stream *)&local_9aa8);
          rglString::next_token(local_99f8,local_4048,&local_ac90);
          dVar37 = strtod(local_4048,(char **)0x0);
          *(float *)(prVar32 + 0x144) = (float)dVar37;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9aa8,(float *)(prVar32 + 0x148))
          ;
          uVar9 = rglString::char_p(prVar32);
          __snprintf_chk(local_8448,0x200,1,0x200,"Map icon %s",uVar9);
          Simple_trigger_list::read
                    ((Simple_trigger_list *)(prVar32 + 0x150),(rglIO_Stream *)&local_9aa8,local_8448
                     ,0);
          uVar9 = DAT_040ff1b0;
          iVar35 = *(int *)(prVar32 + 0x150);
          if (0 < iVar35) {
            lVar20 = *(long *)(prVar32 + 0x158);
            puVar6 = (undefined4 *)(lVar20 + 0xb0);
            do {
              *puVar6 = 2;
              *(undefined8 *)(puVar6 + 2) = uVar9;
              puVar6 = puVar6 + 0x30;
            } while (puVar6 != (undefined4 *)(lVar20 + 0x170 + (ulong)(iVar35 - 1) * 0xc0));
          }
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0x168;
        } while (iVar21 < num_map_icons);
      }
      local_9958 = 1;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading Module...\n");
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9948);
      local_98a8 = 0;
      local_989c = 0;
      local_97f8 = 1;
      local_9800 = 0;
      local_9948 = &PTR_clear_0141be78;
                    /* try { // try from 00ecbe87 to 00ecbf7e has its CatchHandler @ 00ecdb95 */
      pcVar4 = (char *)mod_direct("strings.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9948,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,local_ac88);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,&local_aca8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,&DAT_040f3eb0);
      if (string_manager != (rglString *)0x0) {
        prVar23 = string_manager + *(long *)(string_manager + -8) * 0x130;
        prVar32 = prVar23;
        if (string_manager != prVar23) {
          do {
            prVar23 = prVar32 + -0x130;
            rglString::~rglString(prVar32 + -0x98);
            rglString::~rglString(prVar23);
            prVar32 = prVar23;
          } while (string_manager != prVar23);
        }
        operator_delete__(prVar23 + -8);
        string_manager = (rglString *)0x0;
      }
      uVar5 = (ulong)DAT_040f3eb0;
      uVar19 = 0xffffffffffffffff;
      if (uVar5 < 0x6b000000000001) {
        uVar19 = uVar5 * 0x130 + 8;
      }
      puVar7 = operator_new__(uVar19);
      prVar32 = (rglString *)(puVar7 + 1);
      *puVar7 = uVar5;
      prVar23 = prVar32;
      while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecbf99 to 00ecbf9d has its CatchHandler @ 00ecdb90 */
        rglString::rglString(prVar23);
                    /* try { // try from 00ecbfa5 to 00ecbfa9 has its CatchHandler @ 00ecdb37 */
        rglString::rglString(prVar23 + 0x98);
        prVar23 = prVar23 + 0x130;
      }
      string_manager = prVar32;
      if (0 < DAT_040f3eb0) {
        lVar18 = 0;
        iVar21 = 0;
        do {
          prVar32 = string_manager + lVar18;
                    /* try { // try from 00ecbfec to 00ecc02f has its CatchHandler @ 00ecdb95 */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,prVar32 + 0x98);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9948,prVar32);
          rglString::replace_underscores_with_spaces(prVar32);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0x130;
        } while (iVar21 < DAT_040f3eb0);
      }
      local_97f8 = 1;
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_97e8);
      local_9748 = 0;
      local_973c = 0;
      local_9698 = 1;
      local_96a0 = 0;
      local_97e8 = &PTR_clear_0141be78;
                    /* try { // try from 00ecc068 to 00ecc126 has its CatchHandler @ 00ecdb2f */
      pcVar4 = (char *)mod_direct("quick_strings.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_97e8,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_97e8,&DAT_040f3eb4);
      if (DAT_040f3ea8 != (rglString *)0x0) {
        prVar23 = DAT_040f3ea8 + *(long *)(DAT_040f3ea8 + -8) * 0x130;
        prVar32 = prVar23;
        if (DAT_040f3ea8 != prVar23) {
          do {
            prVar23 = prVar32 + -0x130;
            rglString::~rglString(prVar32 + -0x98);
            rglString::~rglString(prVar23);
            prVar32 = prVar23;
          } while (DAT_040f3ea8 != prVar23);
        }
        operator_delete__(prVar23 + -8);
        DAT_040f3ea8 = (rglString *)0x0;
      }
      uVar5 = (ulong)DAT_040f3eb4;
      uVar19 = 0xffffffffffffffff;
      if (uVar5 < 0x6b000000000001) {
        uVar19 = uVar5 * 0x130 + 8;
      }
      puVar7 = operator_new__(uVar19);
      prVar32 = (rglString *)(puVar7 + 1);
      *puVar7 = uVar5;
      prVar23 = prVar32;
      while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecc141 to 00ecc145 has its CatchHandler @ 00ecdb2a */
        rglString::rglString(prVar23);
                    /* try { // try from 00ecc14d to 00ecc151 has its CatchHandler @ 00ecdad1 */
        rglString::rglString(prVar23 + 0x98);
        prVar23 = prVar23 + 0x130;
      }
      DAT_040f3ea8 = prVar32;
      if (0 < DAT_040f3eb4) {
        lVar18 = 0;
        iVar21 = 0;
        do {
          prVar32 = DAT_040f3ea8 + lVar18;
                    /* try { // try from 00ecc196 to 00ecc1d9 has its CatchHandler @ 00ecdb2f */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_97e8,prVar32 + 0x98);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_97e8,prVar32);
          rglString::replace_underscores_with_spaces(prVar32);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0x130;
        } while (iVar21 < DAT_040f3eb4);
      }
      local_9698 = 1;
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9688);
      local_95e8 = 0;
      local_95dc = 0;
      local_9538 = 1;
      local_9540 = 0;
      local_9688 = &PTR_clear_0141be78;
                    /* try { // try from 00ecc212 to 00ecc2c3 has its CatchHandler @ 00ecdac9 */
      pcVar4 = (char *)mod_direct("meshes.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9688,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,&DAT_0215b308);
      if (game_mesh_manager != (rglString *)0x0) {
        prVar23 = game_mesh_manager + *(long *)(game_mesh_manager + -8) * 0x168;
        prVar32 = prVar23;
        if (game_mesh_manager != prVar23) {
          do {
            prVar23 = prVar32 + -0x168;
            rglString::~rglString(prVar32 + -0xc0);
            rglString::~rglString(prVar23);
            prVar32 = prVar23;
          } while (game_mesh_manager != prVar23);
        }
        operator_delete__(prVar23 + -8);
        game_mesh_manager = (rglString *)0x0;
      }
      uVar5 = (ulong)DAT_0215b308;
      uVar19 = 0xffffffffffffffff;
      if (uVar5 < 0x5b000000000001) {
        uVar19 = uVar5 * 0x168 + 8;
      }
      puVar7 = operator_new__(uVar19);
      prVar32 = (rglString *)(puVar7 + 1);
      *puVar7 = uVar5;
      prVar23 = prVar32;
      while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecc2de to 00ecc2e2 has its CatchHandler @ 00ecdac4 */
        rglString::rglString(prVar23);
                    /* try { // try from 00ecc2eb to 00ecc2ef has its CatchHandler @ 00ecda6c */
        rglString::rglString(prVar23 + 0xa8);
        prVar23 = prVar23 + 0x168;
      }
      game_mesh_manager = prVar32;
      if (0 < DAT_0215b308) {
        lVar18 = 0;
        iVar21 = 0;
        do {
          prVar32 = game_mesh_manager + lVar18;
                    /* try { // try from 00ecc338 to 00ecc45b has its CatchHandler @ 00ecdac9 */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,prVar32 + 0xa8);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(int *)(prVar32 + 0xa0));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,prVar32);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x140))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x144))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x148))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x14c))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x150))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x154))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x158))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x15c))
          ;
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9688,(float *)(prVar32 + 0x160))
          ;
          iVar35 = DAT_0215b308;
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0x168;
          *(undefined8 *)(prVar32 + 0x98) = 0;
        } while (iVar21 < iVar35);
      }
      local_9538 = 1;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading item kinds...\n");
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9528);
      local_9488 = 0;
      local_947c = 0;
      local_93d8 = 1;
      local_93e0 = 0;
      local_9528 = &PTR_clear_0141be78;
                    /* try { // try from 00ecc494 to 00ecc572 has its CatchHandler @ 00ecda64 */
      pcVar4 = (char *)mod_direct("item_kinds1.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9528,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9528,local_ac88);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9528,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9528,&local_aca8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9528,&num_item_kinds);
      if (item_kinds != (Item_kind *)0x0) {
        pIVar27 = item_kinds + *(long *)(item_kinds + -8) * 0xd28;
        if (item_kinds != pIVar27) {
          do {
            pIVar27 = pIVar27 + -0xd28;
            Item_kind::~Item_kind(pIVar27);
          } while (item_kinds != pIVar27);
        }
        operator_delete__(pIVar27 + -8);
        item_kinds = (Item_kind *)0x0;
      }
      uVar5 = (ulong)num_item_kinds;
      uVar19 = 0xffffffffffffffff;
      if (uVar5 < 0x9a00000000001) {
        uVar19 = uVar5 * 0xd28 + 8;
      }
      puVar7 = operator_new__(uVar19);
      pIVar27 = (Item_kind *)(puVar7 + 1);
      *puVar7 = uVar5;
      this_01 = pIVar27;
      while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecc58d to 00ecc591 has its CatchHandler @ 00ecda21 */
        Item_kind::Item_kind(this_01);
        this_01 = this_01 + 0xd28;
      }
      item_kinds = pIVar27;
      if (0 < num_item_kinds) {
        lVar18 = 0;
        iVar21 = 0;
        do {
                    /* try { // try from 00ecc5d3 to 00ecc60d has its CatchHandler @ 00ecda64 */
          Item_kind::read(item_kinds + lVar18,(rglIO_Stream *)&local_9528,local_aca8);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0xd28;
        } while (iVar21 < num_item_kinds);
      }
      local_93d8 = 1;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading dialogs...\n");
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_93c8);
      local_9328 = 0;
      local_931c = 0;
      local_9278 = 1;
      local_9280 = 0;
      local_93c8 = &PTR_clear_0141be78;
                    /* try { // try from 00ecc646 to 00ecc6ce has its CatchHandler @ 00ecda19 */
      pcVar4 = (char *)mod_direct("conversation.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_93c8,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_93c8,local_ac88);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_93c8,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_93c8,&local_aca8);
      Conversation_manager::read
                ((Conversation_manager *)conversation_man,(rglIO_Stream *)&local_93c8,&local_aca8);
      local_9278 = 1;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading mission templates...\n");
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9268);
      local_91c8 = 0;
      local_91bc = 0;
      local_9118 = 1;
      local_9120 = 0;
      local_9268 = &PTR_clear_0141be78;
                    /* try { // try from 00ecc707 to 00ecc7ed has its CatchHandler @ 00ecda11 */
      pcVar4 = (char *)mod_direct("mission_templates.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9268,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,local_ac88);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,&local_aca8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,&num_mission_templates);
      if (mission_templates != (Mission_template *)0x0) {
        this_02 = mission_templates + *(long *)(mission_templates + -8) * 0x208;
        if (mission_templates != this_02) {
          do {
            this_02 = this_02 + -0x208;
            Mission_template::~Mission_template(this_02);
          } while (mission_templates != this_02);
        }
        operator_delete__(this_02 + -8);
        mission_templates = (Mission_template *)0x0;
      }
      uVar19 = (ulong)num_mission_templates;
      uVar5 = 0xffffffffffffffff;
      if (uVar19 < 0x3f000000000001) {
        uVar5 = uVar19 * 0x208 + 8;
      }
      puVar7 = operator_new__(uVar5);
      lVar18 = uVar19 - 1;
      *puVar7 = uVar19;
      prVar32 = (rglString *)(puVar7 + 1);
      if (lVar18 != -1) {
        prVar23 = prVar32;
        do {
                    /* try { // try from 00ecc808 to 00ecc80c has its CatchHandler @ 00ecda0c */
          rglString::rglString(prVar23);
                    /* try { // try from 00ecc817 to 00ecc81b has its CatchHandler @ 00ecda07 */
          rglString::rglString(prVar23 + 0x98);
                    /* try { // try from 00ecc823 to 00ecc827 has its CatchHandler @ 00ecd9aa */
          rglString::rglString(prVar23 + 0x138);
          lVar18 = lVar18 + -1;
          *(undefined8 *)(prVar23 + 0x1f8) = 0;
          *(undefined4 *)(prVar23 + 0x200) = 0;
          *(undefined4 *)(prVar23 + 0x1f0) = 0;
          *(undefined8 *)(prVar23 + 0x1d0) = 0;
          *(undefined4 *)(prVar23 + 0x1dc) = 0xffffffff;
          prVar23 = prVar23 + 0x208;
        } while (lVar18 != -1);
      }
      mission_templates = (Mission_template *)prVar32;
      if (0 < num_mission_templates) {
        local_acb8 = 0;
        iVar21 = 0;
        do {
          prVar32 = (rglString *)(mission_templates + local_acb8);
                    /* try { // try from 00ecc8a2 to 00eccbda has its CatchHandler @ 00ecda11 */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,prVar32);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,prVar32 + 0x98);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,(int *)(prVar32 + 0x130));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,(int *)(prVar32 + 0x1dc));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,prVar32 + 0x138);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,(int *)(prVar32 + 0x1d8));
          if (0xf8000000000000 < (ulong)(long)*(int *)(prVar32 + 0x1d8)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ecd9a5 to 00ecd9a9 has its CatchHandler @ 00ecda11 */
            __cxa_throw_bad_array_new_length();
          }
          pvVar12 = operator_new__((long)*(int *)(prVar32 + 0x1d8) * 0x84);
          *(void **)(prVar32 + 0x1d0) = pvVar12;
          if (0 < *(int *)(prVar32 + 0x1d8)) {
            local_acc8 = 0;
            iVar35 = 0;
            while( true ) {
              piVar36 = (int *)((long)pvVar12 + local_acc8);
              piVar28 = piVar36 + 0x16;
              piVar13 = piVar28;
              do {
                *piVar13 = -1;
                piVar13 = piVar13 + 1;
              } while (piVar13 != piVar36 + 0x20);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36);
              if (*piVar36 < 0) {
                *piVar36 = 0;
              }
              else if (0x80 < *piVar36) {
                *piVar36 = 0x80;
              }
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36 + 1);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36 + 0x14);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36 + 8);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36 + 5);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar36 + 0x15);
              uVar33 = piVar36[0x15];
              if (10 < (int)uVar33) {
                rgl_error("Too many item overrides: %d (max: %d)",(ulong)uVar33,10);
                uVar33 = piVar36[0x15];
              }
              if (0 < (int)uVar33) {
                iVar17 = 0;
                piVar13 = piVar28;
                do {
                  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9268,piVar13);
                  uVar33 = piVar36[0x15];
                  iVar17 = iVar17 + 1;
                  piVar13 = piVar13 + 1;
                } while (iVar17 < (int)uVar33);
              }
              piVar36[9] = uVar33;
              piVar36[2] = piVar36[0x14];
              do {
                piVar13 = piVar28 + 1;
                piVar28[-0xc] = *piVar28;
                piVar28 = piVar13;
              } while (piVar36 + 0x20 != piVar13);
              iVar35 = iVar35 + 1;
              local_acc8 = local_acc8 + 0x84;
              if (*(int *)(prVar32 + 0x1d8) <= iVar35) break;
              pvVar12 = *(void **)(prVar32 + 0x1d0);
            }
          }
          uVar9 = rglString::char_p(prVar32);
          __snprintf_chk(local_8248,0x200,1,0x200,"Mission Template %s",uVar9);
          Trigger_list::read((Trigger_list *)(prVar32 + 0x1f0),(rglIO_Stream *)&local_9268,
                             local_8248);
          uVar9 = DAT_040ff1b0;
          iVar35 = *(int *)(prVar32 + 0x1f0);
          if (0 < iVar35) {
            lVar18 = *(long *)(prVar32 + 0x1f8);
            puVar6 = (undefined4 *)(lVar18 + 0x160);
            do {
              *puVar6 = 2;
              *(undefined8 *)(puVar6 + 2) = uVar9;
              puVar14 = puVar6 + 100;
              puVar6[4] = 2;
              *(undefined8 *)(puVar6 + 6) = uVar9;
              puVar6[8] = 2;
              *(undefined8 *)(puVar6 + 10) = uVar9;
              puVar6 = puVar14;
            } while ((undefined4 *)(lVar18 + 0x2f0 + (ulong)(iVar35 - 1) * 400) != puVar14);
          }
          rglString::replace_underscores_with_spaces(prVar32 + 0x138);
          iVar21 = iVar21 + 1;
          local_acb8 = local_acb8 + 0x208;
        } while (iVar21 < num_mission_templates);
      }
      local_9118 = 1;
      rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Loading party templates...\n");
      rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9108);
      local_9068 = 0;
      local_905c = 0;
      local_8fb8 = 1;
      local_8fc0 = 0;
      local_9108 = &PTR_clear_0141be78;
                    /* try { // try from 00eccc13 to 00ecccf1 has its CatchHandler @ 00ecd99d */
      pcVar4 = (char *)mod_direct("party_templates.txt");
      rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_9108,pcVar4);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,local_ac88);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,local_abe8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,&local_aca8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,&num_party_templates);
      if (party_templates != (Party_template *)0x0) {
        this_03 = party_templates + *(long *)(party_templates + -8) * 0x1c8;
        if (party_templates != this_03) {
          do {
            this_03 = this_03 + -0x1c8;
            Party_template::~Party_template(this_03);
          } while (party_templates != this_03);
        }
        operator_delete__(this_03 + -8);
        party_templates = (Party_template *)0x0;
      }
      uVar19 = (ulong)num_party_templates;
      uVar5 = 0xffffffffffffffff;
      if (uVar19 < 0x47000000000001) {
        uVar5 = uVar19 * 0x1c8 + 8;
      }
      puVar7 = operator_new__(uVar5);
      lVar18 = uVar19 - 1;
      *puVar7 = uVar19;
      prVar32 = (rglString *)(puVar7 + 1);
      if (lVar18 != -1) {
        prVar23 = prVar32;
        do {
                    /* try { // try from 00eccd0c to 00eccd10 has its CatchHandler @ 00ecd995 */
          rglString::rglString(prVar23);
                    /* try { // try from 00eccd18 to 00eccd1c has its CatchHandler @ 00ecd782 */
          rglString::rglString(prVar23 + 0x98);
          lVar18 = lVar18 + -1;
          *(undefined8 *)(prVar23 + 0x1b0) = 0;
          *(undefined8 *)(prVar23 + 0x1b8) = 0;
          *(undefined8 *)(prVar23 + 0x1c0) = 0;
          prVar23 = prVar23 + 0x1c8;
        } while (lVar18 != -1);
      }
      party_templates = (Party_template *)prVar32;
      if (0 < num_party_templates) {
        lVar18 = 0;
        iVar21 = 0;
        do {
          prVar32 = (rglString *)(party_templates + lVar18);
                    /* try { // try from 00eccd84 to 00eccf2a has its CatchHandler @ 00ecd99d */
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,prVar32 + 0x98);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,prVar32);
          rglString::replace_underscores_with_spaces(prVar32);
          rglIO_text_stream::check_has_tokens((rglIO_text_stream *)&local_9108);
          rglString::next_token(local_9058,local_2048,&local_ac8c);
          *(undefined8 *)(prVar32 + 0x130) = 0;
          iVar35 = local_ac8c + -1;
          if (-1 < iVar35) {
            lVar8 = 0;
            lVar20 = 1;
            do {
              lVar15 = (long)iVar35;
              iVar35 = iVar35 + -1;
              lVar15 = (local_2048[lVar15] + -0x30) * lVar20;
              lVar20 = lVar20 * 10;
              lVar8 = lVar8 + lVar15;
              *(long *)(prVar32 + 0x130) = lVar8;
            } while (iVar35 != -1);
          }
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar32 + 0x138));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar32 + 0x13c));
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar32 + 0x140));
          prVar23 = prVar32 + 0x158;
          do {
            rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar23 + -8));
            if (-1 < *(int *)(prVar23 + -8)) {
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar23 + -4));
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)prVar23);
              rglIO_text_stream::operator>>((rglIO_text_stream *)&local_9108,(int *)(prVar23 + 4));
              if (*(int *)prVar23 < *(int *)(prVar23 + -4)) {
                *(undefined4 *)prVar23 = 1;
                *(undefined4 *)(prVar23 + -4) = 0;
              }
            }
            iVar35 = num_party_templates;
            prVar23 = prVar23 + 0x10;
          } while (prVar32 + 0x1b8 != prVar23);
          iVar21 = iVar21 + 1;
          lVar18 = lVar18 + 0x1c8;
          *(undefined4 *)(prVar32 + 0x144) = 0;
          *(undefined4 *)(prVar32 + 0x148) = 0;
          *(undefined4 *)(prVar32 + 0x14c) = 0;
        } while (iVar21 < iVar35);
      }
      local_8fb8 = 1;
      if (rgl_HLSL_mode != 0) {
        rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_8fa8);
        local_8f08 = 0;
        local_8efc = 0;
        local_8e58 = 1;
        local_8e60 = 0;
        local_8fa8 = &PTR_clear_0141be78;
                    /* try { // try from 00eccf63 to 00ecd056 has its CatchHandler @ 00ecdc8f */
        pcVar4 = (char *)mod_direct("postfx.txt");
        cVar3 = rglIO_Input_text_file_stream::try_open
                          ((rglIO_Input_text_file_stream *)&local_8fa8,pcVar4);
        if (cVar3 == '\0') {
          num_game_postfx_params = 1;
          puVar16 = operator_new__(0xd8);
          prVar32 = (rglString *)(puVar16 + 1);
          *puVar16 = 1;
                    /* try { // try from 00ecd266 to 00ecd26a has its CatchHandler @ 00ecdcbd */
          rglString::rglString(prVar32);
          *(undefined4 *)(puVar16 + 0x14) = 0;
          *(undefined4 *)((long)puVar16 + 0xa4) = 0;
          *(undefined4 *)(puVar16 + 0x15) = 0x42800000;
          *(undefined4 *)((long)puVar16 + 0xac) = 0x3f800000;
          *(undefined4 *)(puVar16 + 0x16) = 0x3f800000;
          *(undefined4 *)((long)puVar16 + 0xb4) = 0x3f800000;
          *(undefined4 *)(puVar16 + 0x17) = 0x3f800000;
          *(undefined4 *)((long)puVar16 + 0xbc) = 0x3f99999a;
          *(undefined4 *)(puVar16 + 0x18) = 0x3f8ccccd;
          *(undefined4 *)((long)puVar16 + 0xc4) = 0x3f000000;
          *(undefined4 *)(puVar16 + 0x19) = 0x3f800000;
          *(undefined4 *)((long)puVar16 + 0xcc) = 0x3f800000;
          *(undefined4 *)(puVar16 + 0x1a) = 0x3f800000;
          *(undefined4 *)((long)puVar16 + 0xd4) = 0x3f800000;
          game_postfx_params = prVar32;
                    /* try { // try from 00ecd306 to 00ecd3c1 has its CatchHandler @ 00ecdc8f */
          rglString::operator=(prVar32,"pfx_default");
          prVar32 = game_postfx_params;
          *(undefined4 *)(game_postfx_params + 0x98) = 0;
          *(undefined4 *)(prVar32 + 0x9c) = 0;
          *(undefined4 *)(prVar32 + 0xa0) = 0x43000000;
          *(undefined4 *)(prVar32 + 0xa4) = 0x3f800000;
          *(undefined4 *)(prVar32 + 0xa8) = 0x3f800000;
          *(undefined4 *)(prVar32 + 0xac) = 0x3f800000;
          *(undefined4 *)(prVar32 + 0xb0) = 0x3f828f5c;
          *(undefined4 *)(prVar32 + 0xb4) = 0x3fafae14;
          *(undefined4 *)(prVar32 + 0xb8) = 0x3f8786c2;
          *(undefined4 *)(prVar32 + 0xbc) = 0x3f52d0e5;
          *(undefined4 *)(prVar32 + 0xc0) = 0x3f800000;
          *(undefined4 *)(prVar32 + 0xc4) = 0x3f800000;
          *(undefined4 *)(prVar32 + 200) = 0x3f800000;
          *(undefined4 *)(prVar32 + 0xcc) = 0x3f800000;
        }
        else {
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_8fa8,local_ac88);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_8fa8,local_abe8);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_8fa8,&local_aca8);
          rglIO_text_stream::operator>>((rglIO_text_stream *)&local_8fa8,&num_game_postfx_params);
          if (game_postfx_params != (rglString *)0x0) {
            prVar32 = game_postfx_params + *(long *)(game_postfx_params + -8) * 0xd0;
            if (game_postfx_params != prVar32) {
              do {
                prVar32 = prVar32 + -0xd0;
                rglString::~rglString(prVar32);
              } while (game_postfx_params != prVar32);
            }
            operator_delete__(prVar32 + -8);
            game_postfx_params = (rglString *)0x0;
          }
          uVar5 = (ulong)num_game_postfx_params;
          uVar19 = 0xffffffffffffffff;
          if (uVar5 < 0x9c000000000001) {
            uVar19 = uVar5 * 0xd0 + 8;
          }
          puVar7 = operator_new__(uVar19);
          prVar32 = (rglString *)(puVar7 + 1);
          *puVar7 = uVar5;
          prVar23 = prVar32;
          while (uVar5 = uVar5 - 1, uVar5 != 0xffffffffffffffff) {
                    /* try { // try from 00ecd075 to 00ecd079 has its CatchHandler @ 00ecde18 */
            rglString::rglString(prVar23);
            *(undefined4 *)(prVar23 + 0x98) = 0;
            *(undefined4 *)(prVar23 + 0x9c) = 0;
            *(undefined4 *)(prVar23 + 0xa0) = 0x42800000;
            *(undefined4 *)(prVar23 + 0xa4) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xa8) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xac) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xb0) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xb4) = 0x3f99999a;
            *(undefined4 *)(prVar23 + 0xb8) = 0x3f8ccccd;
            *(undefined4 *)(prVar23 + 0xbc) = 0x3f000000;
            *(undefined4 *)(prVar23 + 0xc0) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xc4) = 0x3f800000;
            *(undefined4 *)(prVar23 + 200) = 0x3f800000;
            *(undefined4 *)(prVar23 + 0xcc) = 0x3f800000;
            prVar23 = prVar23 + 0xd0;
          }
          game_postfx_params = prVar32;
          if (0 < num_game_postfx_params) {
            lVar18 = 0;
            iVar21 = 0;
            do {
                    /* try { // try from 00ecd122 to 00ecd254 has its CatchHandler @ 00ecdc8f */
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,game_postfx_params + lVar18);
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,
                         (uint *)(game_postfx_params + lVar18 + 0x98));
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,
                         (int *)(game_postfx_params + lVar18 + 0x9c));
              operator>>((rglIO_Stream *)&local_8fa8,(rglVec3 *)(game_postfx_params + lVar18 + 0xa0)
                        );
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,
                         (float *)(game_postfx_params + lVar18 + 0xac));
              operator>>((rglIO_Stream *)&local_8fa8,(rglVec3 *)(game_postfx_params + lVar18 + 0xb0)
                        );
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,
                         (float *)(game_postfx_params + lVar18 + 0xbc));
              operator>>((rglIO_Stream *)&local_8fa8,(rglVec3 *)(game_postfx_params + lVar18 + 0xc0)
                        );
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_8fa8,
                         (float *)(game_postfx_params + lVar18 + 0xcc));
              iVar21 = iVar21 + 1;
              lVar18 = lVar18 + 0xd0;
            } while (iVar21 < num_game_postfx_params);
          }
          local_8e58 = 1;
          prVar32 = game_postfx_params;
        }
        change_selected_postfx((rglPostFX_params *)prVar32);
        local_8fa8 = &PTR_clear_0141bc48;
        rglString::~rglString(local_8ef8);
        rglString::~rglString(local_8fa0);
      }
                    /* try { // try from 00ecd3e8 to 00ecd3ec has its CatchHandler @ 00ecd99d */
      restore_animation_data();
      local_9108 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9058);
      rglString::~rglString(local_9100);
      local_9268 = &PTR_clear_0141bc48;
      rglString::~rglString(local_91b8);
      rglString::~rglString(local_9260);
      local_93c8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9318);
      rglString::~rglString(local_93c0);
      local_9528 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9478);
      rglString::~rglString(local_9520);
      local_9688 = &PTR_clear_0141bc48;
      rglString::~rglString(local_95d8);
      rglString::~rglString(local_9680);
      local_97e8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9738);
      rglString::~rglString(local_97e0);
      local_9948 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9898);
      rglString::~rglString(local_9940);
      local_9aa8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_99f8);
      rglString::~rglString(local_9aa0);
      local_9c08 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9b58);
      rglString::~rglString(local_9c00);
      local_9d68 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9cb8);
      rglString::~rglString(local_9d60);
      local_9ec8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9e18);
      rglString::~rglString(local_9ec0);
      local_a028 = &PTR_clear_0141bc48;
      rglString::~rglString(local_9f78);
      rglString::~rglString(local_a020);
      local_a188 = &PTR_clear_0141bc48;
      rglString::~rglString(local_a0d8);
      rglString::~rglString(local_a180);
      local_a2e8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_a238);
      rglString::~rglString(local_a2e0);
      local_a448 = &PTR_clear_0141bc48;
      rglString::~rglString(local_a398);
      rglString::~rglString(local_a440);
      local_a5a8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_a4f8);
      rglString::~rglString(local_a5a0);
      rglString::~rglString(local_abe8);
      rglString::~rglString(local_ac88);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

