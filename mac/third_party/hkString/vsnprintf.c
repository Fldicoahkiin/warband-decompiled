// hkString::vsnprintf(char*, int, char const*, __va_list_tag*)  macOS 0x10080c240

void FUN_10080c240(char *param_1,int param_2,char *param_3,va_list param_4)

{
  _vsnprintf(param_1,(long)param_2,param_3,param_4);
  return;
}

