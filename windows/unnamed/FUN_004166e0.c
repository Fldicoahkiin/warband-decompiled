// FUN_004166e0  Windows 0x4166e0

void FUN_004166e0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_00453200();
  FUN_00453200();
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = 0;
  if (0 < (int)pcVar2 - (int)(param_1 + 1)) {
    do {
      cVar1 = param_1[iVar4];
      if ((((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 < 'A' || ('Z' < cVar1)))) &&
         ((((cVar1 < 'a' || ('z' < cVar1)) && (cVar1 != '_')) && ((cVar1 != '.' && (cVar1 != ','))))
         )) {
        if (iVar3 == 1) {
          iVar3 = 2;
        }
        else if (iVar3 == 3) {
          iVar3 = 4;
        }
      }
      else {
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else if (iVar3 == 2) {
          iVar3 = 3;
        }
        else if ((iVar3 != 1) && (iVar3 != 3)) goto LAB_0041679c;
        FUN_00453220(cVar1);
      }
LAB_0041679c:
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)pcVar2 - (int)(param_1 + 1));
  }
  return;
}

