// Conversation_manager::get_utterer_id()  macOS 0x100909754

uint FUN_100909754(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(DAT_1037e04d8 + 0x130 + (long)DAT_1037e04f4 * 0x328);
  if ((uVar1 & 0x10000) == 0) {
    uVar2 = DAT_101464ddc;
    if ((int)DAT_101464ddc < 1) {
      if (uVar1 < 0x100000) {
        uVar2 = DAT_1037e04e4;
      }
      else {
        uVar2 = uVar1 >> 0x14;
      }
    }
  }
  else {
    uVar2 = *(uint *)(DAT_1018450c0 + 0x74c);
  }
  return uVar2;
}

