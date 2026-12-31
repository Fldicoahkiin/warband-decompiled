// Multiplayer_data::init_server_name()  Windows 0x47a5f0

void __fastcall FUN_0047a5f0(int param_1)

{
  int local_4;
  
  if (*(int *)(&DAT_00fc0574 + param_1) == 0) {
    local_4 = param_1;
    FUN_00453000("Server");
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_4 = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 9999 + 1;
    FUN_00453780(&local_4);
  }
  return;
}

