// hkBsdSocket::~hkBsdSocket()  Linux 0x1108690

/* hkBsdSocket::~hkBsdSocket() */

void __thiscall hkBsdSocket::~hkBsdSocket(hkBsdSocket *this)

{
  *(undefined ***)this = &PTR__hkBsdSocket_0196cd90;
  close(this);
  *(undefined ***)(this + 0x28) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)(this + 0x10) = &PTR__hkBaseObject_0196b1b0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

