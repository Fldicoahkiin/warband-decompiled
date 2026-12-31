// Combat_message::display_message()  Linux 0x107cda0

/* Combat_message::display_message() */

void __thiscall Combat_message::display_message(Combat_message *this)

{
  uint uVar1;
  long in_FS_OFFSET;
  bool local_2ed;
  int local_2ec;
  rglString local_2e8 [20];
  int local_2d4;
  MPL_event local_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(uint *)(this + 8);
  generate_message_string(local_2e8,this);
  if ((0 < local_2d4) && (basic_game[0x81d0] != '\0')) {
    if ((basic_game._32304_4_ == 1) ||
       ((-1 < *(int *)(this + 4) && (*(int *)(this + 4) == *(int *)(cur_mission + 0xd0))))) {
      local_2ed = false;
      local_2ec = (-(uint)(uVar1 < 2) & 0xffddee89) - 1;
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_2e8,&local_2ec,&local_2ed);
      if (basic_game[0x81d0] == '\0') goto LAB_0107ce28;
    }
    if ((0 < *(int *)this) && (basic_game._32304_4_ - 2 < 2)) {
                    /* try { // try from 0107ce60 to 0107ced1 has its CatchHandler @ 0107cee9 */
      MPL_event::MPL_event(local_248);
      Network_manager::get_combat_message_event
                ((Network_manager *)&network_manager,local_248,(int *)this,(uint *)(this + 8),
                 (int *)(this + 0xc),(uint *)(this + 0x8c));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*(int *)this * 0x40f2),local_248);
    }
  }
LAB_0107ce28:
  rglString::~rglString(local_2e8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

