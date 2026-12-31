// _mbnet_address_get_host  Linux 0xe6ab10

undefined8 mbnet_address_get_host(undefined4 *param_1,char *param_2,size_t param_3)

{
  hostent *phVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  undefined4 local_28 [2];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28[0] = *param_1;
  phVar1 = gethostbyaddr(local_28,4,2);
  if (phVar1 == (hostent *)0x0) {
    uVar2 = mbnet_address_get_host_ip(param_1,param_2);
  }
  else {
    strncpy(param_2,phVar1->h_name,param_3);
    uVar2 = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

