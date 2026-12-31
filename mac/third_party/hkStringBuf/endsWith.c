// hkStringBuf::endsWith(char const*) const  macOS 0x10080f5a0

undefined8 FUN_10080f5a0(long *param_1,char *param_2)

{
  size_t sVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  
  sVar1 = _strlen(param_2);
  uVar2 = 0;
  iVar3 = (int)sVar1;
  if ((iVar3 < (int)param_1[1]) && (uVar2 = 1, 0 < iVar3)) {
    lVar4 = 0;
    do {
      if (*(char *)(*param_1 + (long)((((int)param_1[1] + -1) - iVar3) + (int)lVar4)) !=
          param_2[lVar4]) {
        return 0;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar3);
  }
  return uVar2;
}

