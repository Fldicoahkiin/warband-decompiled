// Game::get_money_string(int)  Linux 0xeebd00

/* Game::get_money_string(int) */

void * Game::get_money_string(void *result,Game *this,int param_3)

{
  char cVar1;
  rglString *this_00;
  char *pcVar2;
  long in_FS_OFFSET;
  rglString arStack_2c8 [160];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=((rglString *)(basic_game + 0x810),"");
  cVar1 = run_game_script(this,0x14,param_3,0);
  if (cVar1 == '\0') {
    rglString::rglString(arStack_2c8,"ui_value_denars");
                    /* try { // try from 00eebd5f to 00eebd6b has its CatchHandler @ 00eebdd3 */
    this_00 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,arStack_2c8);
    pcVar2 = (char *)rglString::char_p(this_00);
    rgl_snprintf(local_228,0x200,pcVar2,(ulong)(uint)param_3);
    rglString::~rglString(arStack_2c8);
    rglString::operator=((rglString *)(basic_game + 0x810),local_228);
  }
  rglString::rglString(result,(rglString *)(basic_game + 0x810));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

