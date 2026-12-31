// Item::get_difficulty() const  macOS 0x100909850

int FUN_100909850(int *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  if ((long)*param_1 < 0) {
    return 0;
  }
  lVar3 = (long)*param_1 * 0xd28;
  iVar2 = *(int *)(DAT_1028261e8 + 0xcd4 + lVar3);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = *(char *)((long)param_1 + 7);
  if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar3) == '\x01') {
    if (cVar1 == ' ') {
LAB_1009098a0:
      return iVar2 + 1;
    }
    if (cVar1 != '$') {
      if (cVar1 == '!') {
        return iVar2 + -1;
      }
      return iVar2;
    }
  }
  else {
    if (cVar1 == '\x11') {
      return iVar2 + 4;
    }
    if (cVar1 != '\x13') {
      if (cVar1 != '\x12') {
        return iVar2;
      }
      goto LAB_1009098a0;
    }
  }
  return iVar2 + 2;
}

