// FUN_1009cd442  macOS 0x1009cd442

int FUN_1009cd442(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (((long)*param_1 < 0) ||
     (iVar3 = *(int *)(DAT_1028261e8 + 0xce0 + (long)*param_1 * 0xd28), iVar3 == 0)) {
    return 0;
  }
  bVar1 = *(char *)((long)param_1 + 7) - 1;
  if ((bVar1 < 0x1d) && ((0x17b20053U >> (bVar1 & 0x1f) & 1) != 0)) {
    iVar3 = iVar3 + *(int *)(&DAT_100b4efb0 + (long)(char)bVar1 * 4);
  }
  iVar2 = 0;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  return iVar2;
}

