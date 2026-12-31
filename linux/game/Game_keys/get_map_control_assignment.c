// Game_keys::get_map_control_assignment(int, rglString&)  Linux 0xeedff0

/* Game_keys::get_map_control_assignment(int, rglString&) */

void __thiscall
Game_keys::get_map_control_assignment(Game_keys *this,int param_1,rglString *param_2)

{
  rglString *prVar1;
  int iVar2;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = (int)arStack_b8;
  switch(param_1) {
  case 0:
    if (*(int *)this < 0) {
      rglString::rglString(arStack_b8,"ui_no_key_assigned");
                    /* try { // try from 00eee1dd to 00eee1ec has its CatchHandler @ 00eee2aa */
      prVar1 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      rglString::operator=(param_2,prVar1);
    }
    else {
      rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee0b8 to 00eee0bc has its CatchHandler @ 00eee2b0 */
      rglString::operator=(param_2,arStack_b8);
    }
    break;
  case 1:
    if (*(int *)(this + 8) < 0) {
      rglString::rglString(arStack_b8,"ui_no_key_assigned");
                    /* try { // try from 00eee26d to 00eee27c has its CatchHandler @ 00eee290 */
      prVar1 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      rglString::operator=(param_2,prVar1);
    }
    else {
      rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee0e1 to 00eee0e5 has its CatchHandler @ 00eee2ac */
      rglString::operator=(param_2,arStack_b8);
    }
    break;
  case 2:
    if (*(int *)(this + 0x10) < 0) {
      rglString::rglString(arStack_b8,"ui_no_key_assigned");
                    /* try { // try from 00eee23d to 00eee24c has its CatchHandler @ 00eee2b2 */
      prVar1 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      rglString::operator=(param_2,prVar1);
    }
    else {
      rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee111 to 00eee115 has its CatchHandler @ 00eee2a8 */
      rglString::operator=(param_2,arStack_b8);
    }
    break;
  case 3:
    if (*(int *)(this + 0x18) < 0) {
      rglString::rglString(arStack_b8,"ui_no_key_assigned");
                    /* try { // try from 00eee20d to 00eee21c has its CatchHandler @ 00eee2ae */
      prVar1 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      rglString::operator=(param_2,prVar1);
    }
    else {
      rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee141 to 00eee145 has its CatchHandler @ 00eee2a6 */
      rglString::operator=(param_2,arStack_b8);
    }
    break;
  case 4:
    rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee16b to 00eee16f has its CatchHandler @ 00eee2a4 */
    rglString::operator=(param_2,arStack_b8);
    break;
  case 5:
    rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee193 to 00eee197 has its CatchHandler @ 00eee292 */
    rglString::operator=(param_2,arStack_b8);
    break;
  case 6:
    rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee1bb to 00eee1bf has its CatchHandler @ 00eee28c */
    rglString::operator=(param_2,arStack_b8);
    break;
  case 7:
    rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee03b to 00eee03f has its CatchHandler @ 00eee28e */
    rglString::operator=(param_2,arStack_b8);
    break;
  case 8:
    rglKeys::get_key_description(iVar2);
                    /* try { // try from 00eee08b to 00eee08f has its CatchHandler @ 00eee287 */
    rglString::operator=(param_2,arStack_b8);
    break;
  default:
    goto switchD_00eee016_default;
  }
  rglString::~rglString(arStack_b8);
switchD_00eee016_default:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

