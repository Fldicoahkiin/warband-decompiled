// hkMultiThreadCheck::reenableChecks()  Linux 0x111d850

/* hkMultiThreadCheck::reenableChecks() */

void __thiscall hkMultiThreadCheck::reenableChecks(hkMultiThreadCheck *this)

{
  *(ushort *)(this + 8) = *(ushort *)(this + 8) & 0x7fff;
  return;
}

