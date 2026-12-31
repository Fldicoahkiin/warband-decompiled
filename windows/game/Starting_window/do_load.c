// Starting_window::do_load()  Windows 0x617f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_00617f10(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  FILE *_File;
  int *piVar4;
  char *pcVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int iVar6;
  undefined1 uVar7;
  undefined1 auStack_264 [3];
  undefined1 local_261;
  undefined1 auStack_260 [4];
  undefined1 local_25c [144];
  undefined1 local_1cc [136];
  undefined1 auStack_144 [4];
  undefined **ppuStack_140;
  char local_13c [144];
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  uVar7 = (undefined1)((uint)unaff_EBP >> 0x18);
  iVar6 = *(int *)(param_1 + 0x1dc);
  local_261 = 0;
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    FUN_00452e60("ui_loading_module_info_file");
    uVar2 = FUN_0045b0b0(local_1cc);
    FUN_00452fb0(uVar2);
    FUN_00452ed0();
    *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
    return 0;
  }
  if (iVar6 == 1) {
    FUN_00586df0();
    FUN_004536e0(&DAT_02dab540);
    FUN_00452e60("module.ini");
    FUN_00453740(local_25c);
    FUN_00452ed0();
    pcVar3 = (char *)FUN_00452f30();
    pcVar5 = local_13c;
    do {
      cVar1 = *pcVar3;
      *pcVar5 = cVar1;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _File = _fopen(local_13c,"r");
    if (_File == (FILE *)0x0) {
      FUN_00455da0("Unable to find module info file");
    }
    else {
      DAT_00b8f448 = 0;
      FUN_00417540(_File);
      *(int *)(param_1 + 0x1e8) = DAT_00b8f448 + 5;
      _fclose(_File);
    }
    FUN_00452e60("ui_processing_ini_file");
    uVar2 = FUN_0045b0b0(local_25c);
    FUN_00452fb0(uVar2);
    FUN_00452ed0();
    *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
    *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
    FUN_00452ed0();
    return local_261;
  }
  if (iVar6 == 2) {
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
    pcVar5 = "ui_loading_music";
  }
  else {
    if (iVar6 == 3) {
      if ((DAT_008619c4 == 0) && (DAT_008619c8 == 0)) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Music...\n");
        ppuStack_140 = rglIO_Stream::vftable;
        FUN_00452e40();
        FUN_00452e40();
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_8 = 1;
        uStack_c = 0;
        uStack_ac = 0;
        uStack_a0 = 0;
        ppuStack_140 = rglInput_text_file_stream::vftable;
        FUN_004536e0(&DAT_02dab540);
        FUN_00452e60("music.txt");
        FUN_00453740(auStack_260);
        FUN_00452ed0();
        uVar2 = FUN_00452f30();
        cVar1 = FUN_00439d80(uVar2);
        if (cVar1 == '\0') {
          FUN_00455da0("Unable to find module music file");
        }
        else {
          (*(code *)ppuStack_140[0x13])(auStack_264);
          iVar6 = 0;
          if (0 < unaff_EBX) {
            do {
              FUN_00451fb0(auStack_144,&DAT_02dab540);
              iVar6 = iVar6 + 1;
            } while (iVar6 < unaff_EBX);
          }
          uStack_c = CONCAT31(uStack_c._1_3_,1);
        }
        FUN_00452ed0();
        FUN_0043abc0();
      }
      FUN_00452e60("ui_loading_textures");
      uVar2 = FUN_0045b0b0(local_25c);
      FUN_00452fb0(uVar2);
      FUN_00452ed0();
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
      *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
      return local_261;
    }
    if (iVar6 == 4) {
      piVar4 = (int *)(param_1 + 0x1e0);
      if (*(int *)(param_1 + 0x1e0) == -1) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Loading Textures...\n");
        iVar6 = DAT_0086c048 - _DAT_0086c044;
        *piVar4 = 0;
        *(int *)(param_1 + 0x1e4) = iVar6 >> 2;
      }
      FUN_00442b60(DAT_00a6f184,&DAT_02dab540,piVar4);
      *piVar4 = *piVar4 + 1;
      if (*piVar4 < *(int *)(param_1 + 0x1e4)) {
        return local_261;
      }
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Finished Loading Textures...\n");
      FUN_00452e60("ui_loading_data");
      uVar2 = FUN_0045b0b0(auStack_260);
      FUN_00452fb0(uVar2);
      FUN_00452ed0();
      *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
      *piVar4 = -1;
      *(undefined4 *)(param_1 + 0x1e4) = 1;
      if (DAT_008b8270 != 0) {
        cVar1 = FUN_0056fdc0(0x32);
        pcVar5 = "supported\n";
        if (cVar1 != '\0') goto LAB_00618393;
      }
      pcVar5 = "unsupported\n";
LAB_00618393:
      piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("L8 Format is ");
      (**(code **)(*piVar4 + 0x28))(pcVar5);
      return uVar7;
    }
    if (iVar6 == 5) {
      FUN_005bc5c0();
      FUN_00452e60("ui_loading_setting_data");
      goto LAB_006183fd;
    }
    if (iVar6 != 6) {
      if (iVar6 == 7) {
        *(undefined4 *)(param_1 + 0x1dc) = 8;
        return 0;
      }
      FUN_00453000(&DAT_007c0dd8);
      return 1;
    }
    FUN_00615e90();
    pcVar5 = "ui_finished";
  }
  FUN_00452e60(pcVar5);
LAB_006183fd:
  uVar2 = FUN_0045b0b0(local_25c);
  FUN_00452fb0(uVar2);
  FUN_00452ed0();
  *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
  return local_261;
}

