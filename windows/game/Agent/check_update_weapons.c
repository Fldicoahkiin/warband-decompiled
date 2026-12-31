// Agent::check_update_weapons()  Windows 0x4ced80

void __fastcall FUN_004ced80(int param_1)

{
  bool bVar1;
  undefined1 local_9;
  int local_8 [2];
  
  bVar1 = false;
  if (((*(uint *)(param_1 + 0x61d0) & 0x200) != 0) && (-1 < *(int *)(param_1 + 0x830))) {
    FUN_00479b00();
    local_8[0] = -1;
    local_8[1] = 0;
    FUN_004a5230(local_8 + 1,local_8);
    bVar1 = true;
  }
  if (((*(uint *)(param_1 + 0x61d0) & 0x400) != 0) && (-1 < *(int *)(param_1 + 0x834))) {
    local_8[1] = 0xffffffff;
    local_8[0] = 1;
    FUN_004a5230(local_8,local_8 + 1);
    bVar1 = true;
  }
  if ((*(uint *)(param_1 + 0x61d0) & 0x1e0) != 0) {
    if ((*(uint *)(param_1 + 0x61d0) & 0x20) != 0) {
      local_9 = -1 < *(int *)(param_1 + 0x830);
      local_8[1] = 0;
      local_8[0] = FUN_004a2b90(local_8 + 1,&local_9);
      if (-1 < local_8[0]) {
        local_8[1] = 0;
        FUN_004a5230(local_8,local_8 + 1);
        bVar1 = true;
      }
    }
    if ((*(byte *)(param_1 + 0x61d0) & 0x40) != 0) {
      local_9 = -1 < *(int *)(param_1 + 0x830);
      local_8[1] = 1;
      local_8[0] = FUN_004a2b90(local_8 + 1,&local_9);
      if (-1 < local_8[0]) {
        FUN_00479b00();
        local_8[1] = 1;
        FUN_004a5230(local_8,local_8 + 1);
        bVar1 = true;
      }
    }
    if ((*(byte *)(param_1 + 0x61d0) & 0x80) != 0) {
      local_9 = -1 < *(int *)(param_1 + 0x830);
      local_8[1] = 2;
      local_8[0] = FUN_004a2b90(local_8 + 1,&local_9);
      if (-1 < local_8[0]) {
        FUN_00479b00();
        local_8[1] = 2;
        FUN_004a5230(local_8,local_8 + 1);
        bVar1 = true;
      }
    }
    if ((*(uint *)(param_1 + 0x61d0) & 0x100) != 0) {
      local_9 = -1 < *(int *)(param_1 + 0x830);
      local_8[1] = 3;
      local_8[0] = FUN_004a2b90(local_8 + 1,&local_9);
      if (-1 < local_8[0]) {
        FUN_00479b00();
        local_8[1] = 3;
        FUN_004a5230(local_8,local_8 + 1);
        FUN_004cec30();
        return;
      }
    }
  }
  if (bVar1) {
    FUN_004cec30();
    return;
  }
  return;
}

