// hkBsdSocket::canRead()  Linux 0x1108560

/* hkBsdSocket::canRead() */

undefined8 __thiscall hkBsdSocket::canRead(hkBsdSocket *this)

{
  int iVar1;
  undefined4 extraout_var;
  long lVar2;
  __fd_mask *p_Var3;
  timeval local_a8;
  ulong local_98 [17];
  
  if (*(int *)(this + 0x40) == -1) {
    return 0;
  }
  p_Var3 = (__fd_mask *)local_98;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *p_Var3 = 0;
    p_Var3 = p_Var3 + 1;
  }
  lVar2 = __fdelt_chk((long)*(int *)(this + 0x40));
  iVar1 = *(int *)(this + 0x40);
  local_a8.tv_sec = 0;
  local_a8.tv_usec = 0;
  local_98[lVar2] = local_98[lVar2] | 1L << ((byte)(iVar1 % 0x40) & 0x3f);
  iVar1 = select(iVar1 + 1,(fd_set *)local_98,(fd_set *)0x0,(fd_set *)0x0,&local_a8);
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),0 < iVar1);
}

