// hkFeature_serializeDeprecatedPre700()  Linux 0x11a84d0

/* WARNING: Removing unreachable block (ram,0x011a83fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hkFeature_serializeDeprecatedPre700() */

void hkFeature_serializeDeprecatedPre700(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  if ((DAT_04870df0 == '\0') && (iVar4 = __cxa_guard_acquire(&DAT_04870df0), iVar4 != 0)) {
    DAT_04870e08 = 0xffff0001;
    _DAT_04870e00 = &PTR__hkSerializeDeprecated2_019bb1b0;
    __cxa_guard_release(&DAT_04870df0);
    __cxa_atexit(hkSerializeDeprecated2::~hkSerializeDeprecated2,&DAT_04870e00,&DAT_019dba08);
  }
  plVar3 = hkSingleton<hkSerializeDeprecated>::s_instance;
  if (DAT_04870e08._2_2_ != 0) {
    DAT_04870e08 = DAT_04870e08 + 1 & 0xffff | DAT_04870e08 & 0xffff0000;
    LOCK();
    UNLOCK();
  }
  if ((hkSingleton<hkSerializeDeprecated>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkSerializeDeprecated>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkSerializeDeprecated>::s_instance + 1);
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
      hkSingleton<hkSerializeDeprecated>::s_instance = (long *)&DAT_04870e00;
      return;
    }
  }
  hkSingleton<hkSerializeDeprecated>::s_instance = (long *)&DAT_04870e00;
  return;
}

