// hkString::atoll(char const*, int)  Linux 0x10ff520

/* hkString::atoll(char const*, int) */

void hkString::atoll(char *param_1,int param_2)

{
  strtoll(param_1,(char **)0x0,param_2);
  return;
}

