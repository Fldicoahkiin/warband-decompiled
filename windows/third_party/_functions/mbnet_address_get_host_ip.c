// _mbnet_address_get_host_ip  Windows 0x498890

undefined4 FUN_00498890(char *param_1,size_t param_2)

{
  char *_Source;
  
  _Source = (char *)Ordinal_12(*(undefined4 *)param_1);
  if (_Source == (char *)0x0) {
    return 0xffffffff;
  }
  _strncpy(param_1,_Source,param_2);
  return 0;
}

