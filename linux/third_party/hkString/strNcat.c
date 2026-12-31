// hkString::strNcat(char*, char const*, int)  Linux 0x10ff4e0

/* hkString::strNcat(char*, char const*, int) */

void hkString::strNcat(char *param_1,char *param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  strncat(param_1,param_2,(ulong)(uint)param_3);
  return;
}

