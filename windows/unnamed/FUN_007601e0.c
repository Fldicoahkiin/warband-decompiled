// FUN_007601e0  Windows 0x7601e0

char * FUN_007601e0(char *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  uVar4 = param_6;
  uVar3 = param_5;
  pcVar2 = param_1;
  iVar6 = 0;
  *param_1 = '\0';
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_3 + iVar6 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_0075d190(&param_1,iVar1,param_4,uVar3,uVar4);
        if ((*pcVar2 == '\0') && ((char)param_1 == '\0')) {
          cVar5 = '\0';
        }
        else {
          cVar5 = '\x01';
        }
        *pcVar2 = cVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  return pcVar2;
}

