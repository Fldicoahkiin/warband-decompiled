// _mbnet_host_create  Linux 0xe694d0

int * mbnet_host_create(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = operator_new(0x1020);
  iVar1 = mbnet_socket_create(param_1);
  *piVar2 = iVar1;
  if (iVar1 == -1) {
    operator_delete(piVar2);
    return (int *)0x0;
  }
  mbnet_socket_set_option(iVar1,1,1);
  mbnet_socket_set_option(*piVar2,2,1);
  mbnet_socket_set_option(*piVar2,3,0x40000);
  mbnet_socket_set_option(*piVar2,4,0x40000);
  if (param_1 != (undefined8 *)0x0) {
    *(undefined8 *)(piVar2 + 1) = *param_1;
  }
  piVar2[3] = 0;
  piVar2[0x406] = 0;
  piVar2[0x407] = 0;
  *(undefined2 *)(piVar2 + 4) = 0;
  return piVar2;
}

