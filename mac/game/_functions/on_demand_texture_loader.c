// on_demand_texture_loader(void*)  macOS 0x100a00b1e

void FUN_100a00b1e(void)

{
  do {
    FUN_100a454b4(DAT_103886dc0,0xffffffff);
    if (DAT_1014651f0 != 0) {
      FUN_100a64712(&DAT_1038396f8,1);
    }
    if (DAT_10384c1a0 != DAT_10384c198) {
      FUN_100a5fa98();
    }
    if (DAT_1014651f0 != 0) {
      _SDL_AtomicAdd(&DAT_1038396f8,0xffffffff);
      _SDL_AtomicGet(&DAT_1038396f8);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839700);
    }
  } while( true );
}

