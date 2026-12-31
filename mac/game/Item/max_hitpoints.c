// Item::max_hitpoints() const  macOS 0x1008db5c2

int FUN_1008db5c2(int *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  if ((long)*param_1 < 0) {
    return 1;
  }
  lVar3 = (long)*param_1 * 0xd28;
  iVar2 = *(int *)(DAT_1028261e8 + 0xcd0 + lVar3);
  iVar4 = 100;
  if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar3) != '\x01') {
    iVar4 = iVar2;
  }
  if (iVar2 != 0) {
    iVar4 = iVar2;
  }
  if (iVar4 == 0) {
    return 0;
  }
  cVar1 = *(char *)((long)param_1 + 7);
  if (cVar1 < '\x19') {
    if (cVar1 == '\x01') {
      iVar2 = -0x38;
    }
    else if (cVar1 == '\x05') {
      iVar2 = -0x1a;
    }
    else {
      if (cVar1 != '\x12') goto switchD_1008db61a_caseD_1a;
      iVar2 = 10;
    }
  }
  else {
    switch(cVar1) {
    case '\x19':
      iVar2 = 0x2f;
      break;
    default:
      goto switchD_1008db61a_caseD_1a;
    case '\x1b':
      iVar2 = 0x53;
      break;
    case '\x1d':
      iVar2 = 0x9b;
      break;
    case ' ':
      iVar2 = 5;
    }
  }
  iVar4 = iVar4 + iVar2;
switchD_1008db61a_caseD_1a:
  iVar2 = 1;
  if (0 < iVar4) {
    iVar2 = iVar4;
  }
  return iVar2;
}

