// Game::setup_slot_troop_overlay(Troop const&, rglVec2 const&, int)  Linux 0x10595f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Game::setup_slot_troop_overlay(Troop const&, rglVec2 const&, int) */

void __thiscall
Game::setup_slot_troop_overlay(Game *this,Troop *param_1,rglVec2 *param_2,int param_3)

{
  undefined8 uVar1;
  rglString *prVar2;
  char *pcVar3;
  Troop *this_00;
  rglString *prVar4;
  long in_FS_OFFSET;
  rglString arStack_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
  if (DAT_020b0e40 != (long *)0x0) {
    (**(code **)(*DAT_020b0e40 + 8))();
  }
  _DAT_020b504c = 0xffffffff;
  _DAT_020b5050 = 0xff101010;
  prVar2 = (rglString *)&DAT_020b1230;
  do {
    prVar4 = prVar2 + 0x98;
    rglString::operator=(prVar2,"");
    prVar2 = prVar4;
  } while (prVar4 != (rglString *)&DAT_020b41b0);
  _DAT_020b4484 = 0;
  _DAT_020b4488 = 0xbcf5c28f;
  _DAT_020b4480 = 0;
  DAT_020b0e40 = (long *)0x0;
  _DAT_020b5070 = 0;
  rglWindow_manager::set_overlay_mesh_position((rglWindow_manager *)&rgl_window_manager,param_2,0);
  if ((*param_1 != (Troop)0x0) ||
     (this_00 = (Troop *)Language_Manager::get_data_text
                                   ((Language_Manager *)&language_manager,
                                    (rglString *)(param_1 + 0x1d0)), this_00 == (Troop *)0x0)) {
    this_00 = param_1 + 8;
  }
  uVar1 = rglString::char_p((rglString *)this_00);
  rgl_snprintf(local_238,0x200,"%s",uVar1);
  rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 01059718 to 0105971c has its CatchHandler @ 010597ef */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,arStack_2d8,0.025,0xfff0e0d0,true);
  rglString::~rglString(arStack_2d8);
  rglString::rglString(arStack_2d8,"ui_buying_price");
                    /* try { // try from 0105973a to 01059746 has its CatchHandler @ 010597ed */
  prVar2 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,arStack_2d8);
  pcVar3 = (char *)rglString::char_p(prVar2);
  rgl_snprintf(local_238,0x200,pcVar3,(ulong)(uint)param_3);
  rglString::~rglString(arStack_2d8);
  rglString::rglString(arStack_2d8,local_238);
                    /* try { // try from 01059793 to 01059797 has its CatchHandler @ 010597e8 */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,arStack_2d8,0.021,0xffc0b0e0,true);
  rglString::~rglString(arStack_2d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

