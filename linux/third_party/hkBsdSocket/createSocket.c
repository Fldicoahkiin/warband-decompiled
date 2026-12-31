// hkBsdSocket::createSocket()  Linux 0x11087a0

/* hkBsdSocket::createSocket() */

bool __thiscall hkBsdSocket::createSocket(hkBsdSocket *this)

{
  int iVar1;
  
  (**(code **)(*(long *)this + 0x30))();
  iVar1 = socket(2,1,0);
  *(int *)(this + 0x40) = iVar1;
  return iVar1 == -1;
}

