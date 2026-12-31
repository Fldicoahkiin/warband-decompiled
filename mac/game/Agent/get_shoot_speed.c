// Agent::get_shoot_speed() const  macOS 0x100a6f846

float FUN_100a6f846(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 local_38;
  undefined4 local_2c;
  float local_28;
  float local_24;
  
  local_38 = FUN_100a6fa64(param_1,0);
  local_24 = 1.0;
  if ((int)local_38 < 0) {
    local_28 = 10.0;
  }
  else {
    lVar5 = (long)(int)local_38 * 0xd28;
    local_28 = (float)*(int *)(DAT_1028261e8 + 0xcdc + lVar5);
    cVar1 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar5);
    if (cVar1 == '\n') {
      local_2c = 0x22;
      iVar4 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_2c,1);
      local_24 = (float)iVar4 * 0.1 + 1.0;
      if (*(int *)(param_1 + 0x120) != -1) {
        local_2c = 0x17;
        iVar4 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_2c,1);
        local_24 = local_24 * ((float)iVar4 * 0.019 + 0.8);
      }
    }
    else if (cVar1 == '\t') {
      local_24 = *(float *)(&DAT_100b4d450 + (ulong)(*(int *)(DAT_1018450c8 + 0xd8cc) == 1) * 4);
    }
    else if (cVar1 == '\b') {
      iVar2 = FUN_100909850(&local_38);
      local_2c = 0x21;
      iVar3 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_2c,1);
      iVar4 = iVar2 + 4;
      if (iVar3 < iVar2 + 4) {
        iVar4 = iVar3;
      }
      local_24 = (float)iVar4 * 0.12 + 1.0;
      if (*(int *)(param_1 + 0x120) != -1) {
        local_2c = 0x17;
        iVar4 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_2c,1);
        local_24 = local_24 * ((float)iVar4 * 0.019 + 0.8);
      }
      if (*(int *)(DAT_1018450c8 + 0xd8cc) == 1) {
        local_24 = local_24 * 0.9;
      }
    }
  }
  return SQRT(local_24) * local_28 * 1.2;
}

