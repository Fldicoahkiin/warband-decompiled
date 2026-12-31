// Multiplayer_data::init_server_name()  macOS 0x100a2321e

void FUN_100a2321e(void)

{
  uint uVar1;
  
  if (DAT_102822144 == 0) {
    FUN_100ab186c(&DAT_102822130,"Server");
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar1 = DAT_1012c4b10 >> 0x10 & 0x7fff;
    FUN_100ab1980(&DAT_102822130,uVar1 + 1 + (uVar1 / 9999) * -9999);
    return;
  }
  return;
}

