// Client_network::set_download_file(rglString const&)  Linux 0xe9cc00

/* Client_network::set_download_file(rglString const&) */

void __thiscall Client_network::set_download_file(Client_network *this,rglString *param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  int local_22c;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::operator=((rglString *)(this + 0x10),param_1);
  uVar1 = rglString::char_p(param_1);
  rgl_snprintf(local_228,0x200,"%s.sco",uVar1);
  local_22c = 0x200;
  Basic_game::fill_personal_scenes_filename((Basic_game *)basic_game,local_228,&local_22c);
  rglString::operator=((rglString *)(this + 0xa8),local_228);
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0xbf800000;
  this[0x178] = (Client_network)0x1;
  *(undefined8 *)(this + 0x148) = *(undefined8 *)(this + 0x140);
  *(undefined8 *)(this + 0x168) = *(undefined8 *)(this + 0x160);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

