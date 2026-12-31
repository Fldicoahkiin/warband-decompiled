// FUN_00475480  Windows 0x475480

int * __fastcall FUN_00475480(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x3c0);
  iVar3 = 0x80;
  do {
    iVar2 = *piVar1;
    while (iVar2 != 0) {
      if ((*piVar1 != 0) && (iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 == 0)) {
        piVar1[-1] = 0;
      }
      iVar2 = *piVar1;
    }
    piVar1 = piVar1 + 0x19;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return piVar1;
}

