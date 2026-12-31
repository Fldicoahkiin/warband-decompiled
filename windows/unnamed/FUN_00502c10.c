// FUN_00502c10  Windows 0x502c10

void __fastcall FUN_00502c10(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0xf68);
  iVar3 = 10;
  do {
    if (-1 < *piVar2) {
      cVar1 = FUN_004fd830(piVar2);
      if (cVar1 != '\0') {
        *piVar2 = -1;
      }
    }
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

