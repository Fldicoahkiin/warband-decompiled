// hkBsdSocket::close()  Linux 0x1108670

/* hkBsdSocket::close() */

void __thiscall hkBsdSocket::close(hkBsdSocket *this)

{
  if (*(int *)(this + 0x40) != -1) {
    ::close(*(int *)(this + 0x40));
    *(undefined4 *)(this + 0x40) = 0xffffffff;
  }
  return;
}

