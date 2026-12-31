// FUN_005ac8d0  Windows 0x5ac8d0

void __thiscall FUN_005ac8d0(int param_1,FILE *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  FILE *pFVar5;
  
  iVar3 = FUN_00457110(param_3);
  iVar3 = (iVar3 + 0x1be6) * 0x10;
  iVar3 = (*(int *)(iVar3 + 8 + param_1) - *(int *)(iVar3 + 4 + param_1)) / 0x90;
  bVar1 = false;
  if (0 < iVar3) {
    do {
      cVar2 = FUN_00453140(param_3);
      if (cVar2 != '\0') {
        bVar1 = true;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (bVar1) {
      return;
    }
  }
  if ((((*(int *)(param_4 + 0xc) < 3) || (pcVar4 = (char *)FUN_00452f80(0), *pcVar4 != '{')) ||
      (pcVar4 = (char *)FUN_00452f80(1), *pcVar4 != '!')) ||
     (pcVar4 = (char *)FUN_00452f80(2), *pcVar4 != '}')) {
    FUN_00440810(param_3);
    pFVar5 = param_2;
    pcVar4 = (char *)FUN_00452f30();
    _fputs(pcVar4,pFVar5);
    _fputs("|",param_2);
    pFVar5 = param_2;
    pcVar4 = (char *)FUN_00452f30();
    _fputs(pcVar4,pFVar5);
    _fputs("\n",param_2);
    return;
  }
  return;
}

