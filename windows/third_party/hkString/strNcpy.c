// hkString::strNcpy(char*, char const*, int)  Windows 0x650260

void FUN_00650260(char *param_1,char *param_2,size_t param_3)

{
  if (param_3 == 0) {
    return;
  }
  _strncpy(param_1,param_2,param_3);
  return;
}

