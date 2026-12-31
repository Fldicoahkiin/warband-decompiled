// hkString::lastIndexOf(char const*, char)  Linux 0x10ffae0

/* hkString::lastIndexOf(char const*, char) */

int hkString::lastIndexOf(char *param_1,char param_2)

{
  long lVar1;
  
  lVar1 = strRchr(param_1,(int)param_2);
  if (lVar1 == 0) {
    return -1;
  }
  return (int)lVar1 - (int)param_1;
}

