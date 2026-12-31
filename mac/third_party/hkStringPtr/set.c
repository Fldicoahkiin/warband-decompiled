// hkStringPtr::set(char const*, int)  macOS 0x100816ad0

void FUN_100816ad0(ulong *param_1,char *param_2,int param_3)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  
  uVar1 = *param_1;
  if ((char *)(uVar1 & 0xfffffffffffffffe) != param_2) {
    if ((uVar1 & 1) != 0) {
      pvVar2 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar2 + 0x58),uVar1 - 1);
    }
    if (param_2 == (char *)0x0) {
      *param_1 = 0;
    }
    else {
      sVar3 = _strlen(param_2);
      iVar5 = (int)sVar3;
      if (param_3 == -1) {
        pvVar2 = _pthread_getspecific(DAT_103b88b88);
        pcVar4 = (char *)FUN_1008060a0(*(undefined8 *)((long)pvVar2 + 0x58),iVar5 + 1);
        _strcpy(pcVar4,param_2);
      }
      else {
        if (param_3 < iVar5) {
          iVar5 = param_3;
        }
        pvVar2 = _pthread_getspecific(DAT_103b88b88);
        pcVar4 = (char *)FUN_1008060a0(*(undefined8 *)((long)pvVar2 + 0x58),iVar5 + 1);
        FUN_10080c390(pcVar4,param_2,iVar5);
        pcVar4[iVar5] = '\0';
      }
      *param_1 = (ulong)(pcVar4 + 1);
    }
  }
  return;
}

