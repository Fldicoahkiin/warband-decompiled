// hkString::atoi(char const*, int)  Linux 0x10ff500

/* hkString::atoi(char const*, int) */

undefined4 hkString::atoi(char *param_1,int param_2)

{
  ulong uVar1;
  
  uVar1 = strtoul(param_1,(char **)0x0,param_2);
  return (int)uVar1;
}

