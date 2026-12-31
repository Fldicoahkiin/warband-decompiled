// hkString::snprintf(char*, int, char const*, ...)  Windows 0x650110

void FUN_00650110(char *param_1,size_t param_2,char *param_3,char param_4)

{
  __vsnprintf(param_1,param_2,param_3,&param_4);
  return;
}

