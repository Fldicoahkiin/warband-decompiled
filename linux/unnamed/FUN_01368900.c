// FUN_01368900  Linux 0x1368900

/* WARNING: Removing unreachable block (ram,0x01368936) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_01368900(void)

{
  int iVar1;
  
  if ((DAT_0488efa0 == '\0') && (iVar1 = __cxa_guard_acquire(&DAT_0488efa0), iVar1 != 0)) {
    DAT_0488efb8 = 0xffff0001;
    _DAT_0488efb0 = &PTR__hkSerializeDeprecated_019d8950;
    __cxa_guard_release(&DAT_0488efa0);
    __cxa_atexit(hkSerializeDeprecated::~hkSerializeDeprecated,&DAT_0488efb0,&DAT_019dba08);
  }
  if (DAT_0488efb8._2_2_ != 0) {
    DAT_0488efb8 = DAT_0488efb8 + 1 & 0xffff | DAT_0488efb8 & 0xffff0000;
    LOCK();
    UNLOCK();
  }
  return &DAT_0488efb0;
}

