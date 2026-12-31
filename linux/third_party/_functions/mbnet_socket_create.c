// _mbnet_socket_create  Linux 0xe6aba0

int mbnet_socket_create(undefined4 *param_1)

{
  int __fd;
  int iVar1;
  ushort uVar2;
  long in_FS_OFFSET;
  sockaddr local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __fd = socket(2,2,0);
  local_38.sa_data[6] = '\0';
  local_38.sa_data[7] = '\0';
  local_38.sa_data[8] = '\0';
  local_38.sa_data[9] = '\0';
  local_38.sa_data[10] = '\0';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  local_38.sa_family = 2;
  local_38.sa_data[0] = '\0';
  local_38.sa_data[1] = '\0';
  local_38.sa_data[2] = '\0';
  local_38.sa_data[3] = '\0';
  local_38.sa_data[4] = '\0';
  local_38.sa_data[5] = '\0';
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = *(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8;
    local_38.sa_data[0] = (char)uVar2;
    local_38.sa_data[1] = (char)(uVar2 >> 8);
    local_38.sa_family = 2;
    local_38.sa_data._2_4_ = *param_1;
  }
  iVar1 = bind(__fd,&local_38,0x10);
  if (iVar1 == -1) {
    close(__fd);
    __fd = -1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __fd;
}

