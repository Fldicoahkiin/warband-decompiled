// hkStringBuf::operator=(char const*)  macOS 0x10080f230

long * FUN_10080f230(long *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0) {
    if ((*(uint *)((long)param_1 + 0xc) & 0x3fffffff) == 0) {
      FUN_1007fb270(&DAT_103b87f50,param_1,1,1);
    }
    *(undefined4 *)(param_1 + 1) = 1;
    *(undefined1 *)*param_1 = 0;
  }
  else {
    sVar2 = _strlen(param_2);
    iVar4 = (int)sVar2 + 1;
    uVar3 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar3 < iVar4) {
      iVar1 = uVar3 * 2;
      if (iVar1 < iVar4) {
        iVar1 = iVar4;
      }
      FUN_1007fb270(&DAT_103b87f50,param_1,iVar1,1);
    }
    *(int *)(param_1 + 1) = iVar4;
    *(undefined1 *)(*param_1 + (long)(int)sVar2) = 0;
    FUN_10080c4b0(*param_1,param_2);
  }
  return param_1;
}

