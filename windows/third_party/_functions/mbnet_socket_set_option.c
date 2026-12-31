// _mbnet_socket_set_option  Windows 0x4989e0

int FUN_004989e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = -1;
  switch(param_2) {
  case 1:
    param_2 = param_3;
    iVar1 = Ordinal_10(param_1,0x8004667e,&param_2);
    return (iVar1 != -1) - 1;
  case 2:
    iVar1 = Ordinal_21(param_1,0xffff,0x20,&param_3,4);
    return (iVar1 != -1) - 1;
  case 3:
    iVar1 = Ordinal_21(param_1,0xffff,0x1002,&param_3,4);
    return (iVar1 != -1) - 1;
  case 4:
    iVar1 = Ordinal_21(param_1,0xffff,0x1001,&param_3,4);
  }
  return (iVar1 != -1) - 1;
}

