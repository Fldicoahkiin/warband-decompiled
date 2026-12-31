// hkBaseSystem::quit()  Linux 0x10f3640

/* hkBaseSystem::quit() */

undefined8 hkBaseSystem::quit(void)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  bool bVar4;
  
  if (hkBaseSystemIsInitialized == '\0') {
    return 0;
  }
  hkReferencedObject::setLockMode(0);
  quitSingletons();
  if ((hkSocket::s_platformNetInitialized != '\0') &&
     (hkSocket::s_platformNetQuit != (undefined *)0x0)) {
    (*(code *)hkSocket::s_platformNetQuit)();
    hkSocket::s_platformNetInitialized = '\0';
  }
  plVar3 = hkSingleton<hkError>::s_instance;
  if ((hkSingleton<hkError>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkError>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkError>::s_instance + 1);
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
    }
  }
  plVar3 = hkSingleton<hkFileSystem>::s_instance;
  hkSingleton<hkError>::s_instance = (long *)0x0;
  if ((hkSingleton<hkFileSystem>::s_instance != (long *)0x0) &&
     (*(short *)((long)hkSingleton<hkFileSystem>::s_instance + 10) != 0)) {
    puVar1 = (uint *)(hkSingleton<hkFileSystem>::s_instance + 1);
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
    }
  }
  hkSingleton<hkFileSystem>::s_instance = (long *)0x0;
  hkReferencedObject::deinitializeLock();
  quitThread();
  hkBaseSystemIsInitialized = 0;
  return 0;
}

