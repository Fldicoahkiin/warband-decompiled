// Game_keys::get_control_description(int)  macOS 0x10098652c

void FUN_10098652c(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 local_1c0 [8];
  undefined1 *local_1b8;
  undefined1 local_1a8 [128];
  undefined1 local_128 [8];
  undefined1 *local_120;
  undefined1 local_110 [232];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(param_1,"unknown");
  switch(param_2) {
  case 0:
    FUN_100ab16ee(local_128,"ui_move_forward");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 1:
    FUN_100ab16ee(local_128,"ui_move_backward");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 2:
    FUN_100ab16ee(local_128,"ui_move_left");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 3:
    FUN_100ab16ee(local_128,"ui_move_right");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 4:
    FUN_100ab16ee(local_128,"ui_action");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 5:
    FUN_100ab16ee(local_128,"ui_jump");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 6:
    FUN_100ab16ee(local_128,"ui_attack");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 7:
    FUN_100ab16ee(local_128,"ui_defend");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 8:
    FUN_100ab16ee(local_128,"ui_kick");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 9:
    FUN_100ab16ee(local_128,"ui_use_ranged_weapon_as_melee");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 10:
    FUN_100ab16ee(local_128,"ui_equip_weapon_1");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0xb:
    FUN_100ab16ee(local_128,"ui_equip_weapon_2");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0xc:
    FUN_100ab16ee(local_128,"ui_equip_weapon_3");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0xd:
    FUN_100ab16ee(local_128,"ui_equip_weapon_4");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0xe:
    FUN_100ab16ee(local_128,"ui_equip_next_weapon");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0xf:
    FUN_100ab16ee(local_128,"ui_equip_next_shield");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x10:
    FUN_100ab16ee(local_128,"ui_drop_weapon");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x11:
    FUN_100ab16ee(local_128,"ui_sheath_weapon");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x12:
    FUN_100ab16ee(local_128,"ui_leave_location_retreat");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x13:
    FUN_100ab16ee(local_128,"ui_zoom");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x14:
    FUN_100ab16ee(local_128,"ui_view_outfit");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x15:
    FUN_100ab16ee(local_128,"ui_toggle_first_person_view");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x16:
    FUN_100ab16ee(local_128,"ui_view_orders");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x17:
    FUN_100ab16ee(local_128,"ui_order_1");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x18:
    FUN_100ab16ee(local_128,"ui_order_2");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x19:
    FUN_100ab16ee(local_128,"ui_order_3");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x1a:
    FUN_100ab16ee(local_128,"ui_order_4");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x1b:
    FUN_100ab16ee(local_128,"ui_order_5");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x1c:
    FUN_100ab16ee(local_128,"ui_order_6");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x1d:
    FUN_100ab16ee(local_128,"ui_everyone_control");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x1e:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,1);
    goto LAB_100986d4e;
  case 0x1f:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,2);
    goto LAB_100986d4e;
  case 0x20:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,3);
    goto LAB_100986d4e;
  case 0x21:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,4);
    goto LAB_100986d4e;
  case 0x22:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,5);
    goto LAB_100986d4e;
  case 0x23:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,6);
    goto LAB_100986d4e;
  case 0x24:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,7);
    goto LAB_100986d4e;
  case 0x25:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,8);
    goto LAB_100986d4e;
  case 0x26:
    FUN_100ab16ee(local_1c0,"ui_group_value_control");
    lVar1 = FUN_100919c3a(&DAT_1014652a0,local_1c0);
    lVar3 = lVar1 + 8;
    if (*(long *)(lVar1 + 8) != 0) {
      lVar3 = *(long *)(lVar1 + 8);
    }
    FUN_1008ee48e(local_128,0x100,lVar3,9);
LAB_100986d4e:
    if (local_1b8 != local_1a8) {
      _free(local_1b8);
    }
    FUN_100ab186c(param_1,local_128);
    goto switchD_100986574_default;
  case 0x27:
    FUN_100ab16ee(local_128,"ui_others_control");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x28:
    FUN_100ab16ee(local_128,"ui_everyone_around_control");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x29:
    FUN_100ab16ee(local_128,"ui_multiplayer_message_all");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2a:
    FUN_100ab16ee(local_128,"ui_multiplayer_message_team");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2b:
    FUN_100ab16ee(local_128,"ui_character_window");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2c:
    FUN_100ab16ee(local_128,"ui_inventory_window");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2d:
    FUN_100ab16ee(local_128,"ui_party_window");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2e:
    FUN_100ab16ee(local_128,"ui_quests_window");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x2f:
    FUN_100ab16ee(local_128,"ui_game_log_window");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x30:
    FUN_100ab16ee(local_128,"ui_quick_save");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x31:
    FUN_100ab16ee(local_128,"ui_crouch");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x32:
    FUN_100ab16ee(local_128,"ui_order_7");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  case 0x33:
    FUN_100ab16ee(local_128,"ui_order_8");
    uVar2 = FUN_100919c3a(&DAT_1014652a0,local_128);
    break;
  default:
    goto switchD_100986574_default;
  }
  FUN_100ab1816(param_1,uVar2);
  if (local_120 != local_110) {
    _free(local_120);
  }
switchD_100986574_default:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

