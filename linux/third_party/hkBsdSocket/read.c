// hkBsdSocket::read(void*, int)  Linux 0x1108700

/* hkBsdSocket::read(void*, int) */

ssize_t __thiscall hkBsdSocket::read(hkBsdSocket *this,void *param_1,int param_2)

{
  ssize_t sVar1;
  
  if (*(int *)(this + 0x40) == -1) {
    return 0;
  }
  sVar1 = recv(*(int *)(this + 0x40),param_1,(long)param_2,0);
  if ((int)sVar1 < 1) {
    (**(code **)(*(long *)this + 0x30))(this);
    return 0;
  }
  return sVar1;
}

