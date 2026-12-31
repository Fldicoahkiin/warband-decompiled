// hkString::strNcpy(char*, char const*, int)  macOS 0x10080c390

void FUN_10080c390(char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 0) {
    return;
  }
  _strncpy(param_1,param_2,(ulong)param_3);
  return;
}

