// FUN_0040ebe0  Windows 0x40ebe0

undefined4 FUN_0040ebe0(char *param_1,char *param_2,size_t param_3)

{
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || ((int)param_3 < 1)) {
    return 0x80070057;
  }
  _strncpy(param_1,param_2,param_3);
  param_1[param_3 - 1] = '\0';
  return 0;
}

