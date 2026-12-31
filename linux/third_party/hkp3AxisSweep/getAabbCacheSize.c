// hkp3AxisSweep::getAabbCacheSize() const  Linux 0x11de510

/* hkp3AxisSweep::getAabbCacheSize() const */

int __thiscall hkp3AxisSweep::getAabbCacheSize(hkp3AxisSweep *this)

{
  return (*(int *)(this + 0xb8) - *(int *)(this + 0xf0)) * 0x18 + 0x30;
}

