// hkMultiThreadCheck::disableChecks()  Linux 0x111d810

/* hkMultiThreadCheck::disableChecks() */

void __thiscall hkMultiThreadCheck::disableChecks(hkMultiThreadCheck *this)

{
  *(ushort *)(this + 8) = *(ushort *)(this + 8) | 0x8000;
  return;
}

