// _mbnet_socket_set_option  Linux 0xe6ac60

int mbnet_socket_set_option(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  
  local_c = param_3;
  if (param_2 == 2) {
    iVar1 = setsockopt(param_1,1,6,&local_c,4);
  }
  else if (param_2 < 3) {
    if (param_2 != 1) {
      return -1;
    }
    uVar2 = fcntl(param_1,3);
    iVar1 = fcntl(param_1,4,(ulong)(uVar2 | 0x800));
  }
  else if (param_2 == 3) {
    iVar1 = setsockopt(param_1,1,8,&local_c,4);
  }
  else {
    if (param_2 != 4) {
      return -1;
    }
    iVar1 = setsockopt(param_1,1,7,&local_c,4);
  }
  return -(uint)(iVar1 == -1);
}

