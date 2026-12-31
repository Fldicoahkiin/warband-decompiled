// FUN_00edce80  Linux 0xedce80

void FUN_00edce80(char *param_1)

{
  rglString *prVar1;
  char *pcVar2;
  rglString *this;
  long in_FS_OFFSET;
  int local_128 [66];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf((char *)local_128,0x104,"");
  Basic_game::fill_personal_characters_filename(basic_game,local_128);
  pcVar2 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8));
  this = (rglString *)(pcVar2 + 8);
  if (*pcVar2 == '\0') {
    prVar1 = (rglString *)
             Language_Manager::get_data_text
                       ((Language_Manager *)&language_manager,(rglString *)(pcVar2 + 0x1d0));
    this = (rglString *)(pcVar2 + 8);
    if (prVar1 != (rglString *)0x0) {
      this = prVar1;
    }
  }
  pcVar2 = (char *)rglString::char_p(this);
  rgl_snprintf(param_1,0x200,"%s/%s.txt",(char *)local_128,pcVar2);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

