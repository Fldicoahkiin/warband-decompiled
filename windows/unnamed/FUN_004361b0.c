// FUN_004361b0  Windows 0x4361b0

undefined4 __thiscall FUN_004361b0(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined8 local_7c;
  float local_74;
  int local_6c [18];
  float local_24 [9];
  
  *param_3 = 1.0;
  local_24[0] = 1.0;
  local_24[1] = 0.9;
  local_24[2] = 0.9;
  local_24[3] = 0.9;
  local_6c[0xc] = 0xffffffff;
  local_24[4] = 0.9;
  local_6c[0xd] = 0xffffffff;
  local_6c[2] = 0xffffffff;
  local_24[5] = 0.7;
  local_6c[4] = 0xffffffff;
  local_24[6] = 0.7;
  local_24[7] = 0.7;
  local_24[8] = 0.7;
  local_6c[9] = 0;
  local_6c[10] = 1;
  local_6c[0xb] = 1;
  local_6c[0xe] = 2;
  local_6c[0xf] = 0xfffffffe;
  local_6c[0x10] = 0;
  local_6c[0x11] = 0;
  local_6c[0] = 0;
  local_6c[1] = 1;
  local_6c[3] = 1;
  local_6c[5] = 0;
  local_6c[6] = 0;
  local_6c[7] = 2;
  local_6c[8] = 0xfffffffe;
  if (((*(int *)(param_1 + 0x2c4) == 0) || (DAT_008b8270 == 0)) || (*(int *)(param_1 + 8) == 0)) {
    return 0;
  }
  FUN_00432b30(&local_7c,param_2);
  if (NAN((float)local_7c) || 0.0 < (float)local_7c == ((float)local_7c == 0.0)) {
    return 1;
  }
  if ((float)local_7c < 1.0) {
    if (local_7c._4_4_ < 0.0) {
      return 1;
    }
    if (local_7c._4_4_ < 1.0) {
      local_94 = 0;
      local_9c = (float)*(int *)(param_1 + 100) * (float)local_7c;
      local_98 = (1.0 - local_7c._4_4_) * (float)*(int *)(param_1 + 0x68);
      local_a0 = 0.0;
      *param_3 = 0.0;
      local_84 = FUN_00624870();
      local_8c = 0;
      local_90 = FUN_00624870();
      iVar3 = 0;
      local_7c = (double)(local_74 - 0.001);
      do {
        local_88 = *(int *)((int)local_6c + iVar3 + 0x24) + local_84;
        local_80 = *(int *)((int)local_6c + iVar3) + local_90;
        pfVar5 = &local_9c;
        pfVar4 = &local_a0;
        uVar1 = FUN_004166b0(&local_80,&local_8c,param_1 + 0x68,pfVar4,pfVar5);
        uVar2 = FUN_004166b0(&local_88,&local_94,param_1 + 100,uVar1);
        FUN_00433310(DAT_00a6ed00,uVar2,uVar1,pfVar4,pfVar5);
        if ((float)local_7c <= local_a0) {
          *param_3 = *(float *)((int)local_24 + iVar3) + *param_3;
        }
        iVar3 = iVar3 + 4;
      } while (iVar3 < 0x24);
      *param_3 = *param_3 * 0.13513514;
      return 1;
    }
  }
  return 1;
}

