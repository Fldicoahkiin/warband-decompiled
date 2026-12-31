// Group_window::update_party_group_information_label()  Linux 0xef8060

/* Group_window::update_party_group_information_label() */

void __thiscall Group_window::update_party_group_information_label(Group_window *this)

{
  code *pcVar1;
  char *pcVar2;
  rglString *prVar3;
  rglString *prVar4;
  long in_FS_OFFSET;
  rglString arStack_6c8 [160];
  char local_628 [512];
  char local_428 [512];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar2 = (char *)rglString::char_p((rglString *)
                                     (cur_game + 0x1e0 +
                                     (long)(8 - *(int *)(*(long *)(this + 0x198) + 0x2f8)) * 0x98));
  rgl_snprintf(local_428,0x200,pcVar2);
  pcVar2 = (char *)((long)*(int *)(this + 0x1bc) * 0x1070 + *(long *)(cur_game + 0x141a8));
  prVar3 = (rglString *)(pcVar2 + 8);
  if (*pcVar2 == '\0') {
    prVar4 = (rglString *)
             Language_Manager::get_data_text
                       ((Language_Manager *)&language_manager,(rglString *)(pcVar2 + 0x1d0));
    prVar3 = (rglString *)(pcVar2 + 8);
    if (prVar4 != (rglString *)0x0) {
      prVar3 = prVar4;
    }
  }
  pcVar2 = (char *)rglString::char_p(prVar3);
  rgl_snprintf(local_228,0x200,pcVar2);
  rglString::rglString(arStack_6c8,"ui_party_b_group_information");
                    /* try { // try from 00ef8120 to 00ef812c has its CatchHandler @ 00ef81de */
  prVar3 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,arStack_6c8);
  pcVar2 = (char *)rglString::char_p(prVar3);
  rgl_snprintf(local_628,0x200,pcVar2,local_228,local_428);
  rglString::~rglString(arStack_6c8);
  pcVar1 = *(code **)(**(long **)(this + 0x1a0) + 0x198);
  rglString::rglString(arStack_6c8,local_628);
                    /* try { // try from 00ef8187 to 00ef8188 has its CatchHandler @ 00ef81d9 */
  (*pcVar1)(*(undefined8 *)(this + 0x1a0),arStack_6c8);
  rglString::~rglString(arStack_6c8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

