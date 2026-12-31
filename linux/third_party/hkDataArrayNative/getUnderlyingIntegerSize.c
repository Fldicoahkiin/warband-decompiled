// hkDataArrayNative::getUnderlyingIntegerSize() const  Linux 0x1359040

/* hkDataArrayNative::getUnderlyingIntegerSize() const */

char __thiscall hkDataArrayNative::getUnderlyingIntegerSize(hkDataArrayNative *this)

{
  return (-(*(int *)(this + 0x28) - 9U < 2) & 4U) + 4;
}

