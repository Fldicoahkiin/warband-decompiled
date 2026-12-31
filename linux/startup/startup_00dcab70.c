// _INIT_578  Linux 0xdcab70

/* WARNING: Removing unreachable block (ram,0x00dcaba7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_578(void)

{
  DAT_0488e9b0 = &PTR_FUN_019d7eb0;
  _DAT_0488e9c0 = 0;
  LOCK();
  DAT_0488e9b8 = 0x180001;
  UNLOCK();
  __cxa_atexit(FUN_0134c050,&DAT_0488e9b0,&DAT_019dba08);
  return;
}

