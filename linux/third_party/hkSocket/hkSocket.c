// hkSocket::hkSocket()  Linux 0x10fe400

/* hkSocket::hkSocket() */

void __thiscall hkSocket::hkSocket(hkSocket *this)

{
  bool bVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x18) = 0xffff0001;
  *(undefined4 *)(this + 0x30) = 0xffff0001;
  *(hkSocket **)(this + 0x20) = this;
  *(undefined ***)this = &PTR__hkSocket_0196c930;
  *(hkSocket **)(this + 0x38) = this;
  *(undefined ***)(this + 0x10) = &PTR__ReaderAdapter_0196c850;
  bVar1 = s_platformNetInitialized == '\0';
  *(undefined ***)(this + 0x28) = &PTR__WriterAdapter_0196c8b0;
  if ((bVar1) && (s_platformNetInit != (undefined *)0x0)) {
    (*(code *)s_platformNetInit)();
    s_platformNetInitialized = '\x01';
  }
  return;
}

