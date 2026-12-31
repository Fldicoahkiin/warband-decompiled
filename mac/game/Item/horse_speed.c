// Item::horse_speed() const  macOS 0x1008db814

int FUN_1008db814(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((long)*param_1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(DAT_1028261e8 + 0xcdc + (long)*param_1 * 0xd28);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = -10;
  switch(*(undefined1 *)((long)param_1 + 7)) {
  case 0x1e:
    break;
  case 0x1f:
    iVar1 = -4;
    break;
  default:
    goto switchD_1008db85c_caseD_20;
  case 0x21:
    iVar1 = DAT_1014b37ec;
    break;
  case 0x22:
    iVar1 = DAT_1014b37e8;
    break;
  case 0x23:
    iVar1 = 2;
    break;
  case 0x24:
    iVar1 = 4;
  }
  iVar2 = iVar2 + iVar1;
switchD_1008db85c_caseD_20:
  iVar1 = 1;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}

