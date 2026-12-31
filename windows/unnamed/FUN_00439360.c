// FUN_00439360  Windows 0x439360

int FUN_00439360(char *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = false;
  iVar2 = 0;
  iVar3 = 0;
  if ('\0' < *param_1) {
    do {
      if (0xe < iVar3) break;
      if ((iVar3 == 0) && (*param_1 == '-')) {
        bVar1 = true;
      }
      else {
        iVar2 = param_1[iVar3] + -0x30 + iVar2 * 10;
      }
      iVar3 = iVar3 + 1;
    } while ('\0' < param_1[iVar3]);
    if (bVar1) {
      iVar2 = -iVar2;
    }
  }
  return iVar2;
}

