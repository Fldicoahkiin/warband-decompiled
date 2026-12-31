// FUN_00453570  Windows 0x453570

void __fastcall FUN_00453570(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      cVar1 = *(char *)(iVar2 + *(int *)(param_1 + 4));
      if (('`' < cVar1) && (cVar1 < '{')) {
        pcVar3 = (char *)(*(int *)(param_1 + 4) + iVar2);
        *pcVar3 = *pcVar3 + -0x20;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}

