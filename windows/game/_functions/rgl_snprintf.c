// rgl_snprintf(char*, unsigned long, char const*, ...)  Windows 0x404380

void FUN_00404380(char *param_1,size_t param_2,char *param_3,char param_4)

{
  int iVar1;
  
  iVar1 = __vsnprintf(param_1,param_2,param_3,&param_4);
  if (iVar1 < 0) {
    param_1[param_2 - 1] = '\0';
  }
  return;
}

