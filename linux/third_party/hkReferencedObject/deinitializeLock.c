// hkReferencedObject::deinitializeLock()  Linux 0x10fd3d0

/* hkReferencedObject::deinitializeLock() */

void hkReferencedObject::deinitializeLock(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  bool bVar4;
  
  plVar3 = hkSingleton<hkReferencedObjectLock>::s_instance;
  if ((hkSingleton<hkReferencedObjectLock>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkReferencedObjectLock>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkReferencedObjectLock>::s_instance + 1);
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
      hkSingleton<hkReferencedObjectLock>::s_instance = (long *)0x0;
      return;
    }
  }
  hkSingleton<hkReferencedObjectLock>::s_instance = (long *)0x0;
  return;
}

