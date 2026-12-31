// FUN_006507d0  Windows 0x6507d0

void __thiscall FUN_006507d0(int *param_1,undefined1 *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  
  iVar1 = FUN_00650280(param_3);
  iVar1 = (param_1[1] - iVar1) + -1;
  if (iVar1 < 0) {
LAB_006507ec:
    *param_2 = 0;
    return;
  }
  cVar3 = *param_3;
  if (cVar3 != '\0') {
    pcVar2 = (char *)(*param_1 + iVar1);
    do {
      if (*pcVar2 != cVar3) goto LAB_006507ec;
      cVar3 = param_3[1];
      param_3 = param_3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar3 != '\0');
  }
  *param_2 = 1;
  return;
}

