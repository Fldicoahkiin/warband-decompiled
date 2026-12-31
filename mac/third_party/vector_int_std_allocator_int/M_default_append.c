// std::vector<int, std::allocator<int>>::_M_default_append(unsigned long)  macOS 0x10092127c

void FUN_10092127c(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long local_38;
  
  lVar4 = param_1[1];
  if ((ulong)(param_1[2] - lVar4 >> 2) < param_2) {
    lVar4 = lVar4 - *param_1 >> 2;
    uVar1 = lVar4 + param_2;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = param_1[2] - *param_1;
    if ((ulong)(lVar5 >> 2) < 0x1fffffffffffffff) {
      uVar6 = lVar5 >> 1;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
    }
    else {
      uVar6 = 0x3fffffffffffffff;
    }
    FUN_1008e57d0(&local_50,uVar6,lVar4,param_1 + 2);
    ___bzero(pvStack_40,param_2 * 4);
    pvStack_40 = (void *)((long)pvStack_40 + param_2 * 4);
    local_50 = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    sVar3 = (long)pvVar2 - (long)local_50;
    local_48 = (void *)((long)local_48 - sVar3);
    if (0 < (long)sVar3) {
      _memcpy(local_48,local_50,sVar3);
      local_50 = (void *)*param_1;
      pvVar2 = (void *)param_1[1];
    }
    *param_1 = (long)local_48;
    param_1[1] = (long)pvStack_40;
    lVar4 = param_1[2];
    param_1[2] = local_38;
    pvStack_40 = pvVar2;
    if (pvVar2 != local_50) {
      pvStack_40 = (void *)((~((long)pvVar2 + (-4 - (long)local_50)) & 0xfffffffffffffffcU) +
                           (long)pvVar2);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = lVar4;
      operator_delete(local_50);
    }
  }
  else {
    ___bzero(lVar4,param_2 * 4);
    param_1[1] = lVar4 + param_2 * 4;
  }
  return;
}

