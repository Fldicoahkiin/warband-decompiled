// DXUtil_Timer_Init()  Linux 0x10e0370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DXUtil_Timer_Init() */

void DXUtil_Timer_Init(void)

{
  if (DAT_044df150 == 0) {
    DAT_044df150 = 1;
    DAT_044df160 = 1;
    DAT_044df158 = SDL_GetPerformanceFrequency();
    return;
  }
  return;
}

