// FUN_005addf0  Windows 0x5addf0

/* WARNING: Removing unreachable block (ram,0x005af400) */

void __thiscall FUN_005addf0(int param_1,char param_2)

{
  char cVar1;
  FILE *pFVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  char *pcVar10;
  FILE *pFVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined *puVar16;
  int iVar17;
  FILE *local_24c;
  FILE *local_248;
  int iStack_244;
  undefined1 auStack_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  CreateDirectoryA("new_language",(LPSECURITY_ATTRIBUTES)0x0);
  FUN_00599750();
  if (0 < *(int *)(param_1 + 0x140f4)) {
    pFVar2 = _fopen("new_language/troops.csv","wt+");
    local_248 = (FILE *)0x0;
    if (0 < *(int *)(param_1 + 0x140f4)) {
      iVar15 = 0;
      do {
        pFVar11 = local_248;
        local_248 = pFVar11;
        if (local_248 != *(FILE **)(param_1 + 0x6e0)) {
          if (param_2 == '\0') {
            pcVar10 = (char *)(*(int *)(param_1 + 0x140f0) + iVar15);
            if ((*pcVar10 != '\0') ||
               (pcVar5 = (char *)FUN_004a5860(pcVar10 + 0x1b4), pcVar5 == (char *)0x0)) {
              pcVar5 = pcVar10 + 4;
            }
            FUN_005ac8d0(pFVar2,*(int *)(param_1 + 0x140f0) + 0x1b4 + iVar15,pcVar5);
            FUN_00452e60(0x812ccc);
            uVar3 = FUN_005427e0();
            uVar4 = FUN_004544a0(local_120,local_90);
            FUN_005ac8d0(pFVar2,uVar4,uVar3);
            FUN_00452ed0();
            FUN_00452ed0();
          }
          else {
            uVar3 = FUN_005790d0(local_1b0);
            FUN_005ac8d0(pFVar2,*(int *)(param_1 + 0x140f0) + 0x1b4 + iVar15,uVar3);
            FUN_00452ed0();
            FUN_00452e60(0x812ccc);
            uVar3 = FUN_005791c0(local_120);
            uVar4 = FUN_004544a0(local_1b0,local_90);
            FUN_005ac8d0(pFVar2,uVar4,uVar3);
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            local_248 = pFVar11;
          }
        }
        local_248 = (FILE *)((int)&local_248->_ptr + 1);
        iVar15 = iVar15 + 0xfc8;
      } while ((int)local_248 < *(int *)(param_1 + 0x140f4));
    }
    _fclose(pFVar2);
  }
  if (*(int *)(param_1 + 0x140c4) != 0) {
    local_248 = _fopen("new_language/parties.csv","wt+");
    local_24c = (FILE *)FUN_004e05b0();
    if (local_24c < *(FILE **)(param_1 + 0x140c4)) {
      do {
        pFVar2 = local_24c;
        cVar1 = (char)local_24c;
        if (*(FILE **)(param_1 + 0x140c4) <= local_24c) {
          FUN_00455da0("Hash vector failed at index %d",cVar1);
        }
        uVar6 = FUN_004a1f70(pFVar2);
        if ((*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x210 +
                     (uVar6 & 0xf) * 0x5d28) < 1) && (pFVar2 != *(FILE **)(param_1 + 0x6cc))) {
          if (param_2 == '\0') {
            if (*(FILE **)(param_1 + 0x140c4) <= pFVar2) {
              FUN_00455da0("Hash vector failed at index %d",cVar1);
            }
            uVar6 = FUN_004a1f70(pFVar2);
            iVar15 = (uVar6 & 0xf) * 0x5d28 +
                     *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4);
            if (DAT_00a6f2d4 == '\0') {
              if ((*(char *)(iVar15 + 0x9c) != '\0') ||
                 (iVar14 = FUN_004a5860(iVar15 + 0xa0), iVar14 == 0)) {
                iVar14 = iVar15 + 0xc;
              }
            }
            else {
              iVar14 = iVar15 + 0xa0;
            }
            if (*(FILE **)(param_1 + 0x140c4) <= pFVar2) {
              FUN_00455da0("Hash vector failed at index %d",cVar1);
            }
            uVar6 = FUN_004a1f70(pFVar2);
            FUN_005ac8d0(local_248,
                         *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0xa0 +
                         (uVar6 & 0xf) * 0x5d28,iVar14);
          }
          else {
            if (*(FILE **)(param_1 + 0x140c4) <= pFVar2) {
              FUN_00455da0("Hash vector failed at index %d",cVar1);
            }
            FUN_004a1f70(pFVar2);
            if (*(FILE **)(param_1 + 0x140c4) <= pFVar2) {
              FUN_00455da0("Hash vector failed at index %d",cVar1);
            }
            uVar6 = FUN_004a1f70(pFVar2);
            iVar15 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar6 >> 4) * 4);
            uVar3 = FUN_005796a0(local_120);
            FUN_005ac8d0(local_248,(uVar6 & 0xf) * 0x5d28 + iVar15 + 0xa0,uVar3);
            FUN_00452ed0();
          }
        }
        FUN_004e0530(&local_24c);
      } while (local_24c < *(FILE **)(param_1 + 0x140c4));
    }
    _fclose(local_248);
  }
  if (0 < *(int *)(param_1 + 0x14140)) {
    pFVar2 = _fopen("new_language/factions.csv","wt+");
    local_24c = (FILE *)0x0;
    if (0 < *(int *)(param_1 + 0x14140)) {
      iVar15 = 0;
      do {
        if (param_2 == '\0') {
          iVar14 = *(int *)(param_1 + 0x1413c) + iVar15;
          if (*(char *)(iVar14 + 0x90) == '\0') {
            iVar17 = FUN_004a5860(iVar14 + 0x94);
            if (iVar17 != 0) {
              iVar14 = iVar17;
            }
          }
          FUN_005ac8d0(pFVar2,*(int *)(param_1 + 0x1413c) + 0x94 + iVar15,iVar14);
        }
        else {
          uVar3 = FUN_0057a610(local_120);
          FUN_005ac8d0(pFVar2,*(int *)(param_1 + 0x1413c) + 0x94 + iVar15,uVar3);
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0xca4;
      } while ((int)local_24c < *(int *)(param_1 + 0x14140));
    }
    _fclose(pFVar2);
  }
  if (0 < DAT_008b8558) {
    pFVar2 = _fopen("new_language/item_kinds.csv","wt+");
    iVar15 = 0;
    local_248 = (FILE *)0x0;
    if (0 < DAT_008b8558) {
      do {
        if (param_2 == '\0') {
          iVar17 = iVar15 + DAT_008b8554;
          iVar14 = FUN_004a5860(iVar17 + 0x120);
          if (iVar14 == 0) {
            iVar14 = iVar17 + 0x90;
          }
          FUN_005ac8d0(pFVar2,iVar15 + 0x120 + DAT_008b8554,iVar14);
          FUN_00452e60(0x812ccc);
          pFVar11 = (FILE *)(iVar15 + DAT_008b8554);
          FUN_00452e60(0x812ccc);
          uVar3 = FUN_004544a0(local_120,local_90);
          local_24c = (FILE *)FUN_004a5860(uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
          if (local_24c != (FILE *)0x0) {
            pFVar11 = local_24c;
          }
          uVar3 = FUN_004544a0(auStack_240,local_1b0);
          FUN_005ac8d0(pFVar2,uVar3,pFVar11);
          FUN_00452ed0();
        }
        else {
          uVar3 = FUN_00578e50(local_120);
          FUN_005ac8d0(pFVar2,iVar15 + 0x120 + DAT_008b8554,uVar3);
          FUN_00452ed0();
          FUN_00452e60(0x812ccc);
          uVar3 = FUN_00578d30(local_1b0);
          uVar4 = FUN_004544a0(local_120,local_90);
          FUN_005ac8d0(pFVar2,uVar4,uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
        }
        FUN_00452ed0();
        local_248 = (FILE *)((int)&local_248->_ptr + 1);
        iVar15 = iVar15 + 0xc38;
      } while ((int)local_248 < DAT_008b8558);
    }
    _fclose(pFVar2);
  }
  pFVar2 = _fopen("new_language/item_modifiers.csv","wt+");
  puVar16 = &DAT_01d9ade8;
  do {
    if (param_2 == '\0') {
      puVar9 = (undefined *)FUN_004a5860(puVar16 + 0x90);
      if (puVar9 == (undefined *)0x0) {
        puVar9 = puVar16;
      }
      FUN_005ac8d0(pFVar2,puVar16 + 0x90,puVar9);
    }
    else {
      uVar3 = FUN_0057ad40(auStack_240);
      FUN_005ac8d0(pFVar2,puVar16 + 0x90,uVar3);
      FUN_00452ed0();
    }
    puVar16 = puVar16 + 0x128;
  } while ((int)puVar16 < 0x1d9dfa0);
  _fclose(pFVar2);
  if (0 < DAT_008b8590) {
    pFVar2 = _fopen("new_language/party_templates.csv","wt+");
    iVar15 = 0;
    local_24c = (FILE *)0x0;
    if (0 < DAT_008b8590) {
      do {
        if (param_2 == '\0') {
          iVar14 = iVar15 + DAT_008b858c;
          iVar17 = FUN_004a5860(iVar14 + 0x90);
          if (iVar17 != 0) {
            iVar14 = iVar17;
          }
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_008b858c,iVar14);
        }
        else {
          uVar3 = FUN_0057ad40(auStack_240);
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_008b858c,uVar3);
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0x1b0;
      } while ((int)local_24c < DAT_008b8590);
    }
    _fclose(pFVar2);
  }
  if (0 < DAT_00dd9bd0) {
    pFVar2 = _fopen("new_language/game_strings.csv","wt+");
    iVar15 = 0;
    local_24c = (FILE *)0x0;
    if (0 < DAT_00dd9bd0) {
      do {
        if (param_2 == '\0') {
          iVar14 = iVar15 + DAT_00dd9bc8;
          iVar17 = FUN_004a5860(iVar14 + 0x90);
          if (iVar17 != 0) {
            iVar14 = iVar17;
          }
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_00dd9bc8,iVar14);
        }
        else {
          uVar3 = FUN_0057ad40(auStack_240);
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_00dd9bc8,uVar3);
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0x120;
      } while ((int)local_24c < DAT_00dd9bd0);
    }
    _fclose(pFVar2);
  }
  if (0 < DAT_00dd9bd4) {
    pFVar2 = _fopen("new_language/quick_strings.csv","wt+");
    iVar15 = 0;
    local_24c = (FILE *)0x0;
    if (0 < DAT_00dd9bd4) {
      do {
        if (param_2 == '\0') {
          iVar14 = iVar15 + DAT_00dd9bcc;
          iVar17 = FUN_004a5860(iVar14 + 0x90);
          if (iVar17 != 0) {
            iVar14 = iVar17;
          }
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_00dd9bcc,iVar14);
        }
        else {
          uVar3 = FUN_0057ad40(auStack_240);
          FUN_005ac8d0(pFVar2,iVar15 + 0x90 + DAT_00dd9bcc,uVar3);
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0x120;
      } while ((int)local_24c < DAT_00dd9bd4);
    }
    _fclose(pFVar2);
  }
  if (0 < *(int *)(param_1 + 0x14154)) {
    pFVar2 = _fopen("new_language/quests.csv","wt+");
    iVar15 = 0;
    local_24c = (FILE *)0x0;
    local_248 = pFVar2;
    if (0 < *(int *)(param_1 + 0x14154)) {
      do {
        if (param_2 == '\0') {
          iVar14 = *(int *)(param_1 + 0x14150) + iVar15;
          iVar17 = FUN_004a5860(iVar14 + 0x2d4);
          if (iVar17 != 0) {
            iVar14 = iVar17;
          }
          FUN_005ac8d0(local_248,*(int *)(param_1 + 0x14150) + 0x2d4 + iVar15,iVar14);
          FUN_00452e60("_text");
          iVar14 = *(int *)(param_1 + 0x14150);
          FUN_00452e60("_text");
          uVar3 = FUN_004544a0(auStack_240,local_1b0);
          iVar17 = FUN_004a5860(uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
          if (iVar17 == 0) {
            iVar17 = iVar14 + iVar15 + 0x90;
          }
          uVar3 = FUN_004544a0(local_120,local_90);
          FUN_005ac8d0(local_248,uVar3,iVar17);
          FUN_00452ed0();
          FUN_00452ed0();
          pFVar2 = local_248;
        }
        else {
          uVar3 = FUN_005792f0(auStack_240);
          FUN_005ac8d0(pFVar2,*(int *)(param_1 + 0x14150) + 0x2d4 + iVar15,uVar3);
          FUN_00452ed0();
          FUN_00452e60("_text");
          uVar3 = FUN_005793e0(local_120);
          uVar4 = FUN_004544a0(auStack_240,local_1b0);
          FUN_005ac8d0(pFVar2,uVar4,uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0xcdc;
      } while ((int)local_24c < *(int *)(param_1 + 0x14154));
    }
    _fclose(pFVar2);
  }
  if (0 < *(int *)(param_1 + 0x1415c)) {
    pFVar2 = _fopen("new_language/info_pages.csv","wt+");
    iVar15 = 0;
    local_24c = (FILE *)0x0;
    local_248 = pFVar2;
    if (0 < *(int *)(param_1 + 0x1415c)) {
      do {
        if (param_2 == '\0') {
          iVar14 = *(int *)(param_1 + 0x14158) + iVar15;
          iVar17 = FUN_004a5860(iVar14 + 0x120);
          if (iVar17 != 0) {
            iVar14 = iVar17;
          }
          FUN_005ac8d0(local_248,iVar15 + 0x120 + *(int *)(param_1 + 0x14158),iVar14);
          FUN_00452e60("_text");
          iVar14 = *(int *)(param_1 + 0x14158);
          FUN_00452e60("_text");
          uVar3 = FUN_004544a0(auStack_240,local_1b0);
          iVar17 = FUN_004a5860(uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
          if (iVar17 == 0) {
            iVar17 = iVar14 + iVar15 + 0x90;
          }
          uVar3 = FUN_004544a0(local_120,local_90);
          FUN_005ac8d0(local_248,uVar3,iVar17);
          FUN_00452ed0();
          FUN_00452ed0();
          pFVar2 = local_248;
        }
        else {
          uVar3 = FUN_0057a700(auStack_240);
          FUN_005ac8d0(pFVar2,iVar15 + 0x120 + *(int *)(param_1 + 0x14158),uVar3);
          FUN_00452ed0();
          FUN_00452e60("_text");
          uVar3 = FUN_0057a860(local_120);
          uVar4 = FUN_004544a0(auStack_240,local_1b0);
          FUN_005ac8d0(pFVar2,uVar4,uVar3);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452ed0();
        }
        local_24c = (FILE *)((int)&local_24c->_ptr + 1);
        iVar15 = iVar15 + 0xaf8;
      } while ((int)local_24c < *(int *)(param_1 + 0x1415c));
    }
    _fclose(pFVar2);
  }
  if (0 < DAT_02d55320) {
    pFVar2 = _fopen("new_language/dialogs.csv","wt+");
    iVar15 = 0;
    local_24c = pFVar2;
    if (0 < DAT_02d55320) {
      iVar14 = 0;
      do {
        iVar17 = 0;
        if (0 < iVar15) {
          iVar12 = 0;
          do {
            cVar1 = FUN_00453140(DAT_02d55324 + 0x90 + iVar12);
            pFVar2 = local_24c;
            if (cVar1 != '\0') goto LAB_005aed2b;
            iVar17 = iVar17 + 1;
            iVar12 = iVar12 + 0x2f4;
          } while (iVar17 < iVar15);
        }
        if (param_2 == '\0') {
          iVar17 = iVar14 + DAT_02d55324;
          iVar12 = FUN_004a5860(iVar17 + 0x90);
          if (iVar12 == 0) {
            iVar12 = iVar17;
          }
          FUN_005ac8d0(pFVar2,iVar14 + 0x90 + DAT_02d55324,iVar12);
        }
        else {
          uVar3 = FUN_0057ad40(auStack_240);
          FUN_005ac8d0(pFVar2,iVar14 + 0x90 + DAT_02d55324,uVar3);
          FUN_00452ed0();
        }
LAB_005aed2b:
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 0x2f4;
      } while (iVar15 < DAT_02d55320);
    }
    _fclose(pFVar2);
  }
  local_248 = _fopen("new_language/skins.csv","wt+");
  iVar15 = DAT_02d54850 - DAT_02d5484c >> 0x1f;
  local_24c = (FILE *)0x0;
  if ((DAT_02d54850 - DAT_02d5484c) / 0x2fc + iVar15 != iVar15) {
    iVar14 = 0;
    iVar15 = DAT_02d5484c;
    do {
      iVar17 = 0;
      if (0 < *(int *)(iVar15 + 0x13c + iVar14)) {
        iVar12 = 0;
        do {
          if (param_2 == '\0') {
            iVar15 = *(int *)(iVar15 + 0x140 + iVar14) + iVar12;
            iVar7 = FUN_004a5860(iVar15 + 0x90);
            if (iVar7 != 0) {
              iVar15 = iVar7;
            }
            FUN_005ac8d0(local_248,*(int *)(DAT_02d5484c + 0x140 + iVar14) + 0x90 + iVar12,iVar15);
          }
          else {
            uVar3 = FUN_0057ad40(auStack_240);
            FUN_005ac8d0(local_248,*(int *)(iVar15 + iVar14 + 0x140) + 0x90 + iVar12,uVar3);
            FUN_00452ed0();
          }
          iVar17 = iVar17 + 1;
          iVar12 = iVar12 + 0x134;
          iVar15 = DAT_02d5484c;
        } while (iVar17 < *(int *)(DAT_02d5484c + 0x13c + iVar14));
      }
      local_24c = (FILE *)((int)&local_24c->_ptr + 1);
      iVar14 = iVar14 + 0x2fc;
    } while (local_24c < (FILE *)((DAT_02d54850 - iVar15) / 0x2fc));
  }
  _fclose(local_248);
  pFVar2 = _fopen("new_language/skills.csv","wt+");
  puVar16 = &DAT_02da33e0;
  do {
    puVar9 = puVar16 + 0x120;
    if (param_2 == '\0') {
      puVar8 = (undefined *)FUN_004a5860(puVar9);
      if (puVar8 == (undefined *)0x0) {
        puVar8 = puVar16 + 0x90;
      }
      FUN_005ac8d0(pFVar2,puVar9,puVar8);
      FUN_00452e60("_desc");
      FUN_00452e60("_desc");
      uVar3 = FUN_004544a0(auStack_240,local_1b0);
      puVar9 = (undefined *)FUN_004a5860(uVar3);
      FUN_00452ed0();
      FUN_00452ed0();
      if (puVar9 == (undefined *)0x0) {
        puVar9 = puVar16;
      }
      uVar3 = FUN_004544a0(local_120,local_90);
      FUN_005ac8d0(pFVar2,uVar3,puVar9);
      FUN_00452ed0();
    }
    else {
      uVar3 = FUN_00578e50(auStack_240);
      FUN_005ac8d0(pFVar2,puVar9,uVar3);
      FUN_00452ed0();
      FUN_00452e60("_desc");
      uVar3 = FUN_00578fb0(local_120);
      uVar4 = FUN_004544a0(auStack_240,local_1b0);
      FUN_005ac8d0(pFVar2,uVar4,uVar3);
      FUN_00452ed0();
      FUN_00452ed0();
    }
    FUN_00452ed0();
    puVar16 = puVar16 + 0x1c4;
  } while ((int)puVar16 < 0x2da7e08);
  _fclose(pFVar2);
  local_248 = _fopen("new_language/game_menus.csv","wt+");
  iStack_244 = 0;
  if (0 < DAT_008b852c) {
    iVar15 = 0;
    do {
      if (param_2 == '\0') {
        iVar14 = iVar15 + DAT_008b8528;
        iVar17 = FUN_004a5860(iVar14 + 0x90);
        if (iVar17 == 0) {
          iVar17 = iVar14;
        }
        FUN_005ac8d0(local_248,iVar15 + 0x90 + DAT_008b8528,iVar17);
      }
      else {
        uVar3 = FUN_0057ad40(auStack_240);
        FUN_005ac8d0(local_248,iVar15 + 0x90 + DAT_008b8528,uVar3);
        FUN_00452ed0();
      }
      local_24c = (FILE *)0x0;
      if (0 < *(int *)(iVar15 + 0x254 + DAT_008b8528)) {
        iVar14 = 0;
        do {
          if (param_2 == '\0') {
            iVar12 = *(int *)(iVar15 + 600 + DAT_008b8528) + iVar14;
            iVar17 = FUN_004a5860(iVar12 + 0x120);
            if (iVar17 == 0) {
              iVar17 = iVar12;
            }
            FUN_005ac8d0(local_248,*(int *)(iVar15 + 600 + DAT_008b8528) + 0x120 + iVar14,iVar17);
            iVar12 = *(int *)(iVar15 + 600 + DAT_008b8528);
            FUN_00452e60("_door");
            uVar3 = FUN_004544a0(auStack_240,local_1b0);
            iVar17 = FUN_004a5860(uVar3);
            FUN_00452ed0();
            FUN_00452ed0();
            if (iVar17 == 0) {
              iVar17 = iVar12 + iVar14 + 0x90;
            }
            if (2 < *(int *)(iVar17 + 0xc)) {
              FUN_00452e60("_door");
              iVar12 = *(int *)(iVar15 + 600 + DAT_008b8528);
              FUN_00452e60("_door");
              uVar3 = FUN_004544a0(auStack_240,local_1b0);
              iVar17 = FUN_004a5860(uVar3);
              FUN_00452ed0();
              FUN_00452ed0();
              if (iVar17 == 0) {
                iVar17 = iVar12 + iVar14 + 0x90;
              }
              uVar3 = FUN_004544a0(local_120,local_90);
              FUN_005ac8d0(local_248,uVar3,iVar17);
              FUN_00452ed0();
              goto LAB_005af394;
            }
          }
          else {
            uVar3 = FUN_0057a700(auStack_240);
            FUN_005ac8d0(local_248,*(int *)(iVar15 + 600 + DAT_008b8528) + 0x120 + iVar14,uVar3);
            FUN_00452ed0();
            iVar12 = *(int *)(iVar15 + 600 + DAT_008b8528);
            FUN_00452e60("_door");
            uVar3 = FUN_004544a0(auStack_240,local_1b0);
            iVar17 = FUN_004a5860(uVar3);
            FUN_00452ed0();
            FUN_00452ed0();
            if (iVar17 == 0) {
              iVar17 = iVar12 + iVar14 + 0x90;
            }
            if (2 < *(int *)(iVar17 + 0xc)) {
              FUN_00452e60("_door");
              uVar3 = FUN_0057ac10(local_120);
              uVar4 = FUN_004544a0(auStack_240,local_1b0);
              FUN_005ac8d0(local_248,uVar4,uVar3);
              FUN_00452ed0();
              FUN_00452ed0();
LAB_005af394:
              FUN_00452ed0();
            }
          }
          local_24c = (FILE *)((int)&local_24c->_ptr + 1);
          iVar14 = iVar14 + 0x2e8;
        } while ((int)local_24c < *(int *)(iVar15 + 0x254 + DAT_008b8528));
      }
      iStack_244 = iStack_244 + 1;
      iVar15 = iVar15 + 0x260;
    } while (iStack_244 < DAT_008b852c);
  }
  _fclose(local_248);
  piVar13 = &DAT_008d4418;
  iStack_244 = 0xdf3;
  do {
    iVar15 = piVar13[-1];
    if (iVar15 != *piVar13) {
      iVar14 = *piVar13;
      for (iVar17 = iVar15; iVar17 != iVar14; iVar17 = iVar17 + 0x90) {
        FUN_00452ed0();
      }
      *piVar13 = iVar15;
    }
    piVar13 = piVar13 + 4;
    iStack_244 = iStack_244 + -1;
  } while (iStack_244 != 0);
  return;
}

