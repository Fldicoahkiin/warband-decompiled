// Game_keys::get_control_assignment(int, rglString&, bool&)  Linux 0xeee2c0

/* Game_keys::get_control_assignment(int, rglString&, bool&) */

void __thiscall
Game_keys::get_control_assignment(Game_keys *this,int param_1,rglString *param_2,bool *param_3)

{
  rglString *prVar1;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + (long)param_1 * 8) < 0) {
    rglString::rglString(arStack_b8,"ui_no_key_assigned");
                    /* try { // try from 00eee34d to 00eee35c has its CatchHandler @ 00eee375 */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    rglString::operator=(param_2,prVar1);
    rglString::~rglString(arStack_b8);
    *param_3 = true;
  }
  else {
    rglKeys::get_key_description((int)arStack_b8);
                    /* try { // try from 00eee304 to 00eee308 has its CatchHandler @ 00eee370 */
    rglString::operator=(param_2,arStack_b8);
    rglString::~rglString(arStack_b8);
    *param_3 = false;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

