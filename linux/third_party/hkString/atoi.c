// hkString::atoi(char const*, int)  Linux 0x10ff500

/* hkString::atoi(char const*, int) */

void hkString::atoi(char *param_1,int param_2)

{
  strtoul(param_1,(char **)0x0,param_2);
  return;
}

