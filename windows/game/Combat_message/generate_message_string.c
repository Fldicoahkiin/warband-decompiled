// Combat_message::generate_message_string()  Windows 0x4dee00

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_004dee00(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_17c4;
  char local_17c0 [512];
  undefined1 local_15c0 [144];
  undefined1 local_1530 [144];
  undefined1 local_14a0 [144];
  undefined1 local_1410 [144];
  undefined1 local_1380 [144];
  undefined1 local_12f0 [144];
  undefined1 local_1260 [144];
  undefined1 local_11d0 [144];
  undefined1 local_1140 [144];
  undefined1 local_10b0 [144];
  undefined1 local_1020 [144];
  undefined1 local_f90 [144];
  undefined1 local_f00 [144];
  undefined1 local_e70 [144];
  undefined1 local_de0 [144];
  undefined1 local_d50 [144];
  undefined1 local_cc0 [144];
  undefined1 local_c30 [144];
  undefined1 local_ba0 [144];
  undefined1 local_b10 [144];
  undefined1 local_a80 [144];
  undefined1 local_9f0 [144];
  undefined1 local_960 [144];
  undefined1 local_8d0 [144];
  undefined1 local_840 [144];
  undefined1 local_7b0 [144];
  undefined1 local_720 [144];
  undefined1 local_690 [144];
  char local_600 [512];
  char local_400 [512];
  char local_200 [508];
  undefined4 uStack_4;
  
  uStack_4 = 0x4dee0a;
  local_600[0] = '\0';
  if (param_1[2] == 0) {
    local_400[0] = '\0';
    local_17c4 = 0;
    FUN_004dec60(local_400,&local_17c4);
    if (local_400[0] != '\0') {
      FUN_00452e60("ui_str_hear_me");
      pcVar5 = local_400;
      FUN_0045b0b0(local_960);
      uVar3 = FUN_00452f30(pcVar5);
      FUN_00404380(local_600,0x200,uVar3);
      FUN_00452ed0();
      if ((DAT_00dd8048 != 0) && (-1 < *param_1)) {
        uVar3 = FUN_00452f30(local_600);
        FUN_00404380(local_200,0x200,"[%s]: %s",uVar3);
        iVar4 = 0;
        do {
          pcVar5 = local_200 + iVar4;
          local_600[iVar4] = *pcVar5;
          iVar4 = iVar4 + 1;
        } while (*pcVar5 != '\0');
      }
    }
    goto LAB_004df723;
  }
  if (param_1[2] != 1) goto LAB_004df723;
  switch(param_1[3]) {
  case 0:
    FUN_00452e60("ui_hold_this_position_e_");
    FUN_0045b0b0(local_d50);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 1:
    FUN_00452e60("ui_follow_me_e_");
    FUN_0045b0b0(local_840);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 2:
    FUN_00452e60("ui_charge_e_");
    FUN_0045b0b0(local_8d0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 3:
    FUN_00452e60("ui_mount_horses_e_");
    FUN_0045b0b0(local_12f0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 4:
    FUN_00452e60("ui_dismount_e_");
    FUN_0045b0b0(local_720);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 5:
    FUN_00452e60("ui_advance_e_");
    FUN_0045b0b0(local_10b0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 6:
    FUN_00452e60("ui_fall_back_e_");
    FUN_0045b0b0(local_7b0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 7:
    FUN_00452e60("ui_stand_closer_e_");
    FUN_0045b0b0(local_11d0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 8:
    FUN_00452e60("ui_spread_out_e_");
    FUN_0045b0b0(local_b10);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 9:
    FUN_00452e60("ui_use_blunt_weapons_e_");
    FUN_0045b0b0(local_f90);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 10:
    FUN_00452e60("ui_use_any_weapon_e_");
    FUN_0045b0b0(local_690);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0xb:
    FUN_00452e60("ui_stand_ground_e_");
    FUN_0045b0b0(local_1410);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0xc:
    FUN_00452e60("ui_hold_fire_e_");
    FUN_0045b0b0(local_1140);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0xd:
    FUN_00452e60("ui_fire_at_will_e_");
    FUN_0045b0b0(local_1020);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0xe:
    FUN_00452e60("ui_retreat_e_");
    FUN_0045b0b0(local_c30);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0xf:
    FUN_00452e60("ui_use_melee_weapons_e_");
    FUN_0045b0b0(local_9f0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x10:
    FUN_00452e60("ui_use_ranged_weapons_e_");
    FUN_0045b0b0(local_e70);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x11:
    FUN_00452e60("ui_fire_at_my_command_e_");
    FUN_0045b0b0(local_15c0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x12:
    FUN_00452e60("ui_all_fire_now_e_");
    FUN_0045b0b0(local_1530);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x13:
    FUN_00452e60("ui_left_fire_now_e_");
    FUN_0045b0b0(local_14a0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x14:
    FUN_00452e60("ui_middle_fire_now_e_");
    FUN_0045b0b0(local_1380);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x15:
    FUN_00452e60("ui_right_fire_now_e_");
    FUN_0045b0b0(local_1260);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x16:
    FUN_00452e60("ui_form_1_row_e_");
    FUN_0045b0b0(local_f00);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x17:
    FUN_00452e60("ui_form_2_row_e_");
    FUN_0045b0b0(local_de0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x18:
    FUN_00452e60("ui_form_3_row_e_");
    FUN_0045b0b0(local_cc0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x19:
    FUN_00452e60("ui_form_4_row_e_");
    FUN_0045b0b0(local_ba0);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 0x1a:
    FUN_00452e60("ui_form_5_row_e_");
    FUN_0045b0b0(local_a80);
    pcVar2 = (char *)FUN_00452f30();
    pcVar5 = local_17c0;
    do {
      cVar1 = *pcVar2;
      *pcVar5 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  default:
    goto switchD_004dee37_default;
  }
  FUN_00452ed0();
switchD_004dee37_default:
  local_400[0] = '\0';
  local_17c4 = 1;
  FUN_004dec60(local_400,&local_17c4);
  if (((local_400[0] != '\0') &&
      (FUN_00404380(local_600,0x200,local_17c0,local_400), DAT_00dd8048 != 0)) && (-1 < *param_1)) {
    uVar3 = FUN_00452f30(local_600);
    FUN_00404380(local_200,0x200,"[%s]: %s",uVar3);
    iVar4 = 0;
    do {
      pcVar5 = local_200 + iVar4;
      local_600[iVar4] = *pcVar5;
      iVar4 = iVar4 + 1;
    } while (*pcVar5 != '\0');
  }
LAB_004df723:
  FUN_00452e60(local_600);
  return param_2;
}

