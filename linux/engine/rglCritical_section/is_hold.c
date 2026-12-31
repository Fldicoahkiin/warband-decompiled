// rglCritical_section::is_hold()  Linux 0xeb9ce0

/* rglCritical_section::is_hold() */

bool rglCritical_section::is_hold(void)

{
  int iVar1;
  
  iVar1 = SDL_AtomicGet();
  return iVar1 != -1;
}

