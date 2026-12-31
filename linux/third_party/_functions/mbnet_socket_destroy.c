// _mbnet_socket_destroy  Linux 0xe6ad30

void mbnet_socket_destroy(int param_1)

{
  if (param_1 == -1) {
    return;
  }
  close(param_1);
  return;
}

