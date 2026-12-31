// Profile_window::check(float)  Windows 0x614cc0

void __fastcall FUN_00614cc0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 uStack_e14;
  undefined4 uStack_e0c;
  undefined4 uStack_dfc;
  undefined1 auStack_df8 [4];
  undefined4 local_df4;
  undefined1 local_df0 [240];
  undefined1 auStack_d00 [4];
  undefined1 auStack_cfc [4];
  undefined1 auStack_cf8 [8];
  undefined1 local_cf0 [128];
  undefined1 auStack_c70 [4];
  undefined1 auStack_c6c [4];
  undefined1 auStack_c68 [140];
  undefined1 auStack_bdc [4];
  undefined1 auStack_bd8 [8];
  undefined1 local_bd0 [132];
  undefined1 auStack_b4c [4];
  undefined1 auStack_b48 [144];
  undefined1 auStack_ab8 [296];
  undefined1 local_990 [144];
  undefined1 local_900 [288];
  undefined1 local_7e0 [144];
  undefined1 local_750 [144];
  undefined1 local_6c0 [144];
  undefined1 local_630 [144];
  undefined1 local_5a0 [432];
  undefined1 local_3f0 [576];
  undefined1 local_1b0 [408];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if ((DAT_02dabe90 & 1) == 0) {
    DAT_02dabe90 = DAT_02dabe90 | 1;
    DAT_02dabe8c = DAT_0086cd80;
  }
  if ((DAT_02dabe90 & 2) == 0) {
    DAT_02dabe90 = DAT_02dabe90 | 2;
    DAT_02dabe88 = DAT_0086cd84;
  }
  if ((DAT_02dabe8c != DAT_0086cd80) || (DAT_02dabe88 != DAT_0086cd84)) {
    uStack_e14 = *(undefined4 *)(param_1 + 0x204);
    uStack_e0c = (char *)0x1;
    local_df4 = DAT_00dd9bc4;
    FUN_005ceb00();
    DAT_02dabe8c = DAT_0086cd80;
    DAT_02dabe88 = DAT_0086cd84;
  }
  puVar12 = (undefined4 *)0x0;
  if (DAT_0087c370 == 0) {
    uStack_e0c = (char *)0x10000;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x158) + 0x58))();
    if (cVar1 != '\0') {
      DAT_00dd9cc0 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
      FUN_005dbe90();
      return;
    }
    uStack_e14 = 0x10000;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x58))();
    if (cVar1 != '\0') {
      puVar15 = (undefined4 *)(param_1 + 0x164);
      *puVar15 = 0xffffffff;
      puVar2 = (undefined4 *)FUN_00623e32();
      if (puVar2 != (undefined4 *)0x0) {
        puVar12 = puVar2 + 1;
        *puVar2 = 2;
        _vector_constructor_iterator_(puVar12,0x90,2,FUN_00452e40);
      }
      FUN_00452e60("ui_male");
      puVar2 = (undefined4 *)FUN_0045b0b0(auStack_df8);
      FUN_00452fb0(puVar12,puVar2);
      FUN_00452ed0();
      FUN_00452e60("ui_female");
      puVar2 = (undefined4 *)FUN_0045b0b0(auStack_df8);
      FUN_00452fb0(puVar12 + 0x24,puVar2);
      FUN_00452ed0();
      FUN_00452e60("New_Player");
      uStack_dfc = 2;
      FUN_00452e60("ui_gender");
      FUN_00452e60("ui_cancel");
      FUN_00452e60("ui_ok");
      FUN_00452e60("ui_enter_username");
      FUN_00452e60("ui_new_profile");
      iVar7 = param_1 + 0x200;
      param_1 = param_1 + 0x170;
      puVar2 = &uStack_dfc;
      uVar3 = FUN_0045b0b0(auStack_bd8);
      puVar14 = auStack_ab8;
      uVar4 = FUN_0045b0b0(auStack_b48);
      uVar5 = FUN_0045b0b0(auStack_cf8);
      puVar13 = auStack_c68;
      uVar6 = FUN_0045b0b0(auStack_df8);
      FUN_00584230(uVar6,puVar13,uVar5,uVar4,puVar14,uVar3,puVar12,puVar2,puVar15,param_1,iVar7);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00551890(0);
      FUN_00452ed0();
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x150) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      puVar15 = (undefined4 *)(param_1 + 0x168);
      *puVar15 = 0xffffffff;
      puVar2 = (undefined4 *)FUN_00623e32();
      if (puVar2 != (undefined4 *)0x0) {
        puVar12 = puVar2 + 1;
        *puVar2 = 2;
        _vector_constructor_iterator_(puVar12,0x90,2,FUN_00452e40);
      }
      FUN_00452e60("ui_male");
      puVar2 = (undefined4 *)FUN_0045b0b0(&uStack_dfc);
      FUN_00452fb0(puVar12,puVar2);
      FUN_00452ed0();
      FUN_00452e60("ui_female");
      puVar2 = (undefined4 *)FUN_0045b0b0(&uStack_dfc);
      FUN_00452fb0(puVar12 + 0x24,puVar2);
      FUN_00452ed0();
      puVar2 = (undefined4 *)(param_1 + 0x200);
      *puVar2 = *(undefined4 *)(DAT_00dd9cc0 * 0x100 + 0x90 + DAT_00dd9cc8);
      FUN_00452e60("ui_gender");
      FUN_00452e60("ui_cancel");
      FUN_00452e60("ui_ok");
      FUN_00452e60("ui_enter_username");
      FUN_00452e60("ui_edit_profile");
      iVar7 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
      iVar7 = iVar7 * 0x100 + DAT_00dd9cc8;
      param_1 = param_1 + 0x170;
      puVar14 = auStack_df8 + -0xc;
      uVar3 = FUN_0045b0b0(auStack_bdc);
      uVar4 = FUN_0045b0b0(auStack_b4c);
      uVar5 = FUN_0045b0b0(auStack_cfc);
      puVar13 = auStack_c6c;
      uVar6 = FUN_0045b0b0(&uStack_dfc);
      FUN_00584230(uVar6,puVar13,uVar5,uVar4,iVar7,uVar3,puVar12,puVar14,puVar15,param_1,puVar2);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      uStack_8 = 0;
      FUN_00551890();
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x154) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      puVar12 = (undefined4 *)(param_1 + 0x16c);
      *puVar12 = 0xffffffff;
      FUN_00452e60("ui_no");
      FUN_00452e60("ui_yes");
      FUN_00452e60("ui_confirmation");
      uVar3 = FUN_0045b0b0(auStack_d00);
      uVar4 = FUN_0045b0b0(auStack_c70);
      uVar5 = FUN_0045b0b0(auStack_df8 + -8);
      FUN_00541890(uVar5,uVar4,uVar3,puVar12);
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00551890(0);
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 1;
      FUN_00584800();
      *(undefined4 *)(DAT_00dd9b58 + 0x18) = 0x19;
      uStack_10 = 0x1a;
      FUN_00551890();
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x58))(0x10000);
    if (cVar1 != '\0') {
      DAT_00dd8048 = 3;
      FUN_00584800();
      *(undefined4 *)(DAT_00dd9b5c + 0x18) = 0x19;
      uStack_14 = 0x1b;
      FUN_00551890();
      return;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x58))(0x10000);
    iVar7 = DAT_00dd9cc8;
    if (cVar1 != '\0') {
      FUN_0053fe40(0xdd9af0);
      iVar7 = DAT_008b82a0;
      if (DAT_008b82a0 != 0) {
        FUN_0054dab0();
        FUN_00624159(iVar7);
        DAT_008b82a0 = 0;
      }
      uStack_18 = 4;
      FUN_00551890();
      return;
    }
    if (*(int *)(param_1 + 0x16c) == 0) {
      iVar8 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
      FUN_005fae10(&uStack_e14,iVar8 * 0x100 + iVar7);
      FUN_00584800();
      uStack_e14 = (**(code **)(**(int **)(param_1 + 0x158) + 0x44))();
      (**(code **)(**(int **)(param_1 + 0x158) + 0xf8))(&uStack_e14);
      uVar9 = DAT_00dd9ccc - DAT_00dd9cc8 >> 8;
      if (uVar9 <= DAT_00dd9cc0) {
        DAT_00dd9cc0 = DAT_00dd9cc0 - 1;
      }
      if (uVar9 == 0) {
        (**(code **)(**(int **)(param_1 + 0x154) + 0xe0))();
        (**(code **)(**(int **)(param_1 + 0x148) + 0xe0))();
        (**(code **)(**(int **)(param_1 + 0x14c) + 0xe0))();
        (**(code **)(**(int **)(param_1 + 0x150) + 0xe0))();
      }
      FUN_005dbe90();
      *(undefined4 *)(param_1 + 0x16c) = 0xffffffff;
      return;
    }
    if ((*(int *)(param_1 + 0x164) == 0) || (*(int *)(param_1 + 0x168) == 0)) {
      puVar12 = (undefined4 *)(param_1 + 0x170);
      FUN_00454150();
      if (0 < *(int *)(param_1 + 0x17c)) {
        cVar1 = FUN_004dcf50(puVar12);
        if (cVar1 == '\0') {
          uStack_e14 = 0xffffffff;
          FUN_00452e60("ui_invalid_username");
          puVar14 = auStack_df8 + -0x1d;
          puVar12 = &uStack_e14;
          uVar3 = FUN_0045b0b0(&uStack_e0c);
          FUN_00462a70(uVar3,puVar12,puVar14);
          FUN_00452ed0();
        }
        else {
          if (*(int *)(param_1 + 0x164) == 0) {
            uVar3 = FUN_005b72f0(puVar12,param_1 + 0x200);
            FUN_0047cf40(uVar3);
            FUN_0047bf50();
            DAT_00dd9cc0 = (DAT_00dd9ccc - DAT_00dd9cc8 >> 8) - 1;
            iVar7 = 0;
            do {
              iVar8 = *(int *)(DAT_008b82a0 + 0x140f0);
              iVar10 = *(int *)(param_1 + 0x200) * 0x1f9 + iVar7;
              iVar11 = DAT_00dd9cc0 * 0x20 + iVar7;
              *(undefined4 *)(DAT_00dd9cc8 + 0x98 + iVar11 * 8) =
                   *(undefined4 *)(iVar8 + 0x15a8 + iVar10 * 8);
              iVar7 = iVar7 + 1;
              *(undefined4 *)(DAT_00dd9cc8 + 0x9c + iVar11 * 8) =
                   *(undefined4 *)(iVar8 + 0x15ac + iVar10 * 8);
            } while (iVar7 < 4);
          }
          else {
            FUN_00452fb0((void *)(DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8),puVar12);
            *(undefined4 *)(DAT_00dd9cc0 * 0x100 + 0x90 + DAT_00dd9cc8) =
                 *(undefined4 *)(param_1 + 0x200);
          }
          *(uint *)(DAT_00dd9b6c + 4) = (*(int *)(param_1 + 0x164) != 0) + 1;
          *(int *)(DAT_00dd9b6c + 0x14) = *(int *)(param_1 + 0x200) + 1;
          *(undefined4 *)(DAT_00dd9b6c + 0x18) = 0x19;
          FUN_00551890(0x1f);
        }
      }
      *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
    }
    return;
  }
  switch(DAT_0087c370) {
  case 2:
    uStack_e0c = "ui_error_server_full";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_630;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614db1;
    FUN_0045b0b0();
    uStack_e14 = 0x614dbd;
    FUN_00541820();
    uStack_e0c = (char *)0x614dc9;
    FUN_00452ed0();
    break;
  case 3:
    uStack_e0c = "ui_error_server_full_for_non_private";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_3f0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614e1c;
    FUN_0045b0b0();
    uStack_e14 = 0x614e28;
    FUN_00541820();
    uStack_e0c = (char *)0x614e34;
    FUN_00452ed0();
    break;
  case 4:
    uStack_e0c = "ui_error_server_password_incorrect";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_1b0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614e87;
    FUN_0045b0b0();
    uStack_e14 = 0x614e93;
    FUN_00541820();
    uStack_e0c = (char *)0x614e9f;
    FUN_00452ed0();
    break;
  case 5:
    uStack_e0c = "ui_error_incorrect_authorization_key";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_6c0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614fc8;
    FUN_0045b0b0();
    uStack_e14 = 0x614fd4;
    FUN_00541820();
    uStack_e0c = (char *)0x614fe0;
    FUN_00452ed0();
    break;
  case 6:
    uStack_e0c = "ui_error_incorrect_serial";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_900;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614ef2;
    FUN_0045b0b0();
    uStack_e14 = 0x614efe;
    FUN_00541820();
    uStack_e0c = (char *)0x614f0a;
    FUN_00452ed0();
    break;
  case 7:
    uStack_e0c = "ui_error_username_taken";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_750;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x615109;
    FUN_0045b0b0();
    uStack_e14 = 0x615115;
    FUN_00541820();
    uStack_e0c = (char *)0x615121;
    FUN_00452ed0();
    break;
  case 8:
    uStack_e0c = "ui_unable_to_connect_to_server";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_990;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x61509e;
    FUN_0045b0b0();
    uStack_e14 = 0x6150aa;
    FUN_00541820();
    uStack_e0c = (char *)0x6150b6;
    FUN_00452ed0();
    break;
  case 9:
    uStack_e0c = "ui_connection_to_server_is_lost";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_bd0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x615174;
    FUN_0045b0b0();
    uStack_e14 = 0x615180;
    FUN_00541820();
    uStack_e0c = (char *)0x61518c;
    FUN_00452ed0();
    break;
  case 10:
    uStack_e0c = "ui_unable_to_connect_to_server";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_df0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x615241;
    FUN_0045b0b0();
    uStack_e14 = 0x61524d;
    FUN_00541820();
    uStack_e0c = (char *)0x615259;
    FUN_00452ed0();
    break;
  case 0xb:
    uStack_e0c = "ui_error_banned_from_server";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_5a0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x615033;
    FUN_0045b0b0();
    uStack_e14 = 0x61503f;
    FUN_00541820();
    uStack_e0c = (char *)0x61504b;
    FUN_00452ed0();
    break;
  case 0xc:
    uStack_e0c = "ui_kicked_from_server";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_cf0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x6151df;
    FUN_0045b0b0();
    uStack_e14 = 0x6151eb;
    FUN_00541820();
    uStack_e0c = (char *)0x6151f7;
    FUN_00452ed0();
    break;
  case 0xd:
    uStack_e0c = "ui_error_incorrect_username_or_password";
    FUN_00452e60();
    uStack_e0c = "ui_error";
    FUN_00452e60();
    uStack_e0c = local_7e0;
    uStack_e0c = (char *)FUN_0045b0b0();
    uStack_e14 = 0x614f5d;
    FUN_0045b0b0();
    uStack_e14 = 0x614f69;
    FUN_00541820();
    uStack_e0c = (char *)0x614f75;
    FUN_00452ed0();
    break;
  default:
    goto switchD_00614d63_default;
  }
  uStack_e0c = (char *)0x615262;
  FUN_00452ed0();
  uStack_e0c = (char *)0x0;
  FUN_0054f830();
switchD_00614d63_default:
  DAT_0087c370 = 0;
  return;
}

