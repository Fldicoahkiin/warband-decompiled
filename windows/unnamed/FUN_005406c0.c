// FUN_005406c0  Windows 0x5406c0

int __thiscall FUN_005406c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = -1;
  iVar3 = 0;
  uVar4 = DAT_0085f3a0;
  do {
    while( true ) {
      if (999 < iVar3) {
        return iVar1;
      }
      if (param_3 - param_2 < 2) {
        iVar1 = 0;
      }
      else {
        uVar4 = uVar4 * 0x343fd + 0x269ec3;
        iVar1 = (int)((longlong)(ulonglong)(uVar4 >> 0x10 & 0x7fff) % (longlong)(param_3 - param_2))
        ;
        DAT_0085f3a0 = uVar4;
      }
      iVar1 = iVar1 + param_2;
      iVar2 = *(int *)(param_1 + 0x14150) + iVar1 * 0xcdc;
      iVar3 = iVar3 + 1;
      if (((*(uint *)(iVar2 + 0x2d0) >> 1 & 1) != 0) && ((*(uint *)(iVar2 + 0x364) >> 8 & 1) == 0))
      break;
      iVar1 = -1;
    }
  } while (iVar1 == -1);
  return iVar1;
}

