// hkString::strNcmp(char const*, char const*, int)  Linux 0x10ff360

/* hkString::strNcmp(char const*, char const*, int) */

int hkString::strNcmp(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = strncmp(param_1,param_2,(ulong)(uint)param_3);
  return iVar1;
}

