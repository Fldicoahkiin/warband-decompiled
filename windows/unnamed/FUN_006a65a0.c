// FUN_006a65a0  Windows 0x6a65a0

int __fastcall FUN_006a65a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x2c) + -1;
  if (-1 < iVar3) {
    piVar4 = (int *)(*(int *)(param_1 + 0x28) + iVar3 * 4);
    do {
      iVar1 = *piVar4;
      iVar1 = *(int *)(iVar1 + 0xc) + 0xa8 +
              (*(int *)(iVar1 + 0x4c) * 0x20 + *(int *)(iVar1 + 0x14)) * 4;
      if (iVar2 <= iVar1) {
        iVar2 = iVar1;
      }
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -1;
    } while (-1 < iVar3);
  }
  return iVar2;
}

