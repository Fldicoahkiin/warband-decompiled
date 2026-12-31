// hkSerializeDeprecatedInit::initDeprecated()  macOS 0x10062d100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10062d100(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_101414ca0 == '\0') && (iVar5 = ___cxa_guard_acquire(&DAT_101414ca0), iVar5 != 0)) {
    DAT_101414c98 = 0xffff0001;
    _DAT_101414c90 = PTR_vtable_100c103c8 + 0x10;
    ___cxa_guard_release(&DAT_101414ca0);
  }
  if (0xffff < DAT_101414c98) {
    do {
      cVar4 = _OSAtomicCompareAndSwap32
                        (DAT_101414c98,DAT_101414c98 + 1 & 0xffff | DAT_101414c98 & 0xffff0000,
                         &DAT_101414c98);
    } while (cVar4 == '\0');
  }
  plVar3 = DAT_103b8ead8;
  if ((DAT_103b8ead8 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b8ead8 + 1))) {
    puVar1 = (uint *)(DAT_103b8ead8 + 1);
    do {
      uVar2 = *puVar1;
      uVar6 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,puVar1);
    } while (cVar4 == '\0');
    if (uVar6 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  DAT_103b8ead8 = (long *)&DAT_101414c90;
  return;
}

