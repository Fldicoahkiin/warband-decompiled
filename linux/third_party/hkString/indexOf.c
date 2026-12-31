// hkString::indexOf(char const*, char, int, int)  Linux 0x10ffb00

/* hkString::indexOf(char const*, char, int, int) */

int hkString::indexOf(char *param_1,char param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  if (param_3 < 1) {
LAB_010ffb30:
    if (param_3 < param_4) {
      if (param_1[param_3] != '\0') {
        if (param_2 != param_1[param_3]) {
          pcVar2 = param_1 + (long)param_3 + 1;
          do {
            param_3 = param_3 + 1;
            if (param_3 == param_4) {
              return -1;
            }
            cVar1 = *pcVar2;
            if (cVar1 == '\0') {
              return -1;
            }
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != param_2);
        }
        return param_3;
      }
    }
  }
  else if (*param_1 != '\0') {
    pcVar2 = param_1 + 1;
    do {
      if (pcVar2 == param_1 + 1 + (param_3 - 1)) goto LAB_010ffb30;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  return -1;
}

