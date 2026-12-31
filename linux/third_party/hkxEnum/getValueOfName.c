// hkxEnum::getValueOfName(char const*, int*) const  Linux 0x134a9a0

/* hkxEnum::getValueOfName(char const*, int*) const */

undefined8 __thiscall hkxEnum::getValueOfName(hkxEnum *this,char *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar1 = hkString::strCasecmp
                        (param_1,(char *)(*(ulong *)(*(long *)(this + 0x10) + 8 + lVar2 * 0x10) &
                                         0xfffffffffffffffe));
      if (iVar1 == 0) {
        *param_2 = *(int *)(*(long *)(this + 0x10) + lVar2 * 0x10);
        return 0;
      }
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x18));
  }
  return 1;
}

