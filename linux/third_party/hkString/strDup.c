// hkString::strDup(char const*, hkMemoryAllocator&)  Linux 0x10ff590

/* hkString::strDup(char const*, hkMemoryAllocator&) */

char * hkString::strDup(char *param_1,hkMemoryAllocator *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  uVar1 = strLen(param_1);
  pcVar2 = (char *)hkMemoryRouter::easyAlloc(param_2,(int)uVar1 + 1);
  strCpy(pcVar2,param_1);
  return pcVar2;
}

