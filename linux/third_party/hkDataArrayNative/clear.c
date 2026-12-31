// hkDataArrayNative::clear()  Linux 0x1359a60

/* hkDataArrayNative::clear() */

void __thiscall hkDataArrayNative::clear(hkDataArrayNative *this)

{
  hkVariantDataUtil::clearArray
            (*(undefined8 *)(*(long *)(this + 0x10) + 0x20),*(undefined8 *)(this + 0x48),
             *(undefined4 *)(this + 0x28),*(undefined8 *)(this + 0x30));
  return;
}

