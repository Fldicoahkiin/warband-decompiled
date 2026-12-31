// rglCritical_section::enter(bool)  macOS 0x100a64712

void FUN_100a64712(long param_1,char param_2)

{
  if (param_2 == '\0') {
    return;
  }
  _pthread_self();
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  _SDL_AtomicAdd(param_1,1);
  _SDL_AtomicGet(param_1);
  return;
}

