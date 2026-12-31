// hkMultiThreadCheck::enableChecks()  Linux 0x111d820

/* hkMultiThreadCheck::enableChecks() */

void __thiscall hkMultiThreadCheck::enableChecks(hkMultiThreadCheck *this)

{
  if ((*(short *)(this + 8) < 0) || (s_criticalSection == 0)) {
    *(undefined4 *)this = 0xfffffff1;
    *(undefined2 *)(this + 8) = 0;
    return;
  }
  return;
}

