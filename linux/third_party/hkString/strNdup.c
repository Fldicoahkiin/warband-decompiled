// hkString::strNdup(char const*, int, hkMemoryAllocator&)  Linux 0x10ff620

/* hkString::strNdup(char const*, int, hkMemoryAllocator&) */

char * hkString::strNdup(char *param_1,int param_2,hkMemoryAllocator *param_3)

{
  undefined8 uVar1;
  char *pcVar2;
  
  uVar1 = strLen(param_1);
  if ((int)uVar1 <= param_2) {
    param_2 = (int)uVar1;
  }
  pcVar2 = (char *)hkMemoryRouter::easyAlloc(param_3,param_2 + 1);
  strNcpy(pcVar2,param_1,param_2);
  pcVar2[param_2] = '\0';
  return pcVar2;
}

