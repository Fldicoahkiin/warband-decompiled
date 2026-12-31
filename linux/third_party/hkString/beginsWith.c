// hkString::beginsWith(char const*, char const*)  Linux 0x10ff940

/* hkString::beginsWith(char const*, char const*) */

undefined8 hkString::beginsWith(char *param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  
  if (*param_2 == '\0') {
    return 1;
  }
  if (*param_2 == *param_1) {
    lVar2 = 0;
    do {
      lVar1 = lVar2 + 1;
      if (param_2[lVar1] == '\0') {
        return 1;
      }
      lVar2 = lVar2 + 1;
    } while (param_2[lVar1] == param_1[lVar2]);
  }
  return 0;
}

