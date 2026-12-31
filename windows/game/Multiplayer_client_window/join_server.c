// Multiplayer_client_window::join_server(int const&)  Windows 0x5b92a0

void __thiscall FUN_005b92a0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined1 local_b60 [144];
  undefined1 local_ad0 [144];
  undefined4 local_a40 [36];
  undefined1 local_9b0 [144];
  undefined1 local_920 [144];
  undefined1 local_890 [144];
  undefined1 local_800 [2048];
  
  if (DAT_0087c338 == '\0') {
    FUN_004987e0();
  }
  DAT_0087c338 = 1;
  FUN_004536e0(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                         *param_2 * 4) + 0x364) + 0x20) + 0x2d0);
  FUN_00452fb0((void *)(param_1 + 0x214),local_a40);
  FUN_00452ed0();
  FUN_004536e0((void *)(param_1 + 0x214));
  FUN_004536e0(&DAT_02dab5d0);
  cVar1 = FUN_005666c0();
  if (cVar1 != '\0') {
    FUN_004536e0(&DAT_02dab5d0);
    puVar2 = (undefined4 *)FUN_00566720(local_9b0);
    FUN_00452fb0(&DAT_02dab5d0,puVar2);
    FUN_00452ed0();
    DAT_008b8041 = 1;
  }
  iVar12 = 0;
  if (0 < DAT_008b82a4) {
    puVar13 = &DAT_00dcf728;
    do {
      FUN_004536e0(puVar13);
      uVar3 = FUN_005667a0(local_9b0);
      cVar1 = FUN_004530d0(uVar3);
      FUN_00452ed0();
      if (cVar1 != '\0') {
        FUN_00452fb0(local_920,(undefined4 *)(&DAT_00dcf728 + iVar12 * 0x90));
        break;
      }
      iVar12 = iVar12 + 1;
      puVar13 = puVar13 + 0x90;
    } while (iVar12 < DAT_008b82a4);
  }
  cVar1 = FUN_00453140(param_1 + 0x214);
  if (cVar1 == '\0') {
    DAT_00dd817c = cVar1;
    uVar3 = FUN_00452f30();
    cVar1 = FUN_00573430(uVar3);
    if (cVar1 == '\0') {
      FUN_00452e60("ui_no");
      FUN_00452e60("ui_yes");
      FUN_00452e60("ui_download_module_question");
      param_1 = param_1 + 0x2a8;
      uVar3 = FUN_0045b0b0(local_a40);
      uVar4 = FUN_0045b0b0(local_ad0);
      uVar5 = FUN_0045b0b0(local_b60);
      FUN_00541890(uVar5,uVar4,uVar3,param_1);
      FUN_00452ed0();
      FUN_00452ed0();
    }
    else {
      FUN_00452e60("ui_no");
      FUN_00452e60("ui_yes");
      FUN_00452e60("ui_switch_to_module_question");
      param_1 = param_1 + 0x2a4;
      uVar3 = FUN_0045b0b0(local_b60);
      uVar4 = FUN_0045b0b0(local_ad0);
      uVar5 = FUN_0045b0b0(local_a40);
      FUN_00541890(uVar5,uVar4,uVar3,param_1);
      FUN_00452ed0();
      FUN_00452ed0();
    }
LAB_005b9a1d:
    FUN_00452ed0();
  }
  else {
    iVar12 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) + *param_2 * 4) + 0x364)
    ;
    if (*(int *)(*(int *)(iVar12 + 8) + 0x2d0) == DAT_008613c0) {
      if (*(int *)(*(int *)(iVar12 + 0xc) + 0x2d0) == DAT_008b8530) {
        FUN_00452e40(local_a40);
        cVar1 = FUN_00453050("Napoleonic Wars");
        if (cVar1 == '\0') {
          cVar1 = FUN_00453050("Viking Conquest");
          if (cVar1 == '\0') {
            pcVar16 = "serial_key";
          }
          else {
            pcVar16 = "serial_key_vc";
          }
        }
        else {
          pcVar16 = "serial_key_nw";
        }
        FUN_00488350(pcVar16,local_a40);
        cVar1 = FUN_00453050(&DAT_007c0dd8);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x2b4) = 0;
          *(undefined4 *)(param_1 + 0x20c) = 1;
        }
        else {
          puVar2 = (undefined4 *)(param_1 + 0x2e8);
          *puVar2 = 0xffffffff;
          FUN_00452e60("ui_cancel");
          FUN_00452e60("ui_ok");
          FUN_00452e60("ui_plase_enter_your_serial_key");
          FUN_00452e60("ui_serial_key_caption");
          param_1 = param_1 + 0x2ec;
          uVar3 = FUN_0045b0b0(local_9b0);
          uVar4 = FUN_0045b0b0(local_890);
          puVar14 = local_ad0;
          uVar5 = FUN_0045b0b0(local_b60);
          FUN_00584b50(uVar5,puVar14,uVar4,uVar3,param_1,puVar2);
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00452ed0();
          FUN_00551890(0);
        }
        FUN_00452ed0();
        goto LAB_005b9bac;
      }
      DAT_00dd817c = '\0';
      iVar12 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                                  *param_2 * 4) + 0x364) + 0xc) + 0x2d0);
      if (DAT_008b8530 < iVar12) {
        FUN_00452e60("ui_download_module_new_version_question");
        FUN_0045b0b0(local_b60);
        uVar3 = FUN_00452f30();
        FUN_00404380(local_800,0x800,uVar3);
        FUN_00452ed0();
        FUN_00452e60("ui_no");
        FUN_00452e60("ui_yes");
        FUN_00452e60(local_800);
        param_1 = param_1 + 0x2a8;
        uVar3 = FUN_0045b0b0(local_a40);
        uVar4 = FUN_0045b0b0(local_ad0);
        FUN_00541890(local_b60,uVar4,uVar3,param_1);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
      }
      if (iVar12 < DAT_008b8530) {
        FUN_00452e60("ui_download_module_old_version_question");
        iVar6 = DAT_008b853c % 10;
        iVar7 = (DAT_008b853c / 10) % 10;
        iVar8 = (DAT_008b853c / 100) % 10;
        iVar15 = DAT_008b853c / 1000;
        goto LAB_005b9967;
      }
    }
    else {
      DAT_00dd817c = '\0';
      iVar12 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x16c) + 0x1614) +
                                                  *param_2 * 4) + 0x364) + 8) + 0x2d0);
      if (0x496 < iVar12) {
        FUN_00452e60("ui_download_mb_new_version_question");
        uVar17 = 4;
        uVar5 = 7;
        uVar4 = 1;
        uVar3 = 1;
        iVar6 = iVar12 % 10;
        iVar7 = (iVar12 / 10) % 10;
        iVar8 = (iVar12 / 100) % 10;
        iVar15 = iVar12 / 1000;
        FUN_0045b0b0(local_b60);
        uVar3 = FUN_00452f30(iVar15,iVar8,iVar7,iVar6,uVar3,uVar4,uVar5,uVar17);
        FUN_00404380(local_800,0x800,uVar3);
        FUN_00452ed0();
        FUN_00452e60("ui_no");
        FUN_00452e60("ui_yes");
        FUN_00452e60(local_800);
        param_1 = param_1 + 0x2ac;
        uVar3 = FUN_0045b0b0(local_a40);
        uVar4 = FUN_0045b0b0(local_ad0);
        FUN_00541890(local_b60,uVar4,uVar3,param_1);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
      }
      if (iVar12 < 0x496) {
        FUN_00452e60("ui_download_mb_old_version_question");
        iVar6 = 4;
        iVar7 = 7;
        iVar8 = 1;
        iVar15 = 1;
LAB_005b9967:
        iVar9 = iVar12 % 10;
        iVar10 = (iVar12 / 10) % 10;
        iVar11 = (iVar12 / 100) % 10;
        iVar12 = iVar12 / 1000;
        FUN_0045b0b0(local_b60);
        uVar3 = FUN_00452f30(iVar12,iVar11,iVar10,iVar9,iVar15,iVar8,iVar7,iVar6);
        FUN_00404380(local_800,0x800,uVar3);
        FUN_00452ed0();
        FUN_00452e60(local_800);
        FUN_00452e60(&DAT_007c0dd8);
        FUN_00541820(local_b60,local_ad0);
        FUN_00452ed0();
        goto LAB_005b9a1d;
      }
    }
  }
  FUN_00551890(0);
LAB_005b9bac:
  FUN_00452ed0();
  return;
}

