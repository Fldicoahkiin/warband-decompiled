// Game_keys::get_control_description(int)  Windows 0x581af0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00581af0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_1e40 [256];
  undefined1 local_1d40 [144];
  undefined1 local_1cb0 [144];
  undefined1 local_1c20 [144];
  undefined1 local_1b90 [144];
  undefined1 local_1b00 [144];
  undefined1 local_1a70 [144];
  undefined1 local_19e0 [144];
  undefined1 local_1950 [144];
  undefined1 local_18c0 [144];
  undefined1 local_1830 [144];
  undefined1 local_17a0 [144];
  undefined1 local_1710 [144];
  undefined1 local_1680 [144];
  undefined1 local_15f0 [144];
  undefined1 local_1560 [144];
  undefined1 local_14d0 [144];
  undefined1 local_1440 [144];
  undefined1 local_13b0 [144];
  undefined1 local_1320 [144];
  undefined1 local_1290 [144];
  undefined1 local_1200 [144];
  undefined1 local_1170 [144];
  undefined1 local_10e0 [144];
  undefined1 local_1050 [144];
  undefined1 local_fc0 [144];
  undefined1 local_f30 [144];
  undefined1 local_ea0 [144];
  undefined1 local_e10 [144];
  undefined1 local_d80 [144];
  undefined1 local_cf0 [144];
  undefined1 local_c60 [144];
  undefined1 local_bd0 [144];
  undefined1 local_b40 [144];
  undefined1 local_ab0 [144];
  undefined1 local_a20 [144];
  undefined1 local_990 [144];
  undefined1 local_900 [144];
  undefined1 local_870 [144];
  undefined1 local_7e0 [144];
  undefined1 local_750 [144];
  undefined1 local_6c0 [144];
  undefined1 local_630 [144];
  undefined1 local_5a0 [144];
  undefined1 local_510 [144];
  undefined1 local_480 [144];
  undefined1 local_3f0 [144];
  undefined1 local_360 [144];
  undefined1 local_2d0 [144];
  undefined1 local_240 [144];
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [140];
  undefined4 uStack_4;
  
  uStack_4 = 0x581afa;
  FUN_00452e60("unknown");
  switch(param_2) {
  case 0:
    FUN_00452e60("ui_move_forward");
    uVar1 = FUN_0045b0b0(local_ea0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 1:
    FUN_00452e60("ui_move_backward");
    uVar1 = FUN_0045b0b0(local_90);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 2:
    FUN_00452e60("ui_move_left");
    uVar1 = FUN_0045b0b0(local_1c20);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 3:
    FUN_00452e60("ui_move_right");
    uVar1 = FUN_0045b0b0(local_240);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 4:
    FUN_00452e60("ui_action");
    uVar1 = FUN_0045b0b0(local_1b00);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 5:
    FUN_00452e60("ui_jump");
    uVar1 = FUN_0045b0b0(local_d80);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 6:
    FUN_00452e60("ui_attack");
    uVar1 = FUN_0045b0b0(local_6c0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 7:
    FUN_00452e60("ui_defend");
    uVar1 = FUN_0045b0b0(local_c60);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 8:
    FUN_00452e60("ui_kick");
    uVar1 = FUN_0045b0b0(local_18c0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 9:
    FUN_00452e60("ui_use_ranged_weapon_as_melee");
    uVar1 = FUN_0045b0b0(local_17a0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 10:
    FUN_00452e60("ui_equip_weapon_1");
    uVar1 = FUN_0045b0b0(local_360);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0xb:
    FUN_00452e60("ui_equip_weapon_2");
    uVar1 = FUN_0045b0b0(local_1680);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0xc:
    FUN_00452e60("ui_equip_weapon_3");
    uVar1 = FUN_0045b0b0(local_b40);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0xd:
    FUN_00452e60("ui_equip_weapon_4");
    uVar1 = FUN_0045b0b0(local_1560);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0xe:
    FUN_00452e60("ui_equip_next_weapon");
    uVar1 = FUN_0045b0b0(local_5a0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0xf:
    FUN_00452e60("ui_equip_next_shield");
    uVar1 = FUN_0045b0b0(local_1440);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x10:
    FUN_00452e60("ui_drop_weapon");
    uVar1 = FUN_0045b0b0(local_a20);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x11:
    FUN_00452e60("ui_sheath_weapon");
    uVar1 = FUN_0045b0b0(local_1320);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x12:
    FUN_00452e60("ui_leave_location_retreat");
    uVar1 = FUN_0045b0b0(local_120);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x13:
    FUN_00452e60("ui_zoom");
    uVar1 = FUN_0045b0b0(local_1200);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x14:
    FUN_00452e60("ui_view_outfit");
    uVar1 = FUN_0045b0b0(local_900);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x15:
    FUN_00452e60("ui_toggle_first_person_view");
    uVar1 = FUN_0045b0b0(local_10e0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x16:
    FUN_00452e60("ui_view_orders");
    uVar1 = FUN_0045b0b0(local_1b90);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x17:
    FUN_00452e60("ui_order_1");
    uVar1 = FUN_0045b0b0(local_1a70);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x18:
    FUN_00452e60("ui_order_2");
    uVar1 = FUN_0045b0b0(local_1950);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x19:
    FUN_00452e60("ui_order_3");
    uVar1 = FUN_0045b0b0(local_1830);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1a:
    FUN_00452e60("ui_order_4");
    uVar1 = FUN_0045b0b0(local_1710);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1b:
    FUN_00452e60("ui_order_5");
    uVar1 = FUN_0045b0b0(local_15f0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1c:
    FUN_00452e60("ui_order_6");
    uVar1 = FUN_0045b0b0(local_14d0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1d:
    FUN_00452e60("ui_everyone_control");
    uVar1 = FUN_0045b0b0(local_1170);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1e:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 1;
    FUN_0045b0b0(local_1050);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x1f:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 2;
    FUN_0045b0b0(local_f30);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x20:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 3;
    FUN_0045b0b0(local_e10);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x21:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 4;
    FUN_0045b0b0(local_cf0);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x22:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 5;
    FUN_0045b0b0(local_bd0);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x23:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 6;
    FUN_0045b0b0(local_ab0);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x24:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 7;
    FUN_0045b0b0(local_990);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x25:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 8;
    FUN_0045b0b0(local_870);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x26:
    FUN_00452e60("ui_group_value_control");
    uVar1 = 9;
    FUN_0045b0b0(local_750);
    uVar1 = FUN_00452f30(uVar1);
    FUN_00404380(local_1e40,0x100,uVar1);
    break;
  case 0x27:
    FUN_00452e60("ui_others_control");
    uVar1 = FUN_0045b0b0(local_510);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x28:
    FUN_00452e60("ui_everyone_around_control");
    uVar1 = FUN_0045b0b0(local_630);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x29:
    FUN_00452e60("ui_multiplayer_message_all");
    uVar1 = FUN_0045b0b0(local_3f0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2a:
    FUN_00452e60("ui_multiplayer_message_team");
    uVar1 = FUN_0045b0b0(local_2d0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2b:
    FUN_00452e60("ui_character_window");
    uVar1 = FUN_0045b0b0(local_480);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2c:
    FUN_00452e60("ui_inventory_window");
    uVar1 = FUN_0045b0b0(local_fc0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2d:
    FUN_00452e60("ui_party_window");
    uVar1 = FUN_0045b0b0(local_7e0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2e:
    FUN_00452e60("ui_quests_window");
    uVar1 = FUN_0045b0b0(local_1d40);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2f:
    FUN_00452e60("ui_game_log_window");
    uVar1 = FUN_0045b0b0(local_1cb0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x30:
    FUN_00452e60("ui_quick_save");
    uVar1 = FUN_0045b0b0(local_1b0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x31:
    FUN_00452e60("ui_crouch");
    uVar1 = FUN_0045b0b0(local_19e0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x32:
    FUN_00452e60("ui_order_7");
    uVar1 = FUN_0045b0b0(local_13b0);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  case 0x33:
    FUN_00452e60("ui_order_8");
    uVar1 = FUN_0045b0b0(local_1290);
    FUN_00452fb0(uVar1);
    FUN_00452ed0();
    return param_1;
  default:
    return param_1;
  }
  FUN_00452ed0();
  FUN_00453000(local_1e40);
  return param_1;
}

