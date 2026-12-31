// hkBsdSocket::isOk() const  Linux 0x1108550

/* hkBsdSocket::isOk() const */

bool __thiscall hkBsdSocket::isOk(hkBsdSocket *this)

{
  return *(int *)(this + 0x40) != -1;
}

