// Mission_object::make_sound(bool, int, int)  Linux 0x10dd7c0

/* Mission_object::make_sound(bool, int, int) */

void __thiscall
Mission_object::make_sound(Mission_object *this,bool param_1,int param_2,int param_3)

{
  long lVar1;
  long in_FS_OFFSET;
  int local_290;
  int local_28c [4];
  int local_27c;
  Mission_object *local_278;
  undefined4 local_270;
  int local_26c;
  undefined8 local_268;
  undefined8 local_260;
  undefined4 local_258;
  undefined4 local_254;
  MPL_event local_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(this + 0x268);
  if ((-1 < param_2) && (lVar1 != 0)) {
    *(undefined4 *)(this + 0x2b0) = 0xffffffff;
  }
  local_270 = 0xffffffff;
  local_258 = 0x3f800000;
  local_254 = 0;
  local_27c = 0;
  local_260 = *(undefined8 *)(lVar1 + 0xa0);
  local_268 = *(undefined8 *)(lVar1 + 0x98);
  local_278 = this + 0x2b0;
  local_290 = param_3;
  local_28c[0] = param_2;
  local_26c = param_3;
  Game_sounds::play_sound_no
            ((Game_sounds *)&game_sounds,param_2,(rglSound_properties *)&local_278,&local_27c);
  if (((param_1) && (module_ini_options._440_4_ != 0)) && (basic_game._32304_4_ - 2 < 2)) {
    MPL_event::MPL_event(local_248);
    Network_manager::get_make_mission_object_sound_event
              ((Network_manager *)&network_manager,local_248,(int *)(this + 0xc),local_28c,
               &local_290);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_248);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

