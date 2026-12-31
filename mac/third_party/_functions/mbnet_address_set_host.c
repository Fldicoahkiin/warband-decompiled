// _mbnet_address_set_host  macOS 0x100a45681

void FUN_100a45681(in_addr *param_1,char *param_2)

{
  hostent *phVar1;
  
  phVar1 = _gethostbyname(param_2);
  if ((phVar1 == (hostent *)0x0) || (phVar1->h_addrtype != 2)) {
    _inet_aton(param_2,param_1);
    return;
  }
  param_1->s_addr = *(in_addr_t *)*phVar1->h_addr_list;
  return;
}

