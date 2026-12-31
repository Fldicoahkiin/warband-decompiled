// hkDataArrayNative::getSize() const  Linux 0x1359a20

/* hkDataArrayNative::getSize() const */

ulong __thiscall hkDataArrayNative::getSize(hkDataArrayNative *this)

{
  ulong uVar1;
  
  if (*(void **)(this + 0x48) == (void *)0x0) {
    return (ulong)*(uint *)(this + 0x20);
  }
  uVar1 = hkVariantDataUtil::getArraySize(*(void **)(this + 0x48));
  return uVar1;
}

