// hkString::strDup(char const*)  macOS 0x10080c460

char * FUN_10080c460(char *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar1 = *(undefined8 *)((long)pvVar2 + 0x58);
  sVar3 = _strlen(param_1);
  pcVar4 = (char *)FUN_1008060a0(uVar1,(int)sVar3 + 1);
  _strcpy(pcVar4,param_1);
  return pcVar4;
}

