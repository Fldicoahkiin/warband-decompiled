// FUN_00650940  Windows 0x650940

undefined1 * FUN_00650940(undefined1 *param_1,int param_2,char *param_3,int *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = thunk_FUN_006270c0(param_2,param_3);
  *param_1 = 0;
  if (iVar4 == 0) {
    return param_1;
  }
  do {
    uVar2 = param_4[2];
    *param_1 = 1;
    if (param_4[1] == (uVar2 & 0x3fffffff)) {
      FUN_00645410(param_4,4);
    }
    *(int *)(*param_4 + param_4[1] * 4) = iVar4 - param_2;
    param_4[1] = param_4[1] + 1;
  } while ((param_5 != 0) &&
          (iVar4 = thunk_FUN_006270c0(pcVar3 + (iVar4 - (int)(param_3 + 1)),param_3), iVar4 != 0));
  return param_1;
}

