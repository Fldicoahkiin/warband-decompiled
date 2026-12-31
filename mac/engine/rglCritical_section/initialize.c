// rglCritical_section::initialize()  macOS 0x1008e4070

void FUN_1008e4070(long param_1)

{
  pthread_mutexattr_t *ppVar1;
  
  _SDL_AtomicSet(param_1,0xffffffff);
  ppVar1 = (pthread_mutexattr_t *)(param_1 + 0x48);
  _pthread_mutexattr_init(ppVar1);
  _pthread_mutexattr_settype(ppVar1,2);
  _pthread_mutex_init((pthread_mutex_t *)(param_1 + 8),ppVar1);
  return;
}

