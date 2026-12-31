// FUN_10080c4f0  macOS 0x10080c4f0

undefined8 FUN_10080c4f0(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  
  sVar1 = _strlen(param_1);
  sVar2 = _strlen(param_2);
  iVar4 = (int)sVar2;
  if ((int)sVar1 < iVar4) {
LAB_10080c546:
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    if (0 < iVar4) {
      lVar5 = 0;
      do {
        if (param_1[lVar5 + ((int)sVar1 - iVar4)] != param_2[lVar5]) goto LAB_10080c546;
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar4);
    }
  }
  return uVar3;
}

