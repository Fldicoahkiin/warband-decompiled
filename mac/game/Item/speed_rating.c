// Item::speed_rating() const  macOS 0x1008db726

int FUN_1008db726(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((long)*param_1 < 0) {
    iVar1 = 100;
  }
  else {
    iVar1 = *(int *)(DAT_1028261e8 + 0xcd8 + (long)*param_1 * 0xd28);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar2 = -3;
      switch(*(char *)((long)param_1 + 7)) {
      case '\r':
        iVar2 = 3;
        break;
      case '\x0e':
        iVar2 = 0;
        break;
      case '\x0f':
      case '\x10':
        goto switchD_1008db76e_caseD_f;
      case '\x11':
        iVar2 = 1;
        break;
      case '\x12':
        iVar2 = -2;
        break;
      case '\x13':
        break;
      default:
        if (*(char *)((long)param_1 + 7) != '\x03') {
          return iVar1;
        }
      }
      iVar1 = iVar1 + iVar2;
    }
  }
switchD_1008db76e_caseD_f:
  return iVar1;
}

