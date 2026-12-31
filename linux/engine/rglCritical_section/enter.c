// rglCritical_section::enter(bool)  Linux 0xeb9c70

/* rglCritical_section::enter(bool) */

void __thiscall rglCritical_section::enter(rglCritical_section *this,bool param_1)

{
  if (param_1) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 8));
    SDL_AtomicAdd(this,1);
    SDL_AtomicGet(this);
    return;
  }
  return;
}

