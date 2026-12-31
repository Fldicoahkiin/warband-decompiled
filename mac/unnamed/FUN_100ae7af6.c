// FUN_100ae7af6  macOS 0x100ae7af6

int FUN_100ae7af6(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  do {
    iVar2 = 0;
    if (1 < param_3 - param_2) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      iVar2 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)(param_3 - param_2));
    }
    iVar2 = iVar2 + param_2;
    if (iVar2 == param_1) {
      iVar2 = -1;
    }
    if (99999 < uVar1) {
      iVar2 = 0;
    }
    uVar1 = uVar1 + 1;
  } while (iVar2 == -1);
  return iVar2;
}

