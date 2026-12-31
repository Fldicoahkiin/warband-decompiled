// hkBsdSocket::write(void const*, int)  Linux 0x1108740

/* hkBsdSocket::write(void const*, int) */

ulong __thiscall hkBsdSocket::write(hkBsdSocket *this,void *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (*(int *)(this + 0x40) != -1) {
    uVar1 = send(*(int *)(this + 0x40),param_1,(long)param_2,0);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 < 1) {
      (**(code **)(*(long *)this + 0x30))(this);
      return 0;
    }
  }
  return uVar2;
}

