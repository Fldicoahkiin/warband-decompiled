// hkString::strLwr(char*)  Linux 0x10ff700

/* hkString::strLwr(char*) */

char * hkString::strLwr(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  pcVar1 = param_1;
  while (cVar2 != '\0') {
    cVar2 = toLower(cVar2);
    *pcVar1 = cVar2;
    cVar2 = pcVar1[1];
    pcVar1 = pcVar1 + 1;
  }
  return param_1;
}

