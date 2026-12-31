// hkString::strDup(char const*, hkMemoryAllocator&)  macOS 0x10080c3f0

char * FUN_10080c3f0(char *param_1,undefined8 param_2)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = _strlen(param_1);
  pcVar2 = (char *)FUN_1008060a0(param_2,(int)sVar1 + 1);
  _strcpy(pcVar2,param_1);
  return pcVar2;
}

