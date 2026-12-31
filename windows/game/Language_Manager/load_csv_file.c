// Language_Manager::load_csv_file(rglString const&)  Windows 0x5ac1f0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_005ac1f0(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  FILE *pFVar5;
  char *pcVar6;
  undefined4 uVar7;
  intptr_t _FindHandle;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_1bbc;
  int local_1bb8;
  int local_1bb4;
  int local_1bb0;
  int local_1bac;
  int local_1ba8;
  int local_1ba4;
  int local_1b9c;
  int local_1b98;
  undefined4 local_1b94;
  FILE *local_1b90;
  int local_1b80;
  undefined1 local_1afc [144];
  undefined1 local_1a6c [12];
  int local_1a60;
  undefined1 local_19dc [144];
  undefined1 local_194c [144];
  _finddata64i32_t local_18bc;
  char local_1794 [512];
  char local_1594 [512];
  char local_1394 [5008];
  undefined4 uStack_4;
  
  uStack_4 = 0x5ac1fa;
  pFVar5 = (FILE *)FUN_004dd0c0("language.txt",&DAT_007c154c);
  bVar1 = true;
  if ((pFVar5 == (FILE *)0x0) &&
     (pFVar5 = (FILE *)FUN_004dd220("language.txt",&DAT_007c154c), pFVar5 == (FILE *)0x0)) {
    pFVar5 = _fopen("language.txt","r");
    bVar1 = false;
  }
  FUN_00452e40();
  FUN_00453000(&DAT_007c0dd8);
  if ((pFVar5 != (FILE *)0x0) && (pcVar6 = _fgets(local_1394,5000,pFVar5), pcVar6 != (char *)0x0)) {
    FUN_00453000(local_1394);
    pcVar6 = (char *)FUN_00452f50(local_1a60 + -1);
    if (*pcVar6 == '\n') {
      local_1ba8 = local_1a60 + -1;
      local_1bb0 = 0;
      uVar7 = FUN_00453c40(local_1afc,&local_1bb0,&local_1ba8);
      FUN_00452fb0(uVar7);
      FUN_00452ed0();
    }
    else {
      FUN_00452fb0(local_1a6c);
    }
    _fclose(pFVar5);
  }
  if (((!bVar1) && (1 < *(int *)(param_1 + 0x29e2c))) && (*(int *)(param_1 + 0x29e2c) < 4)) {
    pFVar5 = (FILE *)FUN_004dd0c0("language.txt",&DAT_007c07e4);
    pcVar6 = (char *)FUN_00452f50(0);
    FID_conflict__fputc((int)*pcVar6,pFVar5);
    pcVar6 = (char *)FUN_00452f50(1);
    FID_conflict__fputc((int)*pcVar6,pFVar5);
    if (*(int *)(param_1 + 0x29e2c) == 3) {
      pcVar6 = (char *)FUN_00452f50(2);
      FID_conflict__fputc((int)*pcVar6,pFVar5);
    }
    _fclose(pFVar5);
  }
  if ((*(int *)(param_1 + 0x29e2c) < 2) &&
     (FUN_00488350("Language",param_1 + 0x29e20), *(int *)(param_1 + 0x29e2c) < 2)) {
    FUN_00453000(&DAT_007c0b8c);
  }
  cVar4 = FUN_00453050(&DAT_007c0b30);
  if (cVar4 != '\0') {
    *(undefined1 *)(param_1 + 0x29eb0) = 1;
  }
  bVar1 = false;
  local_1bb0 = 0;
  do {
    if (1 < local_1bb0) break;
    local_1b9c = 0;
    local_1b98 = 0;
    local_1b94 = 0;
    uVar7 = FUN_00452f30();
    uVar7 = FUN_00452f30(uVar7);
    FUN_00404380(local_1794,0x200,"%slanguages/%s/*",uVar7);
    _FindHandle = __findfirst64i32(local_1794,&local_18bc);
    if (_FindHandle != -1) {
      do {
        if (((byte)local_18bc.attrib & 0x10) == 0) {
          FUN_00452e60(local_18bc.name);
          FUN_00440810(local_1afc);
          FUN_00452ed0();
        }
        iVar8 = __findnext64i32(_FindHandle,&local_18bc);
      } while (iVar8 == 0);
    }
    FUN_0062b511(_FindHandle);
    iVar8 = (local_1b98 - local_1b9c) / 0x90;
    iVar10 = local_1b9c;
    if (iVar8 != 0) {
      local_1ba4 = local_1b9c;
      local_1ba8 = iVar8;
      do {
        uVar7 = FUN_00452f30();
        uVar7 = FUN_00452f30(uVar7);
        uVar7 = FUN_00452f30(uVar7);
        FUN_00404380(local_1594,0x200,"%slanguages/%s/%s",uVar7);
        pFVar5 = _fopen(local_1594,"r");
        local_1b90 = pFVar5;
        if (pFVar5 != (FILE *)0x0) {
          bVar1 = true;
          FUN_00452e40();
          FUN_00452e40();
          FUN_00452e40();
          bVar2 = true;
          pcVar6 = _fgets(local_1394,5000,pFVar5);
          if (pcVar6 != (char *)0x0) {
            do {
              FUN_00453000(local_1394);
              if (((bVar2) && (2 < local_1b80)) &&
                 ((pcVar6 = (char *)FUN_00452f50(0), *pcVar6 == 0xc3af &&
                  ((pcVar6 = (char *)FUN_00452f50(1), *pcVar6 == 0xc2bb &&
                   (pcVar6 = (char *)FUN_00452f50(2), *pcVar6 == 0xc2bf)))))) {
                local_1bb8 = local_1b80;
                local_1bbc = 3;
                uVar7 = FUN_00453c40(local_19dc,&local_1bbc,&local_1bb8);
                FUN_00452fb0(uVar7);
                FUN_00452ed0();
              }
              iVar8 = local_1b80;
              iVar10 = 0;
              bVar2 = false;
              bVar3 = false;
              if (0 < local_1b80) {
                do {
                  if (bVar3) break;
                  pcVar6 = (char *)FUN_00452f50(iVar10);
                  if (*pcVar6 == '|') {
                    local_1bb4 = iVar10 + 1;
                    local_1bac = iVar8 + -1;
                    bVar3 = true;
                    local_1bb8 = 0;
                    local_1bbc = iVar10;
                    if ((1 < iVar10) && (pcVar6 = (char *)FUN_00452f50(0), *pcVar6 == '\"')) {
                      local_1bb8 = local_1bb8 + 1;
                    }
                    if ((1 < local_1bbc - local_1bb8) &&
                       (pcVar6 = (char *)FUN_00452f50(local_1bbc + -1), *pcVar6 == '\"')) {
                      local_1bbc = local_1bbc + -1;
                    }
                    if ((1 < local_1bac - local_1bb4) &&
                       (pcVar6 = (char *)FUN_00452f50(local_1bb4), *pcVar6 == '\"')) {
                      local_1bb4 = local_1bb4 + 1;
                    }
                    if ((1 < local_1bac - local_1bb4) &&
                       (pcVar6 = (char *)FUN_00452f50(local_1bac + -1), *pcVar6 == '\"')) {
                      local_1bac = local_1bac + -1;
                    }
                    uVar7 = FUN_00453c40(local_19dc,&local_1bb8,&local_1bbc);
                    FUN_00452fb0(uVar7);
                    FUN_00452ed0();
                    uVar7 = FUN_00453c40(local_19dc,&local_1bb4,&local_1bac);
                    FUN_00452fb0(uVar7);
                    FUN_00452ed0();
                    FUN_00457110(local_194c);
                    iVar9 = FUN_004a5860(local_194c);
                    if (iVar9 == 0) {
                      FUN_00440810(local_194c);
                      FUN_00440810(local_1afc);
                    }
                    else {
                      FUN_00452fb0(local_1afc);
                    }
                  }
                  iVar10 = iVar10 + 1;
                } while (iVar10 < iVar8);
              }
              pFVar5 = local_1b90;
              pcVar6 = _fgets(local_1394,5000,local_1b90);
            } while (pcVar6 != (char *)0x0);
            iVar10 = local_1b9c;
          }
          _fclose(pFVar5);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452ed0();
        }
        local_1ba4 = local_1ba4 + 0x90;
        local_1ba8 = local_1ba8 + -1;
      } while (local_1ba8 != 0);
    }
    local_1bb0 = local_1bb0 + 1;
    if (!bVar1) {
      FUN_00453000(&DAT_007c0b8c);
    }
    if (iVar10 != 0) {
      iVar8 = iVar10;
      if (iVar10 != local_1b98) {
        do {
          FUN_00452ed0();
          iVar8 = iVar8 + 0x90;
        } while (iVar8 != local_1b98);
      }
      FUN_00624159(iVar10);
    }
    local_1b9c = 0;
    local_1b98 = 0;
    local_1b94 = 0;
  } while (!bVar1);
  FUN_00452ed0();
  return;
}

