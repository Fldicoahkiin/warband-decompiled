// FUN_00568d30  Windows 0x568d30

int FUN_00568d30(int param_1,uint param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar2 = -0x7ff8ffa9;
    uVar5 = 0;
  }
  else {
    iVar2 = FUN_005679a0();
    uVar5 = param_2;
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar3 = param_2 - uVar5;
  pcVar4 = (char *)(uVar5 + param_1);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar6 = (iVar3 - param_2) + 0x7fffffff + uVar5;
    param_3 = param_3 - (int)pcVar4;
    pcVar1 = pcVar4;
    while ((pcVar4 = pcVar1, iVar6 != 0 && (pcVar4[param_3] != '\0'))) {
      *pcVar4 = pcVar4[param_3];
      iVar3 = iVar3 + -1;
      iVar6 = iVar6 + -1;
      pcVar1 = pcVar4 + 1;
      if (iVar3 == 0) {
        *pcVar4 = '\0';
        return -0x7ff8ff86;
      }
    }
    if (iVar3 != 0) goto LAB_00568db2;
  }
  pcVar4 = pcVar4 + -1;
  iVar2 = -0x7ff8ff86;
LAB_00568db2:
  *pcVar4 = '\0';
  return iVar2;
}

