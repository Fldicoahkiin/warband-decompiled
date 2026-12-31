// Game_keys::get_control_description(int)  Windows 0x581af0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void * FUN_00581af0(void *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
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
    puVar1 = (undefined4 *)FUN_0045b0b0(local_ea0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 1:
    FUN_00452e60("ui_move_backward");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_90);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 2:
    FUN_00452e60("ui_move_left");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1c20);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 3:
    FUN_00452e60("ui_move_right");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_240);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 4:
    FUN_00452e60("ui_action");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1b00);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 5:
    FUN_00452e60("ui_jump");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_d80);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 6:
    FUN_00452e60("ui_attack");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_6c0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 7:
    FUN_00452e60("ui_defend");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_c60);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 8:
    FUN_00452e60("ui_kick");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_18c0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 9:
    FUN_00452e60("ui_use_ranged_weapon_as_melee");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_17a0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 10:
    FUN_00452e60("ui_equip_weapon_1");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_360);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0xb:
    FUN_00452e60("ui_equip_weapon_2");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1680);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0xc:
    FUN_00452e60("ui_equip_weapon_3");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_b40);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0xd:
    FUN_00452e60("ui_equip_weapon_4");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1560);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0xe:
    FUN_00452e60("ui_equip_next_weapon");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_5a0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0xf:
    FUN_00452e60("ui_equip_next_shield");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1440);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x10:
    FUN_00452e60("ui_drop_weapon");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_a20);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x11:
    FUN_00452e60("ui_sheath_weapon");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1320);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x12:
    FUN_00452e60("ui_leave_location_retreat");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_120);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x13:
    FUN_00452e60("ui_zoom");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1200);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x14:
    FUN_00452e60("ui_view_outfit");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_900);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x15:
    FUN_00452e60("ui_toggle_first_person_view");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_10e0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x16:
    FUN_00452e60("ui_view_orders");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1b90);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x17:
    FUN_00452e60("ui_order_1");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1a70);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x18:
    FUN_00452e60("ui_order_2");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1950);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x19:
    FUN_00452e60("ui_order_3");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1830);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1a:
    FUN_00452e60("ui_order_4");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1710);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1b:
    FUN_00452e60("ui_order_5");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_15f0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1c:
    FUN_00452e60("ui_order_6");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_14d0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1d:
    FUN_00452e60("ui_everyone_control");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1170);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x1e:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 1;
    FUN_0045b0b0(local_1050);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x1f:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 2;
    FUN_0045b0b0(local_f30);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x20:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 3;
    FUN_0045b0b0(local_e10);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x21:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 4;
    FUN_0045b0b0(local_cf0);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x22:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 5;
    FUN_0045b0b0(local_bd0);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x23:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 6;
    FUN_0045b0b0(local_ab0);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x24:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 7;
    FUN_0045b0b0(local_990);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x25:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 8;
    FUN_0045b0b0(local_870);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x26:
    FUN_00452e60("ui_group_value_control");
    uVar2 = 9;
    FUN_0045b0b0(local_750);
    uVar2 = FUN_00452f30(uVar2);
    FUN_00404380(local_1e40,0x100,uVar2);
    break;
  case 0x27:
    FUN_00452e60("ui_others_control");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_510);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x28:
    FUN_00452e60("ui_everyone_around_control");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_630);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x29:
    FUN_00452e60("ui_multiplayer_message_all");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_3f0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2a:
    FUN_00452e60("ui_multiplayer_message_team");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_2d0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2b:
    FUN_00452e60("ui_character_window");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_480);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2c:
    FUN_00452e60("ui_inventory_window");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_fc0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2d:
    FUN_00452e60("ui_party_window");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_7e0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2e:
    FUN_00452e60("ui_quests_window");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1d40);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x2f:
    FUN_00452e60("ui_game_log_window");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1cb0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x30:
    FUN_00452e60("ui_quick_save");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1b0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x31:
    FUN_00452e60("ui_crouch");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_19e0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x32:
    FUN_00452e60("ui_order_7");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_13b0);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  case 0x33:
    FUN_00452e60("ui_order_8");
    puVar1 = (undefined4 *)FUN_0045b0b0(local_1290);
    FUN_00452fb0(param_1,puVar1);
    FUN_00452ed0();
    return param_1;
  default:
    return param_1;
  }
  FUN_00452ed0();
  FUN_00453000(local_1e40);
  return param_1;
}

