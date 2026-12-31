// FUN_100a6c145  macOS 0x100a6c145

int * FUN_100a6c145(char *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  sockaddr local_48;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  piVar5 = operator_new(0x1020);
  uVar6._0_1_ = '\0';
  uVar6._1_1_ = '\0';
  uVar6._2_1_ = '\0';
  uVar6._3_1_ = '\0';
  iVar2 = _socket(2,2,0);
  local_48.sa_data[6] = '\0';
  local_48.sa_data[7] = '\0';
  local_48.sa_data[8] = '\0';
  local_48.sa_data[9] = '\0';
  local_48.sa_data[10] = '\0';
  local_48.sa_data[0xb] = '\0';
  local_48.sa_data[0xc] = '\0';
  local_48.sa_data[0xd] = '\0';
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 4) << 8 | *(ushort *)(param_1 + 4) >> 8;
    uVar6 = *(undefined4 *)param_1;
  }
  local_48.sa_data[0] = (char)uVar1;
  local_48.sa_data[1] = (char)(uVar1 >> 8);
  local_48.sa_len = '\0';
  local_48.sa_family = '\x02';
  local_48.sa_data._2_4_ = uVar6;
  iVar3 = _bind(iVar2,&local_48,0x10);
  if (iVar3 == -1) {
    _close(iVar2);
  }
  else {
    *piVar5 = iVar2;
    if (iVar2 != -1) {
      uVar4 = _fcntl(iVar2,3);
      _fcntl(iVar2,4,(ulong)(uVar4 | 4));
      local_48.sa_len = '\x01';
      local_48.sa_family = '\0';
      local_48.sa_data[0] = '\0';
      local_48.sa_data[1] = '\0';
      _setsockopt(*piVar5,0xffff,0x20,&local_48,4);
      local_48.sa_len = '\0';
      local_48.sa_family = '\0';
      local_48.sa_data[0] = '\x04';
      local_48.sa_data[1] = '\0';
      _setsockopt(*piVar5,0xffff,0x1002,&local_48,4);
      local_48.sa_len = '\0';
      local_48.sa_family = '\0';
      local_48.sa_data[0] = '\x04';
      local_48.sa_data[1] = '\0';
      _setsockopt(*piVar5,0xffff,0x1001,&local_48,4);
      if (param_1 != (char *)0x0) {
        *(undefined8 *)(piVar5 + 1) = *(undefined8 *)param_1;
      }
      piVar5[3] = 0;
      *(undefined2 *)(piVar5 + 4) = 0;
      piVar5[0x406] = 0;
      piVar5[0x407] = 0;
      goto LAB_100a6c29e;
    }
  }
  operator_delete(piVar5);
  piVar5 = (int *)0x0;
LAB_100a6c29e:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return piVar5;
}

