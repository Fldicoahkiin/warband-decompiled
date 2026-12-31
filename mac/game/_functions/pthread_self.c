// _pthread_self  macOS 0x100af09b2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t _pthread_self(void)

{
  pthread_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x000100af09b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (pthread_t)(*(code *)PTR__pthread_self_100c11300)();
  return p_Var1;
}

