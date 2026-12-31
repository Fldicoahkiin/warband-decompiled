// hkBsdSocket::hkBsdSocket(int)  Linux 0x11087d0

/* hkBsdSocket::hkBsdSocket(int) */

void __thiscall hkBsdSocket::hkBsdSocket(hkBsdSocket *this,int param_1)

{
  hkSocket::hkSocket((hkSocket *)this);
  *(int *)(this + 0x40) = param_1;
  *(undefined ***)this = &PTR__hkBsdSocket_0196cd90;
  if (param_1 == -1) {
    createSocket(this);
    return;
  }
  return;
}

