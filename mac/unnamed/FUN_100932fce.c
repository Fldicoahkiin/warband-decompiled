// FUN_100932fce  macOS 0x100932fce

void FUN_100932fce(long *param_1,ulong param_2)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  void *local_48;
  void *local_40;
  void *local_38;
  long lStack_30;
  
  if ((ulong)((param_1[2] - *param_1 >> 3) * -0x5555555555555555) < param_2) {
    FUN_1008d9d22(&local_48,param_2,(param_1[1] - *param_1 >> 3) * -0x5555555555555555,param_1 + 2);
    local_48 = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    sVar1 = (long)pvVar3 - (long)local_48;
    lVar2 = SUB168(SEXT816((long)sVar1) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
    local_40 = (void *)(((lVar2 >> 2) - (lVar2 >> 0x3f)) * 0x18 + (long)local_40);
    if (0 < (long)sVar1) {
      _memcpy(local_40,local_48,sVar1);
      local_48 = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
    }
    *param_1 = (long)local_40;
    lVar2 = param_1[2];
    param_1[1] = (long)local_38;
    param_1[2] = lStack_30;
    local_38 = pvVar3;
    if (pvVar3 != local_48) {
      local_38 = (void *)((long)pvVar3 +
                         ~((ulong)((long)pvVar3 + (-0x18 - (long)local_48)) / 0x18) * 0x18);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      lStack_30 = lVar2;
      operator_delete(local_48);
    }
  }
  return;
}

