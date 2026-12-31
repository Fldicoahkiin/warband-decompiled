// hkClass::getMember(int) const  macOS 0x10080e460

long FUN_10080e460(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0x30);
  lVar3 = *(long *)(param_1 + 8);
  iVar2 = iVar1;
  if (lVar3 != 0) {
    do {
      iVar2 = iVar2 + *(int *)(lVar3 + 0x30);
      lVar3 = *(long *)(lVar3 + 8);
    } while (lVar3 != 0);
    if (param_1 == 0) goto LAB_10080e4a4;
  }
  param_2 = param_2 - iVar2;
  lVar3 = param_1;
  while( true ) {
    param_2 = iVar1 + param_2;
    if (-1 < param_2) {
      return (long)param_2 * 0x28 + *(long *)(lVar3 + 0x28);
    }
    lVar3 = *(long *)(lVar3 + 8);
    if (lVar3 == 0) break;
    iVar1 = *(int *)(lVar3 + 0x30);
  }
LAB_10080e4a4:
  return *(long *)(param_1 + 0x28);
}

