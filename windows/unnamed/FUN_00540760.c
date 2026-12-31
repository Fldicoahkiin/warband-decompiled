// FUN_00540760  Windows 0x540760

int __thiscall FUN_00540760(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = DAT_0085f3a0;
  while( true ) {
    if (param_3 - param_2 < 2) {
      iVar1 = 0;
    }
    else {
      uVar3 = uVar3 * 0x343fd + 0x269ec3;
      iVar1 = (int)((longlong)(ulonglong)(uVar3 >> 0x10 & 0x7fff) % (longlong)(param_3 - param_2));
      DAT_0085f3a0 = uVar3;
    }
    iVar1 = iVar1 + param_2;
    iVar2 = iVar2 + 1;
    if (iVar1 == *(int *)(param_1 + 0x140fc)) {
      iVar1 = -1;
    }
    if (100000 < iVar2) break;
    if (iVar1 != -1) {
      return iVar1;
    }
  }
  return 0;
}

