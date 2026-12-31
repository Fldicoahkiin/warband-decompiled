// rgl_wait_for_all_textures(int)  macOS 0x100905698

/* WARNING: Removing unreachable block (ram,0x0001009056c4) */

void FUN_100905698(void)

{
  int iVar1;
  uint uVar2;
  timespec local_58;
  __darwin_time_t local_48;
  long lStack_40;
  
  if (DAT_1014651f0 != 0) {
    uVar2 = 0;
    local_48 = 0;
    lStack_40 = 1000000;
    while( true ) {
      if (DAT_1014651f0 == 0) {
        iVar1 = (int)((ulong)(DAT_10384c1a0 - DAT_10384c198) >> 3);
      }
      else {
        FUN_100a64712(&DAT_1038396f8);
        iVar1 = (int)((ulong)(DAT_10384c1a0 - DAT_10384c198) >> 3);
        if (DAT_1014651f0 != 0) {
          _SDL_AtomicAdd(&DAT_1038396f8);
          _SDL_AtomicGet(&DAT_1038396f8);
          _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839700);
        }
      }
      if (iVar1 < 1) break;
      FUN_100a453b4(DAT_103886dc0);
      local_58.tv_sec = local_48;
      local_58.tv_nsec = lStack_40;
      _nanosleep(&local_58,(timespec *)0x0);
      if (8 < uVar2) {
        return;
      }
      uVar2 = uVar2 + 1;
    }
  }
  return;
}

