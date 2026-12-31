// hkString::strDup(char const*, hkMemoryAllocator&)  Linux 0x10ff590

/* hkString::strDup(char const*, hkMemoryAllocator&) */

char * hkString::strDup(char *param_1,hkMemoryAllocator *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = strLen(param_1);
  pcVar2 = (char *)hkMemoryRouter::easyAlloc(param_2,iVar1 + 1);
  strCpy(pcVar2,param_1);
  return pcVar2;
}

