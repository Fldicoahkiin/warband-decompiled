// save_current_game(int, rglString*)  Linux 0xf3ac80

/* save_current_game(int, rglString*) */

int save_current_game(int param_1,rglString *param_2)

{
  int iVar1;
  Game *pGVar2;
  FILE *pFVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  byte *pbVar9;
  size_t sVar10;
  void *pvVar11;
  ulong uVar12;
  long *plVar13;
  rglString *prVar14;
  rglVec3 *prVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  rglVec3 *prVar19;
  uint *puVar20;
  ulong *__ptr;
  uint *puVar21;
  uint uVar22;
  long lVar23;
  rglString *prVar24;
  long in_FS_OFFSET;
  bool bVar25;
  rglIO_Stream *local_cc0;
  long local_cb0;
  bool local_ca2;
  bool local_ca1;
  undefined4 local_ca0;
  uint local_c9c;
  uint local_c98;
  uint local_c94;
  uint local_c90;
  uint local_c8c;
  uint local_c88;
  undefined4 local_c84;
  undefined4 local_c80;
  undefined4 local_c7c;
  uint local_c78;
  uint local_c74;
  ulong local_c70;
  rglString local_c68 [160];
  rglString local_bc8 [160];
  undefined **local_b28;
  rglString local_b20 [12];
  uint local_b14;
  rglString local_a90 [8];
  undefined4 local_a88;
  uint local_a7c;
  rglString local_a78 [128];
  int local_9f8;
  float local_9f4 [5];
  FILE *local_9e0;
  undefined1 local_9d8;
  undefined **local_9c8;
  rglString local_9c0 [152];
  undefined4 local_928;
  undefined1 local_924;
  undefined4 local_920;
  undefined1 local_91c;
  rglString local_918 [152];
  FILE *local_880;
  undefined1 local_878;
  char local_877;
  long local_870;
  int local_868 [68];
  int local_758 [68];
  char local_648 [512];
  int local_448 [128];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (cur_game == (Game *)0x0) {
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Warning: Game does not exist!");
    iVar6 = 1;
    goto LAB_00f3af7a;
  }
  if (-1 < param_1) {
    *(int *)cur_game = param_1;
  }
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\nSaving Game...");
  rgl_snprintf((char *)local_448,0x104,"");
  local_c70._0_4_ = 0x104;
  Basic_game::fill_personal_savegames_filename(basic_game,local_448);
  recursive_mkdir((char *)local_448,0x1ff);
  pcVar8 = (char *)rglString::char_p((rglString *)(cur_game + 0xa8));
  rgl_snprintf(local_248,0x200,"%s%s",(char *)local_448,pcVar8);
  recursive_mkdir(local_248,0x1ff);
  pcVar8 = (char *)rglString::char_p((rglString *)(cur_game + 0xa8));
  build_save_game_name(local_648,*(int *)cur_game,pcVar8);
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_9c8);
  local_928 = 0;
  local_91c = 1;
  local_878 = 1;
  local_877 = '\0';
  local_9c8 = &PTR_clear_0142eca8;
  local_924 = 1;
  local_920 = 0;
  local_870 = 0;
  rgl_snprintf((char *)local_868,0x104,"");
  local_c70 = CONCAT44(local_c70._4_4_,0x104);
                    /* try { // try from 00f3ae19 to 00f3ae99 has its CatchHandler @ 00f3dc62 */
  Basic_game::fill_personal_savegames_filename(basic_game,local_868);
  pcVar8 = (char *)rglString::char_p((rglString *)(cur_game + 0xa8));
  rgl_snprintf((char *)local_448,0x200,"%s%s/new_game.sav",(char *)local_868,pcVar8);
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Creating new savegame file...");
  iVar6 = rglIO_Output_binary_file_stream::open
                    ((rglIO_Output_binary_file_stream *)&local_9c8,(char *)local_448);
  if (iVar6 == 0) {
    local_870 = 0;
                    /* try { // try from 00f3afb9 to 00f3afd2 has its CatchHandler @ 00f3dc62 */
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Saving header...");
    Game_header::Game_header((Game_header *)&local_b28);
    pGVar2 = cur_game;
    pcVar8 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8));
    prVar14 = (rglString *)(pcVar8 + 8);
    if (*pcVar8 == '\0') {
                    /* try { // try from 00f3dacc to 00f3dad0 has its CatchHandler @ 00f3dcd0 */
      prVar24 = (rglString *)
                Language_Manager::get_data_text
                          ((Language_Manager *)&language_manager,(rglString *)(pcVar8 + 0x1d0));
      prVar14 = (rglString *)(pcVar8 + 8);
      if (prVar24 != (rglString *)0x0) {
        prVar14 = prVar24;
      }
    }
    local_cc0 = (rglIO_Stream *)&local_b28;
                    /* try { // try from 00f3b00a to 00f3b0aa has its CatchHandler @ 00f3dcd0 */
    rglString::operator=(local_a90,prVar14);
    if (*(int *)(pGVar2 + 0x1c) == 0) {
                    /* try { // try from 00f3b45f to 00f3b463 has its CatchHandler @ 00f3dcd0 */
      rglString::operator=((rglString *)local_cc0,local_a90);
    }
    else {
      rglString::operator=((rglString *)local_cc0,(rglString *)(pGVar2 + 8));
    }
    local_cc0 = (rglIO_Stream *)&local_b28;
    local_9f8 = *(int *)(pcVar8 + 0x2e8);
    local_9f4[0] = (float)((&rgl_cur_msec)[*(int *)(pGVar2 + 0x14488)] - *(long *)(pGVar2 + 0x14490)
                          ) / 100000.0;
    if (param_2 != (rglString *)0x0) {
      rglString::operator=((rglString *)local_cc0,param_2);
    }
    local_ca0 = 0x52445257;
    if (local_877 != '\0') {
      local_870 = local_870 + 0x13f;
                    /* try { // try from 00f3d005 to 00f3d22b has its CatchHandler @ 00f3dcd0 */
      fwrite(&local_ca0,4,1,local_880);
      if (local_877 != '\0') {
        local_870 = local_870 + 0x9a;
        fwrite(&DAT_0142d888,4,1,local_880);
        if (local_877 != '\0') {
          local_870 = (ulong)((module_version_no & 0xffffff) >> 0x10) +
                      (ulong)(module_version_no >> 0x18) + local_870 +
                      (ulong)(module_version_no & 0xff) + (ulong)(module_version_no >> 8 & 0xff);
          fwrite(&module_version_no,4,1,local_880);
          if (local_877 != '\0') {
            uVar16 = 0;
            local_c9c = local_b14;
            if (0 < (int)local_b14) {
              do {
                pbVar9 = (byte *)rglString::operator[]((rglString *)local_cc0,uVar16);
                uVar16 = uVar16 + 1;
                local_870 = (ulong)*pbVar9 + local_870;
              } while ((int)uVar16 < (int)local_c9c);
            }
            local_870 = (ulong)((local_c9c & 0xffffff) >> 0x10) +
                        (ulong)(local_c9c >> 8 & 0xff) +
                        local_870 + (ulong)(local_c9c & 0xff) + (ulong)(local_c9c >> 0x18);
            fwrite(&local_c9c,4,1,local_880);
            pFVar3 = local_880;
            sVar10 = (size_t)(int)local_c9c;
            pvVar11 = (void *)rglString::char_p((rglString *)local_cc0);
            fwrite(pvVar11,1,sVar10,pFVar3);
            if (local_877 != '\0') {
              uVar16 = 0;
              local_c98 = local_a7c;
              if (0 < (int)local_a7c) {
                do {
                  pbVar9 = (byte *)rglString::operator[](local_a90,uVar16);
                  uVar16 = uVar16 + 1;
                  local_870 = (ulong)*pbVar9 + local_870;
                } while ((int)uVar16 < (int)local_c98);
              }
              local_870 = (ulong)((local_c98 & 0xffffff) >> 0x10) +
                          (ulong)(local_c98 >> 8 & 0xff) +
                          local_870 + (ulong)(local_c98 & 0xff) + (ulong)(local_c98 >> 0x18);
              fwrite(&local_c98,4,1,local_880);
              pFVar3 = local_880;
              sVar10 = (size_t)(int)local_c98;
              pvVar11 = (void *)rglString::char_p(local_a90);
              fwrite(pvVar11,1,sVar10,pFVar3);
            }
          }
        }
      }
    }
    rglOutput_binary_file_stream_auto_flush::operator<<
              ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,&local_9f8);
    if (local_877 != '\0') {
      local_870 = (ulong)(((uint)local_9f4[0] & 0xffffff) >> 0x10) +
                  (ulong)((uint)local_9f4[0] >> 0x18) + local_870 +
                  (ulong)((uint)local_9f4[0] & 0xff) + (ulong)((uint)local_9f4[0] >> 8 & 0xff);
                    /* try { // try from 00f3d57d to 00f3d581 has its CatchHandler @ 00f3dcd0 */
      fwrite(local_9f4,4,1,local_880);
    }
    local_cc0 = (rglIO_Stream *)&local_b28;
    rglString::~rglString(local_a90);
    rglString::~rglString((rglString *)local_cc0);
                    /* try { // try from 00f3b0dc to 00f3b396 has its CatchHandler @ 00f3dc62 */
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Saving game state...");
    pGVar2 = cur_game;
    local_c70 = DAT_040ff1a8;
    if (local_877 != '\0') {
      local_870 = ((DAT_040ff1a8 & 0xffffffffffffff) >> 0x30) +
                  ((DAT_040ff1a8 & 0xffffffffffff) >> 0x28) +
                  (DAT_040ff1a8 >> 8 & 0xff) +
                  (DAT_040ff1a8 >> 0x38) + (DAT_040ff1a8 & 0xff) + local_870 +
                  ((DAT_040ff1a8 & 0xffffff) >> 0x10) + ((DAT_040ff1a8 & 0xffffffff) >> 0x18) +
                  ((DAT_040ff1a8 & 0xffffffffff) >> 0x20);
                    /* try { // try from 00f3d2ae to 00f3d528 has its CatchHandler @ 00f3dc62 */
      fwrite(&local_c70,8,1,local_880);
      if (local_877 != '\0') {
        uVar16 = *(uint *)(pGVar2 + 4);
        local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                    (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                    (ulong)(uVar16 >> 8 & 0xff);
        fwrite(pGVar2 + 4,4,1,local_880);
        if (local_877 != '\0') {
          uVar16 = *(uint *)(pGVar2 + 0x778);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite(pGVar2 + 0x778,4,1,local_880);
          if (local_877 != '\0') {
            local_870 = (ulong)((rgl_config._84_4_ & 0xffffff) >> 0x10) +
                        (ulong)((uint)rgl_config._84_4_ >> 0x18) + local_870 +
                        (ulong)(uint)(byte)rgl_config[0x54] +
                        (ulong)((uint)rgl_config._84_4_ >> 8 & 0xff);
            fwrite(rgl_config + 0x54,4,1,local_880);
            if (local_877 != '\0') {
              local_870 = (ulong)((rgl_config._88_4_ & 0xffffff) >> 0x10) +
                          (ulong)((uint)rgl_config._88_4_ >> 0x18) + local_870 +
                          (ulong)(uint)(byte)rgl_config[0x58] +
                          (ulong)((uint)rgl_config._88_4_ >> 8 & 0xff);
              fwrite(rgl_config + 0x58,4,1,local_880);
              if (local_877 != '\0') {
                local_870 = (ulong)((rgl_config._72_4_ & 0xffffff) >> 0x10) +
                            (ulong)((uint)rgl_config._72_4_ >> 0x18) + local_870 +
                            (ulong)(uint)(byte)rgl_config[0x48] +
                            (ulong)((uint)rgl_config._72_4_ >> 8 & 0xff);
                fwrite(rgl_config + 0x48,4,1,local_880);
                if (local_877 != '\0') {
                  local_870 = (ulong)((rgl_config._76_4_ & 0xffffff) >> 0x10) +
                              (ulong)((uint)rgl_config._76_4_ >> 0x18) + local_870 +
                              (ulong)(uint)(byte)rgl_config[0x4c] +
                              (ulong)((uint)rgl_config._76_4_ >> 8 & 0xff);
                  fwrite(rgl_config + 0x4c,4,1,local_880);
                  if (local_877 != '\0') {
                    local_870 = (ulong)((rgl_config._80_4_ & 0xffffff) >> 0x10) +
                                (ulong)((uint)rgl_config._80_4_ >> 0x18) + local_870 +
                                (ulong)(uint)(byte)rgl_config[0x50] +
                                (ulong)((uint)rgl_config._80_4_ >> 8 & 0xff);
                    fwrite(rgl_config + 0x50,4,1,local_880);
                  }
                }
              }
            }
          }
        }
      }
    }
    Game::save_state_of_game(pGVar2,(rglIO_Stream *)&local_9c8);
    Custom_data::save_state((Custom_data *)(basic_game + 0x8a8),(rglIO_Stream *)&local_9c8);
    if (local_877 == '\0') {
      if (0 < *(int *)(pGVar2 + 0x14178)) {
LAB_00f3b144:
        lVar18 = 0;
        iVar6 = 0;
        cVar4 = local_877;
        do {
          lVar23 = lVar18 + *(long *)(pGVar2 + 0x14180);
          if (cVar4 != '\0') {
            uVar16 = *(uint *)(lVar23 + 0xc);
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite((void *)(lVar23 + 0xc),4,1,local_880);
            cVar4 = local_877;
            if (local_877 != '\0') {
              uVar12 = *(ulong *)(lVar23 + 0x168);
              local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                          ((uVar12 & 0xffffffffffff) >> 0x28) +
                          ((uVar12 & 0xffffffff) >> 0x18) +
                          ((uVar12 & 0xffffff) >> 0x10) +
                          (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                          ((uVar12 & 0xffffffffff) >> 0x20);
              fwrite((void *)(lVar23 + 0x168),8,1,local_880);
              cVar4 = local_877;
              if (local_877 != '\0') {
                uVar12 = *(ulong *)(lVar23 + 0x178);
                local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                            ((uVar12 & 0xffffffffffff) >> 0x28) +
                            ((uVar12 & 0xffffffff) >> 0x18) +
                            ((uVar12 & 0xffffff) >> 0x10) +
                            (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                            ((uVar12 & 0xffffffffff) >> 0x20);
                fwrite((void *)(lVar23 + 0x178),8,1,local_880);
                cVar4 = local_877;
                if (local_877 != '\0') {
                  uVar12 = *(ulong *)(lVar23 + 0x188);
                  local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                              ((uVar12 & 0xffffffffffff) >> 0x28) +
                              ((uVar12 & 0xffffffff) >> 0x18) +
                              ((uVar12 & 0xffffff) >> 0x10) +
                              (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870
                              + ((uVar12 & 0xffffffffff) >> 0x20);
                  fwrite((void *)(lVar23 + 0x188),8,1,local_880);
                  cVar4 = local_877;
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
          lVar18 = lVar18 + 400;
        } while (iVar6 < *(int *)(pGVar2 + 0x14178));
        goto LAB_00f3b4cf;
      }
LAB_00f3b4d7:
      if (0 < *(int *)(pGVar2 + 0x14190)) {
        cVar4 = '\0';
LAB_00f3b4e8:
        lVar18 = 0;
        iVar6 = 0;
        do {
          if (cVar4 != '\0') {
            lVar23 = lVar18 + *(long *)(pGVar2 + 0x14198);
            local_870 = (ulong)*(byte *)(lVar23 + 0xb8) + local_870 +
                        (ulong)*(byte *)(lVar23 + 0xb9) + (ulong)*(byte *)(lVar23 + 0xba) +
                        (ulong)*(byte *)(lVar23 + 0xbb) + (ulong)*(byte *)(lVar23 + 0xbc) +
                        (ulong)*(byte *)(lVar23 + 0xbd) + (ulong)*(byte *)(lVar23 + 0xbe) +
                        (ulong)*(byte *)(lVar23 + 0xbf);
            fwrite((void *)(lVar23 + 0xb8),8,1,local_880);
            cVar4 = local_877;
          }
          iVar6 = iVar6 + 1;
          lVar18 = lVar18 + 0xc0;
        } while (iVar6 < *(int *)(pGVar2 + 0x14190));
        goto LAB_00f3b63b;
      }
LAB_00f3b643:
      if (0 < *(int *)(pGVar2 + 0x14220)) {
        cVar4 = '\0';
LAB_00f3b654:
        lVar18 = 0;
        iVar6 = 0;
        while( true ) {
          lVar23 = lVar18 + *(long *)(pGVar2 + 0x14218);
          if (cVar4 != '\0') {
            uVar16 = *(uint *)(lVar23 + 0x398);
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite((void *)(lVar23 + 0x398),4,1,local_880);
            if (local_877 != '\0') {
              uVar16 = *(uint *)(lVar23 + 0xd74);
              local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                          (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                          (ulong)(uVar16 >> 8 & 0xff);
              fwrite((void *)(lVar23 + 0xd74),4,1,local_880);
              if (local_877 != '\0') {
                uVar16 = *(uint *)(lVar23 + 0xd70);
                local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                            (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                            (ulong)(uVar16 >> 8 & 0xff);
                fwrite((void *)(lVar23 + 0xd70),4,1,local_880);
                if (local_877 != '\0') {
                  uVar16 = *(uint *)(lVar23 + 0xd78);
                  local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                              (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                              (ulong)(uVar16 >> 8 & 0xff);
                  fwrite((void *)(lVar23 + 0xd78),4,1,local_880);
                  if (local_877 != '\0') {
                    local_c94 = *(uint *)(lVar23 + 0x274);
                    uVar16 = 0;
                    if (0 < (int)local_c94) {
                      do {
                        pbVar9 = (byte *)rglString::operator[]((rglString *)(lVar23 + 0x260),uVar16)
                        ;
                        uVar16 = uVar16 + 1;
                        local_870 = (ulong)*pbVar9 + local_870;
                      } while ((int)uVar16 < (int)local_c94);
                    }
                    local_870 = local_870 + (ulong)(local_c94 & 0xff) + (ulong)(local_c94 >> 0x18) +
                                (ulong)(local_c94 >> 8 & 0xff) +
                                (ulong)((local_c94 & 0xffffff) >> 0x10);
                    fwrite(&local_c94,4,1,local_880);
                    pFVar3 = local_880;
                    sVar10 = (size_t)(int)local_c94;
                    pvVar11 = (void *)rglString::char_p((rglString *)(lVar23 + 0x260));
                    fwrite(pvVar11,1,sVar10,pFVar3);
                    if (local_877 != '\0') {
                      local_c90 = *(uint *)(lVar23 + 0x1dc);
                      uVar16 = 0;
                      if (0 < (int)local_c90) {
                        do {
                          pbVar9 = (byte *)rglString::operator[]
                                                     ((rglString *)(lVar23 + 0x1c8),uVar16);
                          uVar16 = uVar16 + 1;
                          local_870 = (ulong)*pbVar9 + local_870;
                        } while ((int)uVar16 < (int)local_c90);
                      }
                      local_870 = local_870 + (ulong)(local_c90 & 0xff) + (ulong)(local_c90 >> 0x18)
                                  + (ulong)(local_c90 >> 8 & 0xff) +
                                  (ulong)((local_c90 & 0xffffff) >> 0x10);
                      fwrite(&local_c90,4,1,local_880);
                      pFVar3 = local_880;
                      sVar10 = (size_t)(int)local_c90;
                      pvVar11 = (void *)rglString::char_p((rglString *)(lVar23 + 0x1c8));
                      fwrite(pvVar11,1,sVar10,pFVar3);
                      if (local_877 != '\0') {
                        local_c8c = *(uint *)(lVar23 + 0x144);
                        uVar16 = 0;
                        if (0 < (int)local_c8c) {
                          do {
                            pbVar9 = (byte *)rglString::operator[]
                                                       ((rglString *)(lVar23 + 0x130),uVar16);
                            uVar16 = uVar16 + 1;
                            local_870 = (ulong)*pbVar9 + local_870;
                          } while ((int)uVar16 < (int)local_c8c);
                        }
                        local_870 = local_870 + (ulong)(local_c8c & 0xff) +
                                    (ulong)(local_c8c >> 0x18) + (ulong)(local_c8c >> 8 & 0xff) +
                                    (ulong)((local_c8c & 0xffffff) >> 0x10);
                        fwrite(&local_c8c,4,1,local_880);
                        pFVar3 = local_880;
                        sVar10 = (size_t)(int)local_c8c;
                        pvVar11 = (void *)rglString::char_p((rglString *)(lVar23 + 0x130));
                        fwrite(pvVar11,1,sVar10,pFVar3);
                      }
                    }
                  }
                }
              }
            }
          }
          operator<<((rglIO_Stream *)&local_9c8,(Note *)(lVar23 + 0x3a0));
          Custom_data::save_state((Custom_data *)(lVar23 + 0xd88),(rglIO_Stream *)&local_9c8);
          iVar6 = iVar6 + 1;
          lVar18 = lVar18 + 0xda0;
          if (*(int *)(pGVar2 + 0x14220) <= iVar6) break;
          cVar4 = local_877;
        }
        goto LAB_00f3badb;
      }
LAB_00f3cfce:
      if (0 < *(int *)(pGVar2 + 0x14230)) {
LAB_00f3baf4:
        lVar18 = 0;
        iVar6 = 0;
        do {
          operator<<((rglIO_Stream *)&local_9c8,
                     (Note *)(lVar18 + *(long *)(pGVar2 + 0x14228) + 0x1c8));
          iVar6 = iVar6 + 1;
          lVar18 = lVar18 + 0xb90;
        } while (iVar6 < *(int *)(pGVar2 + 0x14230));
      }
      if (local_877 == '\0') goto LAB_00f3bb3f;
      uVar16 = *(uint *)(pGVar2 + 0x14210);
      local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                  (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                  (ulong)(uVar16 >> 8 & 0xff);
      fwrite(pGVar2 + 0x14210,4,1,local_880);
      if (0 < *(int *)(pGVar2 + 0x14210)) goto LAB_00f3bb4a;
LAB_00f3bb81:
      if (local_877 != '\0') {
        uVar16 = *(uint *)(pGVar2 + 0x14200);
        local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                    (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                    (ulong)(uVar16 >> 8 & 0xff);
        fwrite(pGVar2 + 0x14200,4,1,local_880);
      }
    }
    else {
      uVar16 = *(uint *)(pGVar2 + 0x14178);
      local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                  (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                  (ulong)(uVar16 >> 8 & 0xff);
                    /* try { // try from 00f3b4b3 to 00f3cfcd has its CatchHandler @ 00f3dc62 */
      fwrite(pGVar2 + 0x14178,4,1,local_880);
      cVar4 = local_877;
      if (0 < *(int *)(pGVar2 + 0x14178)) goto LAB_00f3b144;
LAB_00f3b4cf:
      if (cVar4 == '\0') goto LAB_00f3b4d7;
      uVar16 = *(uint *)(pGVar2 + 0x14190);
      local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                  (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                  (ulong)(uVar16 >> 8 & 0xff);
      fwrite(pGVar2 + 0x14190,4,1,local_880);
      cVar4 = local_877;
      if (0 < *(int *)(pGVar2 + 0x14190)) goto LAB_00f3b4e8;
LAB_00f3b63b:
      if (cVar4 == '\0') goto LAB_00f3b643;
      uVar16 = *(uint *)(pGVar2 + 0x14220);
      local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                  (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                  (ulong)(uVar16 >> 8 & 0xff);
      fwrite(pGVar2 + 0x14220,4,1,local_880);
      cVar4 = local_877;
      if (0 < *(int *)(pGVar2 + 0x14220)) goto LAB_00f3b654;
LAB_00f3badb:
      if (local_877 != '\0') {
        uVar16 = *(uint *)(pGVar2 + 0x14230);
        local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                    (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                    (ulong)(uVar16 >> 8 & 0xff);
        fwrite(pGVar2 + 0x14230,4,1,local_880);
        goto LAB_00f3cfce;
      }
      if (0 < *(int *)(pGVar2 + 0x14230)) goto LAB_00f3baf4;
LAB_00f3bb3f:
      if (0 < *(int *)(pGVar2 + 0x14210)) {
LAB_00f3bb4a:
        lVar18 = 0;
        iVar6 = 0;
        do {
          Custom_data::save_state
                    ((Custom_data *)(lVar18 + *(long *)(pGVar2 + 0x14208) + 0x8278),
                     (rglIO_Stream *)&local_9c8);
          iVar6 = iVar6 + 1;
          lVar18 = lVar18 + 0x8328;
        } while (iVar6 < *(int *)(pGVar2 + 0x14210));
        goto LAB_00f3bb81;
      }
    }
    iVar6 = *(int *)(pGVar2 + 0x14200);
    if (0 < iVar6) {
      lVar18 = 0;
      iVar1 = 0;
      do {
        prVar24 = (rglString *)(lVar18 + *(long *)(pGVar2 + 0x141f8));
        Custom_data::save_state((Custom_data *)(prVar24 + 0x368),(rglIO_Stream *)&local_9c8);
        prVar14 = prVar24 + 0x140;
        iVar17 = 0;
        cVar4 = local_877;
        do {
          while (cVar4 != '\0') {
            uVar16 = *(uint *)prVar14;
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(prVar14,4,1,local_880);
            iVar17 = iVar17 + 1;
            prVar14 = prVar14 + 4;
            cVar4 = local_877;
            cVar5 = local_877;
            if (iVar6 <= iVar17) goto LAB_00f3bc53;
          }
          iVar17 = iVar17 + 1;
          prVar14 = prVar14 + 4;
          cVar5 = '\0';
        } while (iVar17 < iVar6);
LAB_00f3bc53:
        if (cVar5 != '\0') {
          local_c88 = *(uint *)(prVar24 + 0x14);
          uVar16 = 0;
          if (0 < (int)local_c88) {
            do {
              pbVar9 = (byte *)rglString::operator[](prVar24,uVar16);
              uVar16 = uVar16 + 1;
              local_870 = (ulong)*pbVar9 + local_870;
            } while ((int)uVar16 < (int)local_c88);
          }
          local_870 = local_870 + (ulong)(local_c88 & 0xff) + (ulong)(local_c88 >> 0x18) +
                      (ulong)(local_c88 >> 8 & 0xff) + (ulong)((local_c88 & 0xffffff) >> 0x10);
          fwrite(&local_c88,4,1,local_880);
          pFVar3 = local_880;
          sVar10 = (size_t)(int)local_c88;
          pvVar11 = (void *)rglString::char_p(prVar24);
          fwrite(pvVar11,1,sVar10,pFVar3);
          if (local_877 != '\0') {
            local_870 = local_870 + (ulong)(byte)prVar24[0x98];
            fwrite(prVar24 + 0x98,1,1,local_880);
            if (local_877 != '\0') {
              uVar16 = *(uint *)(prVar24 + 0x13c);
              local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                          (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                          (ulong)(uVar16 >> 8 & 0xff);
              fwrite(prVar24 + 0x13c,4,1,local_880);
              if (local_877 != '\0') {
                uVar16 = *(uint *)(prVar24 + 0x344);
                local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                            (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                            (ulong)(uVar16 >> 8 & 0xff);
                fwrite(prVar24 + 0x344,4,1,local_880);
              }
            }
          }
        }
        operator<<((rglIO_Stream *)&local_9c8,(Note *)(prVar24 + 0x380));
        iVar1 = iVar1 + 1;
        iVar6 = *(int *)(pGVar2 + 0x14200);
        lVar18 = lVar18 + 0xd48;
      } while (iVar1 < iVar6);
    }
    prVar15 = *(rglVec3 **)(pGVar2 + 0x14240);
    prVar19 = *(rglVec3 **)(pGVar2 + 0x14238);
    uVar12 = ((long)prVar15 - (long)prVar19 >> 2) * -0x2c8590b21642c859;
    local_c84 = (undefined4)uVar12;
    if (local_877 != '\0') {
      local_870 = (ulong)((uint)(uVar12 >> 0x10) & 0xff) +
                  (uVar12 >> 0x18 & 0xff) + (uVar12 & 0xff) + local_870 + (uVar12 >> 8 & 0xff);
                    /* try { // try from 00f3d5cb to 00f3daba has its CatchHandler @ 00f3dc62 */
      fwrite(&local_c84,4,1,local_880);
      prVar15 = *(rglVec3 **)(pGVar2 + 0x14240);
      prVar19 = *(rglVec3 **)(pGVar2 + 0x14238);
    }
    if (prVar19 < prVar15) {
      do {
        plVar13 = (long *)operator<<((rglIO_Stream *)&local_9c8,prVar19);
        (**(code **)(*plVar13 + 0x60))(plVar13,prVar19 + 0x10);
        if (local_877 != '\0') {
          uVar16 = *(uint *)(prVar19 + 0x14);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite(prVar19 + 0x14,4,1,local_880);
        }
        rglOutput_binary_file_stream_auto_flush::operator<<
                  ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,(int *)(prVar19 + 0x18));
        prVar19 = prVar19 + 0x5c;
      } while (prVar19 < *(rglVec3 **)(pGVar2 + 0x14240));
    }
    if (local_877 != '\0') {
      local_870 = (ulong)((num_party_templates & 0xffffff) >> 0x10) +
                  (ulong)(num_party_templates >> 0x18) + local_870 +
                  (ulong)(num_party_templates & 0xff) + (ulong)(num_party_templates >> 8 & 0xff);
      fwrite(&num_party_templates,4,1,local_880);
    }
    if (0 < (int)num_party_templates) {
      lVar18 = 0;
      iVar6 = 0;
      do {
        lVar23 = lVar18 + party_templates;
        if (local_877 != '\0') {
          uVar16 = *(uint *)(lVar23 + 0x144);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite((void *)(lVar23 + 0x144),4,1,local_880);
          if (local_877 != '\0') {
            uVar16 = *(uint *)(lVar23 + 0x148);
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite((void *)(lVar23 + 0x148),4,1,local_880);
            if (local_877 != '\0') {
              uVar16 = *(uint *)(lVar23 + 0x14c);
              local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                          (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                          (ulong)(uVar16 >> 8 & 0xff);
              fwrite((void *)(lVar23 + 0x14c),4,1,local_880);
            }
          }
        }
        Custom_data::save_state((Custom_data *)(lVar23 + 0x1b0),(rglIO_Stream *)&local_9c8);
        iVar6 = iVar6 + 1;
        lVar18 = lVar18 + 0x1c8;
      } while (iVar6 < (int)num_party_templates);
    }
    Game::save_state_of_parties(pGVar2,(rglIO_Stream *)&local_9c8);
    if ((int)*(uint *)(pGVar2 + 0x834) < 1) {
      local_c78 = 0;
      uVar16 = 0xffffffff;
    }
    else {
      uVar16 = 0xffffffff;
      uVar7 = 0;
      do {
        if (*(int *)((ulong)(uVar7 & 0xf) * 0x130 +
                     *(long *)(*(long *)(pGVar2 + 0x850) + (ulong)(uVar7 >> 4) * 8) + 8) != 0) {
          uVar16 = uVar7;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != *(uint *)(pGVar2 + 0x834));
      local_c78 = uVar16 + 1;
    }
    if (local_877 == '\0') {
LAB_00f3c102:
      if (-1 < (int)uVar16) {
        cVar4 = '\0';
LAB_00f3c10d:
        uVar7 = 0;
LAB_00f3c199:
        do {
          lVar18 = (ulong)(uVar7 & 0xf) * 0x130 +
                   *(long *)(*(long *)(pGVar2 + 0x850) + (ulong)(uVar7 >> 4) * 8);
          if (*(int *)(lVar18 + 8) == 0) {
            local_c80 = 0;
            if (cVar4 != '\0') {
              fwrite(&local_c80,4,1,local_880);
LAB_00f3c1ef:
              uVar7 = uVar7 + 1;
              cVar4 = local_877;
              if ((int)uVar16 < (int)uVar7) break;
              goto LAB_00f3c199;
            }
          }
          else {
            local_c7c = 1;
            if (cVar4 != '\0') {
              local_870 = local_870 + 1;
              fwrite(&local_c7c,4,1,local_880);
              if (local_877 != '\0') {
                uVar22 = *(uint *)(lVar18 + 0x10);
                local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                            (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                            (ulong)(uVar22 >> 8 & 0xff);
                fwrite((void *)(lVar18 + 0x10),4,1,local_880);
                if (local_877 != '\0') {
                  local_c74 = *(uint *)(lVar18 + 0x2c);
                  uVar22 = 0;
                  if (0 < (int)local_c74) {
                    do {
                      pbVar9 = (byte *)rglString::operator[]((rglString *)(lVar18 + 0x18),uVar22);
                      uVar22 = uVar22 + 1;
                      local_870 = (ulong)*pbVar9 + local_870;
                    } while ((int)uVar22 < (int)local_c74);
                  }
                  local_870 = (ulong)((local_c74 & 0xffffff) >> 0x10) +
                              (ulong)(local_c74 >> 8 & 0xff) +
                              local_870 + (ulong)(local_c74 & 0xff) + (ulong)(local_c74 >> 0x18);
                  fwrite(&local_c74,4,1,local_880);
                  pFVar3 = local_880;
                  sVar10 = (size_t)(int)local_c74;
                  pvVar11 = (void *)rglString::char_p((rglString *)(lVar18 + 0x18));
                  fwrite(pvVar11,1,sVar10,pFVar3);
                  if (local_877 != '\0') {
                    uVar22 = *(uint *)(lVar18 + 0x14);
                    local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                                (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                                (ulong)(uVar22 >> 8 & 0xff);
                    fwrite((void *)(lVar18 + 0x14),4,1,local_880);
                    if (local_877 != '\0') {
                      uVar22 = *(uint *)(lVar18 + 0xb0);
                      local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                                  (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                                  (ulong)(uVar22 >> 8 & 0xff);
                      fwrite((void *)(lVar18 + 0xb0),4,1,local_880);
                    }
                  }
                }
              }
            }
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (float *)(lVar18 + 0xb4));
            if (local_877 != '\0') {
              uVar22 = *(uint *)(lVar18 + 0xb8);
              local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                          (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                          (ulong)(uVar22 >> 8 & 0xff);
              fwrite((void *)(lVar18 + 0xb8),4,1,local_880);
            }
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (float *)(lVar18 + 0xbc));
            if (local_877 != '\0') {
              uVar22 = *(uint *)(lVar18 + 0xc0);
              local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                          (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                          (ulong)(uVar22 >> 8 & 0xff);
              fwrite((void *)(lVar18 + 0xc0),4,1,local_880);
            }
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (float *)(lVar18 + 0xc4));
            cVar4 = local_877;
            if (local_877 != '\0') {
              uVar22 = *(uint *)(lVar18 + 0xf0);
              local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                          (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                          (ulong)(uVar22 >> 8 & 0xff);
              fwrite((void *)(lVar18 + 0xf0),4,1,local_880);
              cVar4 = local_877;
              if (local_877 != '\0') {
                uVar22 = *(uint *)(lVar18 + 0xf4);
                local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                            (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                            (ulong)(uVar22 >> 8 & 0xff);
                fwrite((void *)(lVar18 + 0xf4),4,1,local_880);
                cVar4 = local_877;
                if (local_877 != '\0') {
                  local_870 = (ulong)*(byte *)(lVar18 + 0x100) + local_870 +
                              (ulong)*(byte *)(lVar18 + 0x101) + (ulong)*(byte *)(lVar18 + 0x102) +
                              (ulong)*(byte *)(lVar18 + 0x103) + (ulong)*(byte *)(lVar18 + 0x104) +
                              (ulong)*(byte *)(lVar18 + 0x105) + (ulong)*(byte *)(lVar18 + 0x106) +
                              (ulong)*(byte *)(lVar18 + 0x107);
                  fwrite((void *)(lVar18 + 0x100),8,1,local_880);
                  cVar4 = local_877;
                  if (local_877 != '\0') {
                    uVar22 = *(uint *)(lVar18 + 0x108);
                    local_870 = (ulong)((uVar22 & 0xffffff) >> 0x10) +
                                (ulong)(uVar22 >> 0x18) + local_870 + (ulong)(uVar22 & 0xff) +
                                (ulong)(uVar22 >> 8 & 0xff);
                    fwrite((void *)(lVar18 + 0x108),4,1,local_880);
                    goto LAB_00f3c1ef;
                  }
                }
              }
            }
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 <= (int)uVar16);
        goto LAB_00f3c200;
      }
    }
    else {
      local_870 = (ulong)((local_c78 & 0xffffff) >> 0x10) +
                  (ulong)(local_c78 >> 0x18) + (ulong)(local_c78 & 0xff) + local_870 +
                  (ulong)(local_c78 >> 8 & 0xff);
      fwrite(&local_c78,4,1,local_880);
      if (local_877 == '\0') goto LAB_00f3c102;
      uVar7 = *(uint *)(pGVar2 + 0x86c);
      local_870 = (ulong)((uVar7 & 0xffffff) >> 0x10) +
                  (ulong)(uVar7 >> 0x18) + local_870 + (ulong)(uVar7 & 0xff) +
                  (ulong)(uVar7 >> 8 & 0xff);
      fwrite(pGVar2 + 0x86c,4,1,local_880);
      cVar4 = local_877;
      if (-1 < (int)uVar16) goto LAB_00f3c10d;
LAB_00f3c200:
      if (cVar4 != '\0') {
        uVar16 = *(uint *)(pGVar2 + 0x141b0);
        local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                    (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                    (ulong)(uVar16 >> 8 & 0xff);
        fwrite(pGVar2 + 0x141b0,4,1,local_880);
      }
    }
    if (0 < *(int *)(pGVar2 + 0x141b0)) {
      local_cb0 = 0;
      iVar6 = 0;
      do {
        pbVar9 = (byte *)(local_cb0 + *(long *)(pGVar2 + 0x141a8));
        Custom_data::save_state((Custom_data *)(pbVar9 + 0x1058),(rglIO_Stream *)&local_9c8);
        puVar21 = (uint *)(pbVar9 + 0x290);
        puVar20 = (uint *)(pbVar9 + 0x2a0);
        cVar4 = local_877;
        do {
          if (cVar4 != '\0') {
            uVar16 = *puVar21;
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(puVar21,4,1,local_880);
            cVar4 = local_877;
          }
          puVar21 = puVar21 + 1;
        } while (puVar20 != puVar21);
        puVar21 = (uint *)(pbVar9 + 0x2b8);
        do {
          if (cVar4 != '\0') {
            uVar16 = *puVar21;
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(puVar21,4,1,local_880);
            cVar4 = local_877;
          }
          puVar21 = puVar21 + 1;
        } while ((uint *)(pbVar9 + 0x2d4) != puVar21);
        while( true ) {
          bVar25 = cVar4 != '\0';
          cVar4 = local_877;
          if (bVar25) {
            uVar16 = *puVar20;
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(puVar20,4,1,local_880);
            cVar4 = local_877;
          }
          local_877 = cVar4;
          if ((uint *)(pbVar9 + 0x2b8) == puVar20 + 1) break;
          puVar20 = puVar20 + 1;
        }
        operator<<((rglIO_Stream *)&local_9c8,(Note *)(pbVar9 + 0x640));
        if (local_877 != '\0') {
          uVar12 = *(ulong *)(pbVar9 + 0x268);
          local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                      ((uVar12 & 0xffffffffffff) >> 0x28) +
                      ((uVar12 & 0xffffffff) >> 0x18) +
                      ((uVar12 & 0xffffff) >> 0x10) +
                      (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                      ((uVar12 & 0xffffffffff) >> 0x20);
          fwrite(pbVar9 + 0x268,8,1,local_880);
        }
        puVar21 = (uint *)(pbVar9 + 0x5f4);
        rglOutput_binary_file_stream_auto_flush::operator<<
                  ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,(int *)puVar21);
        if (local_877 != '\0') {
          uVar16 = *(uint *)(pbVar9 + 0x2dc);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite(pbVar9 + 0x2dc,4,1,local_880);
        }
        plVar13 = (long *)rglOutput_binary_file_stream_auto_flush::operator<<
                                    ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                                     (int *)(pbVar9 + 0x2e0));
        (**(code **)(*plVar13 + 0x30))(plVar13,pbVar9 + 0x2e4);
        if (local_877 == '\0') {
          if (((pbVar9[0x268] & 0x10) != 0) || (module_ini_options._488_4_ == 0)) {
LAB_00f3c8b2:
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,(int *)(pbVar9 + 0x2d4)
                      );
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (float *)(pbVar9 + 0x2d8));
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,(int *)(pbVar9 + 0x284)
                      );
            puVar20 = (uint *)(pbVar9 + 0x2f4);
            cVar4 = local_877;
LAB_00f3c90d:
            do {
              if (cVar4 != '\0') {
                uVar16 = puVar20[-1];
                local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                            (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                            (ulong)(uVar16 >> 8 & 0xff);
                fwrite(puVar20 + -1,4,1,local_880);
                cVar4 = local_877;
                if (local_877 != '\0') {
                  uVar16 = *puVar20;
                  local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                              (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                              (ulong)(uVar16 >> 8 & 0xff);
                  fwrite(puVar20,4,1,local_880);
                  puVar20 = puVar20 + 2;
                  cVar4 = local_877;
                  if (puVar20 == puVar21) break;
                  goto LAB_00f3c90d;
                }
              }
              puVar20 = puVar20 + 2;
            } while (puVar20 != puVar21);
            puVar21 = (uint *)(pbVar9 + 0x100c);
LAB_00f3c9e5:
            do {
              if (cVar4 != '\0') {
                uVar16 = puVar21[-1];
                local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                            (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                            (ulong)(uVar16 >> 8 & 0xff);
                fwrite(puVar21 + -1,4,1,local_880);
                cVar4 = local_877;
                if (local_877 != '\0') {
                  uVar16 = *puVar21;
                  local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                              (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                              (ulong)(uVar16 >> 8 & 0xff);
                  fwrite(puVar21,4,1,local_880);
                  puVar21 = puVar21 + 2;
                  cVar4 = local_877;
                  if ((uint *)(pbVar9 + 0x105c) == puVar21) break;
                  goto LAB_00f3c9e5;
                }
              }
              puVar21 = puVar21 + 2;
            } while ((uint *)(pbVar9 + 0x105c) != puVar21);
            __ptr = (ulong *)(pbVar9 + 0x600);
            do {
              if (cVar4 != '\0') {
                uVar12 = *__ptr;
                local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                            ((uVar12 & 0xffffffffffff) >> 0x28) +
                            ((uVar12 & 0xffffffff) >> 0x18) +
                            ((uVar12 & 0xffffff) >> 0x10) +
                            (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                            ((uVar12 & 0xffffffffff) >> 0x20);
                fwrite(__ptr,8,1,local_880);
                cVar4 = local_877;
              }
              __ptr = __ptr + 1;
            } while (__ptr != (ulong *)(pbVar9 + 0x620));
            if (cVar4 == '\0') {
              if (*pbVar9 == 0) goto LAB_00f3cb50;
            }
            else {
              local_870 = local_870 + (ulong)*pbVar9;
              fwrite(pbVar9,1,1,local_880);
              if (*pbVar9 == 0) goto LAB_00f3cafb;
            }
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (rglString *)(pbVar9 + 8));
            rglOutput_binary_file_stream_auto_flush::operator<<
                      ((rglOutput_binary_file_stream_auto_flush *)&local_9c8,
                       (rglString *)(pbVar9 + 0xa0));
            goto LAB_00f3cafb;
          }
        }
        else {
          uVar16 = *(uint *)(pbVar9 + 0x2e8);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite(pbVar9 + 0x2e8,4,1,local_880);
          if (((pbVar9[0x268] & 0x10) != 0) || (module_ini_options._488_4_ == 0)) {
            if (local_877 != '\0') {
              uVar16 = *(uint *)(pbVar9 + 0x5f0);
              local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                          (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                          (ulong)(uVar16 >> 8 & 0xff);
              fwrite(pbVar9 + 0x5f0,4,1,local_880);
            }
            goto LAB_00f3c8b2;
          }
LAB_00f3cafb:
          if (local_877 != '\0') {
            uVar16 = *(uint *)(pbVar9 + 0x2ec);
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(pbVar9 + 0x2ec,4,1,local_880);
          }
        }
LAB_00f3cb50:
        iVar6 = iVar6 + 1;
        local_cb0 = local_cb0 + 0x1070;
      } while (iVar6 < *(int *)(pGVar2 + 0x141b0));
    }
    puVar21 = (uint *)(skills + 0x1d0);
    cVar4 = local_877;
    do {
      while (cVar4 != '\0') {
        uVar16 = *puVar21;
        local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                    (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                    (ulong)(uVar16 >> 8 & 0xff);
        fwrite(puVar21,4,1,local_880);
        puVar21 = puVar21 + 0x78;
        cVar4 = local_877;
        cVar5 = local_877;
        if (puVar21 == (uint *)(conversation_man + 0x1d0)) goto LAB_00f3cbf2;
      }
      puVar21 = puVar21 + 0x78;
      cVar5 = '\0';
    } while (puVar21 != (uint *)(conversation_man + 0x1d0));
LAB_00f3cbf2:
    if (cVar5 != '\0') {
      local_870 = (ulong)((num_item_kinds & 0xffffff) >> 0x10) +
                  (ulong)(num_item_kinds >> 0x18) + local_870 + (ulong)(num_item_kinds & 0xff) +
                  (ulong)(num_item_kinds >> 8 & 0xff);
      fwrite(&num_item_kinds,4,1,local_880);
    }
    if (0 < (int)num_item_kinds) {
      lVar18 = 0;
      iVar6 = 0;
      do {
        Custom_data::save_state
                  ((Custom_data *)(lVar18 + item_kinds + 0x210),(rglIO_Stream *)&local_9c8);
        iVar6 = iVar6 + 1;
        lVar18 = lVar18 + 0xd28;
      } while (iVar6 < (int)num_item_kinds);
    }
    if (local_877 != '\0') {
      lVar18 = (long)*(int *)(pGVar2 + 0x74c) * 0x1070 + *(long *)(pGVar2 + 0x141a8);
      uVar12 = *(ulong *)(lVar18 + 0x600);
      local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                  ((uVar12 & 0xffffffffffff) >> 0x28) +
                  (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                  ((uVar12 & 0xffffff) >> 0x10) + ((uVar12 & 0xffffffff) >> 0x18) +
                  ((uVar12 & 0xffffffffff) >> 0x20);
      fwrite((void *)(lVar18 + 0x600),8,1,local_880);
      lVar18 = (long)*(int *)(pGVar2 + 0x74c) * 0x1070 + *(long *)(pGVar2 + 0x141a8);
      if (local_877 != '\0') {
        uVar12 = *(ulong *)(lVar18 + 0x608);
        local_870 = ((uVar12 & 0xffffffffffffff) >> 0x30) +
                    ((uVar12 & 0xffffffffffff) >> 0x28) +
                    (uVar12 >> 8 & 0xff) + (uVar12 >> 0x38) + (uVar12 & 0xff) + local_870 +
                    ((uVar12 & 0xffffff) >> 0x10) + ((uVar12 & 0xffffffff) >> 0x18) +
                    ((uVar12 & 0xffffffffff) >> 0x20);
        fwrite((void *)(lVar18 + 0x608),8,1,local_880);
        if (local_877 != '\0') {
          uVar16 = *(uint *)(pGVar2 + 0x758);
          local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                      (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                      (ulong)(uVar16 >> 8 & 0xff);
          fwrite(pGVar2 + 0x758,4,1,local_880);
          if (local_877 != '\0') {
            uVar16 = *(uint *)(pGVar2 + 0x760);
            local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                        (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                        (ulong)(uVar16 >> 8 & 0xff);
            fwrite(pGVar2 + 0x760,4,1,local_880);
            if (local_877 != '\0') {
              uVar16 = *(uint *)(pGVar2 + 0x75c);
              local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                          (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                          (ulong)(uVar16 >> 8 & 0xff);
              fwrite(pGVar2 + 0x75c,4,1,local_880);
              if (local_877 != '\0') {
                uVar16 = *(uint *)(pGVar2 + 0x764);
                local_870 = (ulong)((uVar16 & 0xffffff) >> 0x10) +
                            (ulong)(uVar16 >> 0x18) + local_870 + (ulong)(uVar16 & 0xff) +
                            (ulong)(uVar16 >> 8 & 0xff);
                fwrite(pGVar2 + 0x764,4,1,local_880);
              }
            }
          }
        }
      }
    }
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Closing new save game file...");
    iVar6 = 1;
    if (local_877 != '\0') {
      iVar6 = fclose(local_880);
      local_878 = 1;
      local_877 = '\0';
    }
  }
  local_cc0 = (rglIO_Stream *)&local_b28;
  rglIO_Stream::rglIO_Stream(local_cc0);
  local_a88 = 0;
  local_a7c = CONCAT31(local_a7c._1_3_,1);
  local_9d8 = 1;
  local_9e0 = (FILE *)0x0;
  local_b28 = &PTR_clear_0142eb80;
  if (iVar6 == 0) {
                    /* try { // try from 00f3b3ae to 00f3b445 has its CatchHandler @ 00f3dcd5 */
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Starting checksum control...");
    iVar6 = rglInput_binary_file_stream_no_cache::open
                      ((rglInput_binary_file_stream_no_cache *)local_cc0,(char *)local_448);
    if (iVar6 != 0) goto LAB_00f3aed5;
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Performing checksum control...");
    lVar18 = 0;
    while (local_9e0 != (FILE *)0x0) {
      iVar6 = feof(local_9e0);
      if (iVar6 != 0) {
        if (local_9e0 != (FILE *)0x0) {
                    /* try { // try from 00f3dd06 to 00f3dd0a has its CatchHandler @ 00f3dcd5 */
          fclose(local_9e0);
        }
        break;
      }
      rglInput_binary_file_stream_no_cache::operator>>
                ((rglInput_binary_file_stream_no_cache *)local_cc0,(uchar *)&local_c70);
      lVar18 = lVar18 + (local_c70 & 0xff);
    }
    local_9d8 = 1;
    if (local_870 != lVar18) {
      rglIO_text_stream::operator<<
                ((rglIO_text_stream *)&rgl_log,"Savegame checksum control failed!\n");
      iVar6 = 1;
      goto LAB_00f3aed5;
    }
                    /* try { // try from 00f3daeb to 00f3dc01 has its CatchHandler @ 00f3dcd5 */
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,"Savegame checksum control succeeded...\n");
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Backing up old file name...");
    rgl_snprintf((char *)local_758,0x104,"");
    local_c70 = CONCAT44(local_c70._4_4_,0x104);
    Basic_game::fill_personal_savegames_filename(basic_game,local_758);
    pcVar8 = (char *)rglString::char_p((rglString *)(cur_game + 0xa8));
    rgl_snprintf(local_248,0x200,"%s%s/last_savegame_backup.sav",(char *)local_758,pcVar8);
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Removing old backup file.");
    remove(local_248);
    rglIO_text_stream::operator<<
              ((rglIO_text_stream *)&rgl_log,"Renaming old savegame to backup file.");
    rename(local_648,local_248);
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Renaming new savegame file.");
    iVar6 = rename((char *)local_448,local_648);
    if (iVar6 != 0) goto LAB_00f3aed5;
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Savegame succeded...\n");
    local_c70 = CONCAT44(local_c70._4_4_,0xffffffff);
    rglString::rglString(local_c68,"ui_game_saved_successfully");
                    /* try { // try from 00f3dc0c to 00f3dc2c has its CatchHandler @ 00f3dd10 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_c68);
    local_ca2 = false;
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,prVar14,(int *)&local_c70,&local_ca2);
    rglString::~rglString(local_c68);
  }
  else {
LAB_00f3aed5:
                    /* try { // try from 00f3aedf to 00f3aefd has its CatchHandler @ 00f3dcd5 */
    rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"Savegame failed...\n");
    local_c70 = CONCAT44(local_c70._4_4_,0xffff3333);
    rglString::rglString(local_bc8,"Error: Unable to save game!!!!!");
    local_ca1 = false;
                    /* try { // try from 00f3af1a to 00f3af1e has its CatchHandler @ 00f3dc6c */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_bc8,(int *)&local_c70,&local_ca1);
    rglString::~rglString(local_bc8);
  }
  local_b28 = &PTR_clear_0141bc48;
  rglString::~rglString(local_a78);
  rglString::~rglString(local_b20);
  local_9c8 = &PTR_clear_0141bc48;
  rglString::~rglString(local_918);
  rglString::~rglString(local_9c0);
LAB_00f3af7a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar6;
}

