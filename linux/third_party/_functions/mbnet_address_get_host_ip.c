// _mbnet_address_get_host_ip  Linux 0xe6aad0

undefined8 mbnet_address_get_host_ip(in_addr_t *param_1,char *param_2,size_t param_3)

{
  char *__src;
  undefined8 uVar1;
  
  __src = inet_ntoa((in_addr)*param_1);
  if (__src == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    strncpy(param_2,__src,param_3);
    uVar1 = 0;
  }
  return uVar1;
}

