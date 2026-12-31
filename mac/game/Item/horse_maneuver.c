// Item::horse_maneuver() const  macOS 0x1008db8ac

int FUN_1008db8ac(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if ((-1 < (long)*param_1) &&
     (iVar3 = *(int *)(DAT_1028261e8 + 0xcd8 + (long)*param_1 * 0xd28), iVar3 != 0)) {
    bVar1 = *(char *)((long)param_1 + 7) - 0x1e;
    if ((bVar1 < 7) && ((99U >> (bVar1 & 0x1f) & 1) != 0)) {
      iVar3 = iVar3 + *(int *)(&DAT_100b4d8b0 + (long)(char)bVar1 * 4);
    }
    iVar2 = 1;
    if (0 < iVar3) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}

