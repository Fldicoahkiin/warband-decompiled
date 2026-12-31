// Starting_window::do_load()  Windows 0x617f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_00617f10(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  FILE *_File;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 unaff_EBP;
  char unaff_DI;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  undefined1 auStack_264 [2];
  undefined1 uStack_262;
  undefined1 local_261;
  int iStack_260;
  undefined1 local_25c [3];
  undefined1 uStack_259;
  undefined1 auStack_254 [136];
  undefined1 local_1cc [136];
  undefined **ppuStack_144;
  undefined4 uStack_140;
  char local_13c [140];
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 auStack_a0 [36];
  undefined4 uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_4;
  
  uVar9 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar7 = *(int *)(param_1 + 0x1dc);
  local_261 = 0;
  if (iVar7 == 0) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    FUN_00452e60("ui_loading_module_info_file");
    puVar2 = (undefined4 *)FUN_0045b0b0(local_1cc);
    FUN_00452fb0((void *)(param_1 + 0x14c),puVar2);
    FUN_00452ed0();
    *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
    return 0;
  }
  if (iVar7 == 1) {
    FUN_00586df0();
    FUN_004536e0(&DAT_02dab540);
    FUN_00452e60("module.ini");
    FUN_00453740(local_25c);
    FUN_00452ed0();
    pcVar3 = (char *)FUN_00452f30();
    pcVar6 = local_13c;
    do {
      cVar1 = *pcVar3;
      *pcVar6 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    _File = _fopen(local_13c,"r");
    if (_File == (FILE *)0x0) {
      FUN_00455da0("Unable to find module info file",unaff_DI);
    }
    else {
      DAT_00b8f448 = 0;
      FUN_00417540(_File);
      *(int *)(param_1 + 0x1e8) = DAT_00b8f448 + 5;
      _fclose(_File);
    }
    FUN_00452e60("ui_processing_ini_file");
    puVar2 = (undefined4 *)FUN_0045b0b0(auStack_254);
    FUN_00452fb0((void *)(param_1 + 0x14c),puVar2);
    FUN_00452ed0();
    *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
    *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
    FUN_00452ed0();
    return uStack_259;
  }
  if (iVar7 == 2) {
    if (*(int *)(param_1 + 0x1e0) == -1) {
      *(int *)(param_1 + 0x1e4) = DAT_00b8f448;
      *(undefined4 *)(param_1 + 0x1e0) = 0;
    }
    FUN_00575730(param_1 + 4,*(undefined4 *)(param_1 + 0x1e0));
    *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
    if (*(int *)(param_1 + 0x1e0) < *(int *)(param_1 + 0x1e4)) {
      return local_261;
    }
    FUN_005d0ff0();
    FUN_005d0f70();
    pcVar6 = "ui_loading_music";
  }
  else {
    if (iVar7 == 3) {
      if ((DAT_008619c4 == 0) && (DAT_008619c8 == 0)) {
        cVar8 = '7';
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Music...\n");
        ppuStack_144 = rglIO_Stream::vftable;
        FUN_00452e40(&uStack_140);
        FUN_00452e40(auStack_a0);
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_c = 1;
        uStack_10 = 0;
        uStack_b0 = 0;
        uStack_a4 = 0;
        ppuStack_144 = rglInput_text_file_stream::vftable;
        FUN_004536e0(&DAT_02dab540);
        FUN_00452e60("music.txt");
        FUN_00453740(auStack_264);
        FUN_00452ed0();
        uVar4 = FUN_00452f30();
        cVar1 = FUN_00439d80(uVar4);
        if (cVar1 == '\0') {
          FUN_00455da0("Unable to find module music file",cVar8);
        }
        else {
          (*(code *)ppuStack_144[0x13])(auStack_264 + -4);
          iVar7 = 0;
          if (0 < iStack_260) {
            do {
              FUN_00451fb0(local_13c,&DAT_02dab540);
              iVar7 = iVar7 + 1;
            } while (iVar7 < iStack_260);
          }
          uStack_4 = 1;
        }
        FUN_00452ed0();
        FUN_0043abc0((undefined4 *)local_13c);
      }
      FUN_00452e60("ui_loading_textures");
      puVar2 = (undefined4 *)FUN_0045b0b0(local_25c);
      FUN_00452fb0((void *)(param_1 + 0x14c),puVar2);
      FUN_00452ed0();
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
      *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
      return local_261;
    }
    if (iVar7 == 4) {
      piVar5 = (int *)(param_1 + 0x1e0);
      if (*(int *)(param_1 + 0x1e0) == -1) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Textures...\n");
        iVar7 = DAT_0086c048 - _DAT_0086c044;
        *piVar5 = 0;
        *(int *)(param_1 + 0x1e4) = iVar7 >> 2;
      }
      FUN_00442b60(DAT_00a6f184,&DAT_02dab540,piVar5);
      *piVar5 = *piVar5 + 1;
      if (*piVar5 < *(int *)(param_1 + 0x1e4)) {
        return local_261;
      }
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Finished Loading Textures...\n");
      FUN_00452e60("ui_loading_data");
      puVar2 = (undefined4 *)FUN_0045b0b0(&iStack_260);
      FUN_00452fb0((void *)(param_1 + 0x14c),puVar2);
      FUN_00452ed0();
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
      *piVar5 = -1;
      *(undefined4 *)(param_1 + 0x1e4) = 1;
      if (DAT_008b8270 != 0) {
        cVar1 = FUN_0056fdc0(0x32);
        pcVar6 = "supported\n";
        if (cVar1 != '\0') goto LAB_00618393;
      }
      pcVar6 = "unsupported\n";
LAB_00618393:
      piVar5 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("L8 Format is ");
      (**(code **)(*piVar5 + 0x28))(pcVar6);
      return uVar9;
    }
    if (iVar7 == 5) {
      FUN_005bc5c0();
      FUN_00452e60("ui_loading_setting_data");
      goto LAB_006183fd;
    }
    if (iVar7 != 6) {
      if (iVar7 == 7) {
        *(undefined4 *)(param_1 + 0x1dc) = 8;
        return 0;
      }
      FUN_00453000(&DAT_007c0dd8);
      return 1;
    }
    FUN_00615e90();
    pcVar6 = "ui_finished";
  }
  FUN_00452e60(pcVar6);
LAB_006183fd:
  puVar2 = (undefined4 *)FUN_0045b0b0(local_25c);
  FUN_00452fb0((void *)(param_1 + 0x14c),puVar2);
  FUN_00452ed0();
  *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
  return local_261;
}

