// _mbnet_address_set_host  Linux 0xe6aa70

int mbnet_address_set_host(in_addr *param_1,char *param_2)

{
  int iVar1;
  hostent *phVar2;
  
  phVar2 = gethostbyname(param_2);
  if ((phVar2 == (hostent *)0x0) || (phVar2->h_addrtype != 2)) {
    iVar1 = inet_aton(param_2,param_1);
    return -(uint)(iVar1 == 0);
  }
  param_1->s_addr = *(in_addr_t *)*phVar2->h_addr_list;
  return 0;
}

