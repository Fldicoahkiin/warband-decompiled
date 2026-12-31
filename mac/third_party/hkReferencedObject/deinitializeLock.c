// hkReferencedObject::deinitializeLock()  macOS 0x1007f8ca0

void FUN_1007f8ca0(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  uint uVar5;
  
  plVar3 = DAT_103b87d98;
  if ((DAT_103b87d98 != (long *)0x0) && (0xffff < *(uint *)(DAT_103b87d98 + 1))) {
    puVar1 = (uint *)(DAT_103b87d98 + 1);
    do {
      uVar2 = *puVar1;
      uVar5 = uVar2 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar5,puVar1);
    } while (cVar4 == '\0');
    if (uVar5 == 0) {
      (**(code **)(*plVar3 + 0x20))(plVar3);
    }
  }
  DAT_103b87d98 = (long *)0x0;
  return;
}

