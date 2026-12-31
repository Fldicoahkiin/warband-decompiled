// rglCritical_section::leave(bool)  Linux 0xeb9cb0

/* rglCritical_section::leave(bool) */

void __thiscall rglCritical_section::leave(rglCritical_section *this,bool param_1)

{
  if (param_1) {
    SDL_AtomicAdd(this,0xffffffff);
    SDL_AtomicGet(this);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
    return;
  }
  return;
}

