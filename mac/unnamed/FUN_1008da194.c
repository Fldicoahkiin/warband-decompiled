// FUN_1008da194  macOS 0x1008da194

void FUN_1008da194(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long local_38;
  
  lVar4 = param_1[1];
  if ((ulong)((param_1[2] - lVar4 >> 2) * -0x3333333333333333) < param_2) {
    uVar5 = 0xccccccccccccccc;
    lVar4 = (lVar4 - *param_1 >> 2) * -0x3333333333333333;
    uVar1 = lVar4 + param_2;
    if (0xccccccccccccccc < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - *param_1 >> 2;
    if (((ulong)(lVar2 * -0x3333333333333333) < 0x666666666666666) &&
       (uVar5 = lVar2 * -0x6666666666666666, uVar5 < uVar1)) {
      uVar5 = uVar1;
    }
    FUN_1008da318(&local_50,uVar5,lVar4,param_1 + 2);
    pvStack_40 = (void *)(param_2 * 0x14 + (long)pvStack_40);
    local_50 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    sVar3 = (long)pvVar6 - (long)local_50;
    lVar4 = SUB168(SEXT816((long)sVar3) * SEXT816(-0x6666666666666667),8);
    local_48 = (void *)(((lVar4 >> 3) - (lVar4 >> 0x3f)) * 0x14 + (long)local_48);
    if (0 < (long)sVar3) {
      _memcpy(local_48,local_50,sVar3);
      local_50 = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
    }
    *param_1 = (long)local_48;
    param_1[1] = (long)pvStack_40;
    lVar4 = param_1[2];
    param_1[2] = local_38;
    pvStack_40 = pvVar6;
    if (pvVar6 != local_50) {
      pvStack_40 = (void *)((long)pvVar6 +
                           ~((ulong)((long)pvVar6 + (-0x14 - (long)local_50)) / 0x14) * 0x14);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = lVar4;
      operator_delete(local_50);
    }
  }
  else {
    param_1[1] = lVar4 + param_2 * 0x14;
  }
  return;
}

