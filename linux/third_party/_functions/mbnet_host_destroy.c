// _mbnet_host_destroy  Linux 0xe69590

void mbnet_host_destroy(undefined4 *param_1)

{
  mbnet_socket_destroy(*param_1);
  operator_delete(param_1);
  return;
}

