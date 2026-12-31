// Combat_message::generate_message_string()  macOS 0x100aaa0b8

void FUN_100aaa0b8(int *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  ulong local_d08;
  undefined2 local_d00;
  undefined4 local_cfc;
  undefined8 local_afc;
  undefined8 local_af4;
  undefined4 local_aec;
  undefined8 local_ae8;
  undefined1 local_ae0 [8];
  undefined1 *local_ad8;
  int local_acc;
  undefined1 local_ac8 [128];
  uint local_a48 [128];
  uint local_848 [2];
  undefined1 *local_840;
  undefined1 local_830 [488];
  ulong local_648;
  undefined1 local_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar6 = param_1[2];
  uVar8 = 0xffffffff;
  if (uVar6 < 2) {
    uVar8 = 0xffddee88;
  }
  local_648 = local_648 & 0xffffffffffffff00;
  if (uVar6 == 1) {
    switch(param_1[3]) {
    case 0:
      FUN_100ab16ee(local_848,"ui_hold_this_position_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 1:
      FUN_100ab16ee(local_848,"ui_follow_me_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 2:
      FUN_100ab16ee(local_848,"ui_charge_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 3:
      FUN_100ab16ee(local_848,"ui_mount_horses_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 4:
      FUN_100ab16ee(local_848,"ui_dismount_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 5:
      FUN_100ab16ee(local_848,"ui_advance_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 6:
      FUN_100ab16ee(local_848,"ui_fall_back_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 7:
      FUN_100ab16ee(local_848,"ui_stand_closer_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 8:
      FUN_100ab16ee(local_848,"ui_spread_out_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 9:
      FUN_100ab16ee(local_848,"ui_use_blunt_weapons_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 10:
      FUN_100ab16ee(local_848,"ui_use_any_weapon_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0xb:
      FUN_100ab16ee(local_848,"ui_stand_ground_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0xc:
      FUN_100ab16ee(local_848,"ui_hold_fire_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0xd:
      FUN_100ab16ee(local_848,"ui_fire_at_will_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0xe:
      FUN_100ab16ee(local_848,"ui_retreat_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0xf:
      FUN_100ab16ee(local_848,"ui_use_melee_weapons_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x10:
      FUN_100ab16ee(local_848,"ui_use_ranged_weapons_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x11:
      FUN_100ab16ee(local_848,"ui_fire_at_my_command_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x12:
      FUN_100ab16ee(local_848,"ui_all_fire_now_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x13:
      FUN_100ab16ee(local_848,"ui_left_fire_now_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x14:
      FUN_100ab16ee(local_848,"ui_middle_fire_now_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x15:
      FUN_100ab16ee(local_848,"ui_right_fire_now_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x16:
      FUN_100ab16ee(local_848,"ui_form_1_row_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x17:
      FUN_100ab16ee(local_848,"ui_form_2_row_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x18:
      FUN_100ab16ee(local_848,"ui_form_3_row_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x19:
      FUN_100ab16ee(local_848,"ui_form_4_row_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    case 0x1a:
      FUN_100ab16ee(local_848,"ui_form_5_row_e_");
      lVar2 = FUN_100919c3a(&DAT_1014652a0,local_848);
      break;
    default:
      goto switchD_100aaa20a_default;
    }
    pcVar5 = (char *)(lVar2 + 8);
    if (*(char **)(lVar2 + 8) != (char *)0x0) {
      pcVar5 = *(char **)(lVar2 + 8);
    }
    _strcpy((char *)&local_d08,pcVar5);
    if (local_840 != local_830) {
      _free(local_840);
    }
switchD_100aaa20a_default:
    local_848[0] = local_848[0] & 0xffffff00;
    local_a48[0] = 1;
    FUN_100aaaab0(param_1,local_848);
    if ((((char)local_848[0] != '\0') &&
        (FUN_1008ee48e(&local_648,0x200,&local_d08,local_848), DAT_101464ca8 != 0)) &&
       (-1 < (long)*param_1)) {
      puVar3 = (undefined8 *)(&DAT_1018560e8)[(long)*param_1 * 0x2079];
      if (puVar3 == (undefined8 *)0x0) {
        puVar3 = &DAT_1018560e8 + (long)*param_1 * 0x2079;
      }
      puVar7 = local_a48;
      goto LAB_100aaa72e;
    }
  }
  else if (uVar6 == 0) {
    local_d08 = local_d08 & 0xffffffffffffff00;
    local_848[0] = 0;
    FUN_100aaaab0(param_1,&local_d08);
    if ((char)local_d08 == '\0') goto LAB_100aaa752;
    FUN_100ab16ee(local_848,"ui_str_hear_me");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_848);
    lVar2 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar2 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(&local_648,0x200,lVar2,&local_d08);
    if (local_840 != local_830) {
      _free(local_840);
    }
    if ((DAT_101464ca8 == 0) || ((long)*param_1 < 0)) goto LAB_100aaa752;
    puVar3 = (undefined8 *)(&DAT_1018560e8)[(long)*param_1 * 0x2079];
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = &DAT_1018560e8 + (long)*param_1 * 0x2079;
    }
    puVar7 = local_848;
LAB_100aaa72e:
    FUN_1008ee48e(puVar7,0x200,"[%s]: %s",puVar3,&local_648);
    _strcpy((char *)&local_648,(char *)puVar7);
  }
LAB_100aaa752:
  FUN_100ab16ee(local_ae0,&local_648);
  if ((0 < local_acc) && (DAT_101465048 != '\0')) {
    if ((DAT_101464ca8 == 1) ||
       ((-1 < param_1[1] && (*(int *)(DAT_1018450c8 + 0xd0) == param_1[1])))) {
      local_648 = CONCAT44(local_648._4_4_,uVar8);
      FUN_100a1fcde(local_ae0,&local_648,0);
      if (DAT_101465048 == '\0') goto LAB_100aaa984;
    }
    if ((0 < *param_1) && ((DAT_101464ca8 | 1) == 3)) {
      local_cfc = 0;
      local_ae8 = 0xbff0000000000000;
      local_aec = 0;
      local_afc = 0;
      local_d08 = (ulong)DAT_10145c420;
      DAT_10145c420 = DAT_10145c420 + 1;
      local_d00 = 0x28;
      local_af4 = 0x100000000;
      local_58 = local_640;
      local_648 = 0x2ee000000000;
      local_60 = (void *)0x0;
      local_48 = 0;
      local_50 = 0;
      FUN_1008e7a92(&local_648,param_1,&DAT_10145c120,&DAT_100b4d918);
      FUN_1008dac90(&local_648,param_1 + 2,&DAT_100b4d9f0,&DAT_100b4d9f4);
      puVar7 = (uint *)(param_1 + 0x23);
      FUN_1008dac90(&local_648,puVar7,&DAT_100b4d9f8,&DAT_100b4d9fc);
      if (*puVar7 != 0) {
        piVar4 = param_1 + 3;
        uVar6 = 0;
        do {
          local_848[0] = 0x20;
          local_a48[0] = 0;
          FUN_1008e7a92(&local_648,piVar4,local_848,local_a48);
          piVar4 = piVar4 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *puVar7);
      }
      FUN_10091a282(&local_d08,&local_648);
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
        local_60 = (void *)0x0;
      }
      FUN_10090a00e(&DAT_101846f28 + (long)*param_1 * 0x40f2,&local_d08);
    }
  }
LAB_100aaa984:
  if (local_ad8 != local_ac8) {
    _free(local_ad8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

