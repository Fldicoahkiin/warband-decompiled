// Site::load_scene_objects(int const&, bool const&)  Linux 0x10df450

/* Site::load_scene_objects(int const&, bool const&) */

void __thiscall Site::load_scene_objects(Site *this,int *param_1,bool *param_2)

{
  rglString *prVar1;
  undefined8 *puVar2;
  rglString *prVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  FILE *pFVar11;
  ulong uVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  long in_FS_OFFSET;
  int local_b50;
  int local_b4c;
  uint local_b34;
  uint local_b30;
  uint local_b2c;
  rglString local_b28 [160];
  rglString local_a88 [160];
  rglString local_9e8 [160];
  rglString local_948 [160];
  rglString local_8a8 [160];
  rglString local_808 [160];
  rglString local_768 [160];
  rglString local_6c8 [160];
  rglString local_628 [160];
  rglString local_588 [160];
  rglString local_4e8 [160];
  rglString local_448 [160];
  undefined **local_3a8;
  rglString local_3a0 [152];
  undefined4 local_308;
  undefined1 local_304;
  undefined4 local_300;
  undefined1 local_2fc;
  int local_2f8 [2];
  long local_2f0;
  int local_2e4;
  _IO_FILE *local_260;
  char local_258;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b28);
                    /* try { // try from 010df494 to 010df515 has its CatchHandler @ 010e01f9 */
  uVar6 = rglString::char_p((rglString *)(this + 0x28));
  rgl_snprintf(local_248,0x200,"%s.sco",uVar6);
  local_b2c = 0x200;
  Basic_game::fill_personal_scenes_filename((Basic_game *)basic_game,local_248,(int *)&local_b2c);
                    /* try { // try from 010dff05 to 010dff2c has its CatchHandler @ 010e01f9 */
  if ((*param_2 == false) || (pFVar11 = (FILE *)fcaseopen(local_248,"r"), pFVar11 == (FILE *)0x0)) {
    lVar8 = cur_game;
    if (is_selected_module_from_steam == '\0') {
      pcVar7 = (char *)get_base_path();
      rglString::operator=((rglString *)mod_dir,pcVar7);
      rglString::rglString(local_808,"Modules/");
                    /* try { // try from 010df523 to 010df527 has its CatchHandler @ 010e0201 */
      rglString::append((rglString *)mod_dir,local_808);
      rglString::~rglString(local_808);
                    /* try { // try from 010df541 to 010df557 has its CatchHandler @ 010e01f9 */
      rglString::append((rglString *)mod_dir,(rglString *)(lVar8 + 0xa8));
      rglString::rglString(local_8a8,"/");
                    /* try { // try from 010df565 to 010df569 has its CatchHandler @ 010e0216 */
      rglString::append((rglString *)mod_dir,local_8a8);
      rglString::~rglString(local_8a8);
    }
    else {
                    /* try { // try from 010dfa7e to 010dfa82 has its CatchHandler @ 010e01f9 */
      rglString::rglString(local_6c8,(rglString *)(cur_game + 0xa8));
                    /* try { // try from 010dfa93 to 010dfa97 has its CatchHandler @ 010e0152 */
      get_path_of_workshop_item(local_628,local_6c8);
                    /* try { // try from 010dfaa5 to 010dfaa9 has its CatchHandler @ 010e0174 */
      rglString::operator=((rglString *)mod_dir,local_628);
      rglString::~rglString(local_628);
      rglString::~rglString(local_6c8);
                    /* try { // try from 010dfad1 to 010dfad5 has its CatchHandler @ 010e01f9 */
      rglString::rglString(local_768,"/");
                    /* try { // try from 010dfae3 to 010dfae7 has its CatchHandler @ 010e0186 */
      rglString::append((rglString *)mod_dir,local_768);
      rglString::~rglString(local_768);
    }
                    /* try { // try from 010df584 to 010df588 has its CatchHandler @ 010e01f9 */
    rglString::rglString(local_a88,(rglString *)mod_dir);
                    /* try { // try from 010df596 to 010df59a has its CatchHandler @ 010e022b */
    rglString::operator=(local_b28,local_a88);
    rglString::~rglString(local_a88);
                    /* try { // try from 010df5b5 to 010df5b9 has its CatchHandler @ 010e01f9 */
    rglString::rglString(local_9e8,"SceneObj/");
                    /* try { // try from 010df5c7 to 010df5cb has its CatchHandler @ 010e0240 */
    rglString::append(local_b28,local_9e8);
    rglString::~rglString(local_9e8);
                    /* try { // try from 010df5e1 to 010df5f7 has its CatchHandler @ 010e01f9 */
    rglString::append(local_b28,(rglString *)(this + 0x28));
    rglString::rglString(local_948,".sco");
                    /* try { // try from 010df605 to 010df609 has its CatchHandler @ 010e0255 */
    rglString::append(local_b28,local_948);
    rglString::~rglString(local_948);
  }
  else {
    fclose(pFVar11);
    rglString::operator=(local_b28,local_248);
  }
                    /* try { // try from 010df624 to 010df650 has its CatchHandler @ 010e01f9 */
  pcVar7 = (char *)rglString::char_p(local_b28);
  CCrc32Static::FileCrc32Win32(pcVar7,(uint *)(this + 0x20));
  local_3a8 = &PTR_clear_0141bc48;
  rglString::rglString(local_3a0);
                    /* try { // try from 010df660 to 010df664 has its CatchHandler @ 010e026a */
  rglString::rglString((rglString *)local_2f8);
  local_308 = 0;
  local_304 = 0;
  local_300 = 0;
  local_2fc = 1;
  local_258 = 1;
  local_260 = (_IO_FILE *)0x0;
  local_3a8 = &PTR_clear_0141bd50;
                    /* try { // try from 010df6b0 to 010df9eb has its CatchHandler @ 010e027f */
  pcVar7 = (char *)rglString::char_p(local_b28);
  rglString::operator=(local_3a0,pcVar7);
  local_260 = (_IO_FILE *)fcaseopen(pcVar7,"rb");
  if (local_260 != (_IO_FILE *)0x0) {
    local_258 = '\0';
    uVar5 = rgl_file_size(local_260);
    rglString::read_file((rglString *)local_2f8,local_260,uVar5);
    fclose(local_260);
    if (local_258 != '\0') goto LAB_010dfc92;
    local_b50 = 0;
    local_b4c = *(int *)(local_2f0 + local_2f8[0]);
    iVar18 = local_2f8[0] + 4;
    if (local_b4c == -0x2cd) {
      local_b50 = *(int *)(local_2f0 + (local_2f8[0] + 4));
      local_b4c = *(int *)(local_2f0 + (local_2f8[0] + 8));
      iVar18 = local_2f8[0] + 0xc;
    }
    local_2f8[0] = iVar18;
    uVar12 = (ulong)local_b4c;
    puVar2 = *(undefined8 **)(this + 0x3d8);
    lVar8 = (long)puVar2 - *(long *)(this + 0x3d0) >> 3;
    uVar9 = lVar8 * 0x66fd0eb66fd0eb67;
    if (uVar9 < uVar12) {
      std::vector<Mission_object,std::allocator<Mission_object>>::_M_default_append
                ((vector<Mission_object,std::allocator<Mission_object>> *)(this + 0x3d0),
                 uVar12 + lVar8 * -0x66fd0eb66fd0eb67);
    }
    else if (uVar12 < uVar9) {
      puVar14 = (undefined8 *)(*(long *)(this + 0x3d0) + uVar12 * 0x2b8);
      for (puVar15 = puVar14; puVar2 != puVar15; puVar15 = puVar15 + 0x57) {
        (**(code **)*puVar15)(puVar15);
      }
      *(undefined8 **)(this + 0x3d8) = puVar14;
    }
    if (0 < local_b4c) {
      lVar17 = 0;
      iVar18 = 0;
      lVar8 = *(long *)(this + 0x3d0);
      do {
        lVar8 = lVar8 + lVar17;
        *(undefined4 *)(lVar8 + 0x1b4) = *(undefined4 *)(local_2f0 + local_2f8[0]);
        *(undefined4 *)(lVar8 + 0x1b8) = *(undefined4 *)(local_2f0 + (local_2f8[0] + 4));
        *(undefined4 *)(lVar8 + 0x1c) = *(undefined4 *)(local_2f0 + (local_2f8[0] + 0xc));
        local_2f8[0] = local_2f8[0] + 0x10;
        plVar10 = (long *)rglIO_binary_stream::operator>>
                                    ((rglIO_binary_stream *)&local_3a8,(float *)(lVar8 + 0x20));
        (**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x24);
        plVar10 = (long *)rglIO_binary_stream::operator>>
                                    ((rglIO_binary_stream *)&local_3a8,(float *)(lVar8 + 0x2c));
        plVar10 = (long *)(**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x30);
        (**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x34);
        plVar10 = (long *)rglIO_binary_stream::operator>>
                                    ((rglIO_binary_stream *)&local_3a8,(float *)(lVar8 + 0x3c));
        plVar10 = (long *)(**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x40);
        (**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x44);
        plVar10 = (long *)rglIO_binary_stream::operator>>
                                    ((rglIO_binary_stream *)&local_3a8,(float *)(lVar8 + 0x4c));
        plVar10 = (long *)(**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x50);
        (**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x54);
        prVar1 = (rglString *)(lVar8 + 0x1c0);
        *(undefined8 *)(lVar8 + 0x9c) = *(undefined8 *)(lVar8 + 0x1c);
        *(undefined8 *)(lVar8 + 0xa4) = *(undefined8 *)(lVar8 + 0x24);
        *(undefined8 *)(lVar8 + 0xac) = *(undefined8 *)(lVar8 + 0x2c);
        *(undefined8 *)(lVar8 + 0xb4) = *(undefined8 *)(lVar8 + 0x34);
        *(undefined8 *)(lVar8 + 0xbc) = *(undefined8 *)(lVar8 + 0x3c);
        *(undefined8 *)(lVar8 + 0xc4) = *(undefined8 *)(lVar8 + 0x44);
        *(undefined8 *)(lVar8 + 0xcc) = *(undefined8 *)(lVar8 + 0x4c);
        *(undefined8 *)(lVar8 + 0xd4) = *(undefined8 *)(lVar8 + 0x54);
        uVar5 = *(uint *)(local_2f0 + local_2f8[0]);
        local_2f8[0] = local_2f8[0] + 4;
        rglString::operator=(prVar1,"");
        local_b34 = uVar5;
        rglString::get_front_str(prVar1,(rglString *)local_2f8,&local_b34);
        iVar13 = *(int *)(lVar8 + 0x1b4);
        *(undefined4 *)(lVar8 + 0x270) = 0x42c80000;
        if (iVar13 == 0) {
          if (((*(int *)(lVar8 + 0x1d4) < 4) ||
              (pcVar7 = (char *)rglString::operator[](prVar1,0), *pcVar7 != 's')) ||
             ((pcVar7 = (char *)rglString::operator[](prVar1,1), *pcVar7 != 'p' ||
              ((pcVar7 = (char *)rglString::operator[](prVar1,2), *pcVar7 != 'r' ||
               (pcVar7 = (char *)rglString::operator[](prVar1,3), *pcVar7 != '_')))))) {
            rglString::rglString(local_588,"spr_");
                    /* try { // try from 010df9f7 to 010dfa0b has its CatchHandler @ 010e01e2 */
            rglString::append(local_588,prVar1);
            rglString::operator=(prVar1,local_588);
            rglString::~rglString(local_588);
          }
          if (0 < num_mob_kinds) {
            lVar16 = 0;
            iVar13 = 0;
LAB_010dfa30:
                    /* try { // try from 010dfa3d to 010dfa41 has its CatchHandler @ 010e027f */
            while (cVar4 = rglString::same_as(mob_kinds + lVar16,prVar1), cVar4 == '\0') {
              iVar13 = iVar13 + 1;
              if (num_mob_kinds <= iVar13) goto LAB_010dfd6d;
              lVar16 = lVar16 + 0x118;
            }
            if (iVar13 + 1 < num_mob_kinds) {
              lVar16 = lVar16 + 0x118;
              if (iVar13 == -1) {
                iVar13 = 0;
                goto LAB_010dfa30;
              }
            }
            else if (iVar13 == -1) goto LAB_010dfd6d;
            *(int *)(lVar8 + 0x1b8) = iVar13;
            goto LAB_010dfcf6;
          }
LAB_010dfd6d:
          prVar3 = mob_kinds;
          iVar13 = *(int *)(lVar8 + 0x1b8);
          if ((iVar13 < 0) || (num_mob_kinds <= iVar13)) {
            *(undefined4 *)(lVar8 + 0x1b8) = 0;
            rglString::operator=(prVar1,prVar3);
          }
          else {
            rglString::operator=(prVar1,mob_kinds + (long)iVar13 * 0x118);
          }
          iVar13 = *(int *)(lVar8 + 0x1b8);
LAB_010dfcf6:
          *(float *)(lVar8 + 0x270) = (float)*(int *)(mob_kinds + (long)iVar13 * 0x118 + 0xa0);
        }
        else if (iVar13 == 4) {
          iVar13 = *(int *)(lVar8 + 0x1b8);
                    /* try { // try from 010dff46 to 010e014c has its CatchHandler @ 010e027f */
          if (((iVar13 < 0) || (num_flora_kinds <= iVar13)) ||
             (cVar4 = rglString::same_as((rglString *)((long)iVar13 * 0xb8 + flora_kinds),prVar1),
             cVar4 == '\0')) {
            lVar16 = 0;
            iVar13 = 0;
            if (0 < num_flora_kinds) {
              do {
                cVar4 = rglString::same_as((rglString *)(lVar16 + flora_kinds),prVar1);
                if (cVar4 != '\0') goto LAB_010dfe62;
                iVar13 = iVar13 + 1;
                lVar16 = lVar16 + 0xb8;
              } while (iVar13 < num_flora_kinds);
            }
LAB_010dfecb:
            *(undefined4 *)(lVar8 + 0x1b8) = 0;
          }
          else {
LAB_010dfe62:
            *(int *)(lVar8 + 0x1b8) = iVar13;
          }
        }
        else if (iVar13 == 2) {
          iVar13 = *(int *)(lVar8 + 0x1b8);
          if (((iVar13 < 0) || (num_item_kinds <= iVar13)) ||
             (cVar4 = rglString::same_as((rglString *)((long)iVar13 * 0xd28 + item_kinds + 0x130),
                                         prVar1), cVar4 == '\0')) {
            if (0 < num_item_kinds) {
              lVar16 = 0;
              iVar13 = 0;
              do {
                cVar4 = rglString::same_as((rglString *)(lVar16 + item_kinds + 0x130),prVar1);
                if (cVar4 != '\0') goto LAB_010dfe62;
                iVar13 = iVar13 + 1;
                lVar16 = lVar16 + 0xd28;
              } while (iVar13 < num_item_kinds);
            }
            goto LAB_010dfecb;
          }
          *(undefined4 *)(lVar8 + 0x1b8) = *(undefined4 *)(lVar8 + 0x1b8);
        }
        *(undefined4 *)(lVar8 + 600) = *(undefined4 *)(local_2f0 + local_2f8[0]);
        iVar13 = local_2f8[0] + 4;
        if (1 < local_b50) {
          *(undefined4 *)(lVar8 + 0x25c) = *(undefined4 *)(local_2f0 + (local_2f8[0] + 4));
          iVar13 = local_2f8[0] + 8;
          if (local_b50 != 2) {
            local_2f8[0] = local_2f8[0] + 0xc;
            *(undefined4 *)(lVar8 + 0x15c) = *(undefined4 *)(local_2f0 + iVar13);
            plVar10 = (long *)rglIO_binary_stream::operator>>
                                        ((rglIO_binary_stream *)&local_3a8,(float *)(lVar8 + 0x160))
            ;
            (**(code **)(*plVar10 + 0xb0))(plVar10,lVar8 + 0x164);
            iVar13 = local_2f8[0];
          }
        }
        local_2f8[0] = iVar13;
        lVar8 = *(long *)(this + 0x3d0);
        iVar13 = *param_1;
        lVar16 = lVar8 + lVar17;
        lVar17 = lVar17 + 0x2b8;
        *(int *)(lVar16 + 0xc) = iVar18;
        iVar18 = iVar18 + 1;
        *(int *)(lVar16 + 0x14) = iVar13;
      } while (iVar18 != local_b4c);
    }
    if (3 < local_b50) {
      prVar1 = (rglString *)(this + 0x81e0);
      rglString::clear(prVar1);
      rglString::reset_cursor(prVar1);
      uVar5 = *(uint *)(local_2f0 + local_2f8[0]);
      local_2f8[0] = local_2f8[0] + 4;
      rglString::clear(prVar1);
      rglString::reset_cursor(prVar1);
      local_b30 = uVar5;
      rglString::get_front_str(prVar1,(rglString *)local_2f8,&local_b30);
    }
    if (local_2f8[0] < local_2e4) {
      lVar8 = (long)local_2f8[0];
      local_2f8[0] = local_2f8[0] + 4;
      if (*(int *)(local_2f0 + lVar8) == -0xb52e5a) {
        prVar1 = (rglString *)(this + 0x8098);
        rglString::clear(prVar1);
        rglString::reset_cursor(prVar1);
        uVar5 = *(uint *)(local_2f0 + local_2f8[0]);
        local_2f8[0] = local_2f8[0] + 4;
        rglString::clear(prVar1);
        rglString::reset_cursor(prVar1);
        local_b2c = uVar5;
        rglString::get_front_str(prVar1,(rglString *)local_2f8,&local_b2c);
      }
      else {
                    /* try { // try from 010dfc03 to 010dfc07 has its CatchHandler @ 010e027f */
        rglString::rglString
                  (local_448,"WARNING unable to find ground_paint_saved_magic for sco file");
                    /* try { // try from 010dfc15 to 010dfc19 has its CatchHandler @ 010e0198 */
        rglString::append((rglString *)&DAT_0449efd0,local_448);
        rglString::~rglString(local_448);
                    /* try { // try from 010dfc34 to 010dfc38 has its CatchHandler @ 010e027f */
        rglString::rglString(local_4e8," ");
                    /* try { // try from 010dfc46 to 010dfc4a has its CatchHandler @ 010e01d0 */
        rglString::append((rglString *)&DAT_0449efd0,local_4e8);
        rglString::~rglString(local_4e8);
        pFVar11 = DAT_0449f068;
        if (DAT_0449efc4 != '\0') {
          if (DAT_0449f072 == '\0') {
            if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
              iVar18 = DAT_0449efe4 - DAT_0449efc8;
              lVar8 = rglString::char_p((rglString *)&DAT_0449efd0);
              fwrite((void *)(lVar8 + DAT_0449efc8),1,(long)iVar18,pFVar11);
              DAT_0449efc8 = DAT_0449efe4;
              fflush(DAT_0449f068);
            }
          }
          else {
            rglString::clear((rglString *)&DAT_0449efd0);
          }
        }
                    /* try { // try from 010dfc7c to 010dfef2 has its CatchHandler @ 010e027f */
        (**(code **)(rgl_log + 0x18))(&rgl_log,this + 0xc0);
      }
    }
    this[0x340] = (Site)0x1;
  }
  local_258 = '\x01';
LAB_010dfc92:
  local_3a8 = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)local_2f8);
  rglString::~rglString(local_3a0);
  rglString::~rglString(local_b28);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

