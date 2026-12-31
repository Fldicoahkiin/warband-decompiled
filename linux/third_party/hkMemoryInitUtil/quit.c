// hkMemoryInitUtil::quit()  Linux 0x10f9160

/* hkMemoryInitUtil::quit() */

undefined4 hkMemoryInitUtil::quit(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (s_system != (long *)0x0) {
    uVar1 = (**(code **)(*s_system + 0x18))(s_system,3);
    (**(code **)*s_system)();
    s_system = (long *)0x0;
    hkMemorySystem::replaceInstance((hkMemorySystem *)0x0);
  }
  if (s_onQuitFunc != (code *)0x0) {
    (*s_onQuitFunc)();
    s_onQuitFunc = (code *)0x0;
  }
  return uVar1;
}

