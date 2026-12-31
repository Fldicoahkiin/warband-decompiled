// hkString::atoull(char const*, int)  Linux 0x10ff530

/* hkString::atoull(char const*, int) */

undefined4 hkString::atoull(char *param_1,int param_2)

{
  ulonglong uVar1;
  
  uVar1 = strtoull(param_1,(char **)0x0,param_2);
  return (int)uVar1;
}

