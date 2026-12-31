// FUN_100a64750  macOS 0x100a64750

void FUN_100a64750(long param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
  _SDL_AtomicAdd(param_1,0xffffffff);
  _SDL_AtomicGet(param_1);
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  return;
}

