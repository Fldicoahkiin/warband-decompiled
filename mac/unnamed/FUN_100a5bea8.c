// FUN_100a5bea8  macOS 0x100a5bea8

void FUN_100a5bea8(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  void *local_48;
  void *local_40;
  void *pvStack_38;
  long local_30;
  
  lVar3 = param_1[1];
  if ((ulong)(param_1[2] - lVar3 >> 4) < param_2) {
    lVar3 = lVar3 - *param_1 >> 4;
    uVar1 = lVar3 + param_2;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = param_1[2] - *param_1;
    if ((ulong)(lVar5 >> 4) < 0x7ffffffffffffff) {
      uVar6 = lVar5 >> 3;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
    }
    else {
      uVar6 = 0xfffffffffffffff;
    }
    FUN_100968430(&local_48,uVar6,lVar3,param_1 + 2);
    pvStack_38 = (void *)(param_2 * 0x10 + (long)pvStack_38);
    local_48 = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    sVar4 = (long)pvVar2 - (long)local_48;
    local_40 = (void *)((long)local_40 - sVar4);
    if (0 < (long)sVar4) {
      _memcpy(local_40,local_48,sVar4);
      local_48 = (void *)*param_1;
      pvVar2 = (void *)param_1[1];
    }
    *param_1 = (long)local_40;
    param_1[1] = (long)pvStack_38;
    lVar3 = param_1[2];
    param_1[2] = local_30;
    pvStack_38 = pvVar2;
    if (pvVar2 != local_48) {
      pvStack_38 = (void *)((~((long)pvVar2 + (-0x10 - (long)local_48)) & 0xfffffffffffffff0U) +
                           (long)pvVar2);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      local_30 = lVar3;
      operator_delete(local_48);
    }
  }
  else {
    param_1[1] = lVar3 + param_2 * 0x10;
  }
  return;
}

