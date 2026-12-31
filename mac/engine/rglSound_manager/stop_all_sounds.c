// rglSound_manager::stop_all_sounds(bool)  macOS 0x100aad306

/* WARNING: Removing unreachable block (ram,0x000100aad37e) */
/* WARNING: Removing unreachable block (ram,0x000100aad394) */

void FUN_100aad306(char param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  bool *local_88;
  uint local_3c;
  
  if (DAT_101465228 != 0) {
    return;
  }
  uVar1 = 0;
  do {
    lVar2 = 0;
    do {
      FMOD::Channel::getIndex((int *)(&DAT_101846a78)[lVar2]);
      if (local_3c == uVar1) goto LAB_100aad3cd;
      FMOD::System::getChannel((int)DAT_101846728,(Channel **)(ulong)uVar1);
      FMOD::Channel::isPlaying(local_88);
      bVar3 = lVar2 == 0;
      lVar2 = 1;
    } while (bVar3);
    if (param_1 != '\0') {
      FMOD::System::getChannel((int)DAT_101846728,(Channel **)(ulong)uVar1);
      FMOD::Channel::stop();
    }
LAB_100aad3cd:
    uVar1 = uVar1 + 1;
    if (uVar1 == 100) {
      FUN_100aad420();
      return;
    }
  } while( true );
}

