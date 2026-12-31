// rglCritical_section::initialize()  Linux 0xed4030

/* rglCritical_section::initialize() */

void __thiscall rglCritical_section::initialize(rglCritical_section *this)

{
  pthread_mutexattr_t *__attr;
  
  __attr = (pthread_mutexattr_t *)(this + 0x30);
  SDL_AtomicSet(this,0xffffffff);
  pthread_mutexattr_init(__attr);
  pthread_mutexattr_settype(__attr,1);
  pthread_mutex_init((pthread_mutex_t *)(this + 8),__attr);
  return;
}

