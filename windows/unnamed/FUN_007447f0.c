// FUN_007447f0  Windows 0x7447f0

int __fastcall FUN_007447f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    piVar1 = *(int **)(param_1 + 0x2c);
    do {
      if ((*(byte *)(*piVar1 + 0xc) & 1) == 0) {
        return *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  return 0;
}

