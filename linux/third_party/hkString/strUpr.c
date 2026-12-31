// hkString::strUpr(char*)  Linux 0x10ff740

/* hkString::strUpr(char*) */

char * hkString::strUpr(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  pcVar1 = param_1;
  while (cVar2 != '\0') {
    cVar2 = toUpper(cVar2);
    *pcVar1 = cVar2;
    cVar2 = pcVar1[1];
    pcVar1 = pcVar1 + 1;
  }
  return param_1;
}

