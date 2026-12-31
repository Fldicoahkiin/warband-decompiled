// FUN_10097c5ee  macOS 0x10097c5ee

void FUN_10097c5ee(long *param_1,ulong param_2)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  void *local_40;
  void *local_38;
  void *local_30;
  long lStack_28;
  
  if ((ulong)((param_1[2] - *param_1 >> 2) * -0x71c71c71c71c71c7) < param_2) {
    FUN_10097e326(&local_40,param_2,(param_1[1] - *param_1 >> 2) * -0x71c71c71c71c71c7,param_1 + 2);
    local_40 = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    sVar1 = (long)pvVar3 - (long)local_40;
    lVar2 = SUB168(SEXT816((long)sVar1) * SEXT816(-0xe38e38e38e38e39),8);
    local_38 = (void *)(((lVar2 >> 1) - (lVar2 >> 0x3f)) * 0x24 + (long)local_38);
    if (0 < (long)sVar1) {
      _memcpy(local_38,local_40,sVar1);
      local_40 = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
    }
    *param_1 = (long)local_38;
    lVar2 = param_1[2];
    param_1[1] = (long)local_30;
    param_1[2] = lStack_28;
    local_30 = pvVar3;
    if (pvVar3 != local_40) {
      local_30 = (void *)((long)pvVar3 +
                         ~((ulong)((long)pvVar3 + (-0x24 - (long)local_40)) / 0x24) * 0x24);
    }
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      lStack_28 = lVar2;
      operator_delete(local_40);
    }
  }
  return;
}

