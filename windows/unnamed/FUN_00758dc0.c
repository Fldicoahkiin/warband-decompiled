// FUN_00758dc0  Windows 0x758dc0

void __thiscall FUN_00758dc0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  
  iVar2 = *(int *)(param_1 + 0x58);
  bVar1 = false;
  if (iVar2 < *(int *)(param_1 + 0x5c)) {
    psVar4 = (short *)(param_2 + 0x2c + iVar2 * 2);
    piVar3 = (int *)(param_2 + 0x48 + iVar2 * 0x14);
    bVar1 = false;
    do {
      if (*piVar3 != 0) {
        bVar1 = true;
        if (*psVar4 != 0) goto LAB_00758e45;
      }
      iVar2 = iVar2 + 1;
      psVar4 = psVar4 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(param_1 + 0x5c));
  }
  if (iVar2 < *(int *)(param_1 + 0x40)) {
    piVar3 = (int *)(param_2 + 0x48 + iVar2 * 0x14);
    do {
      if (*piVar3 != 0) goto LAB_00758e18;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar2 < *(int *)(param_1 + 0x40));
  }
  if (bVar1) {
LAB_00758e18:
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 < *(int *)(param_1 + 0x94)) {
      psVar4 = (short *)(param_2 + 0x2c + iVar2 * 2);
      while (*psVar4 == 0) {
        iVar2 = iVar2 + 1;
        psVar4 = psVar4 + 1;
        if (*(int *)(param_1 + 0x94) <= iVar2) {
          return;
        }
      }
LAB_00758e45:
      psVar4 = (short *)(param_2 + 0x2c + iVar2 * 2);
      *psVar4 = *psVar4 + -1;
      FUN_0075b080(*(undefined4 *)(param_1 + 0x80 + iVar2 * 4),1);
    }
  }
  return;
}

