// FUN_10093e532  macOS 0x10093e532

void FUN_10093e532(long *param_1,void *param_2)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long local_38;
  
  uVar4 = 0xf4898d5f85bb3;
  lVar3 = (param_1[1] - *param_1 >> 6) * -0xf4898d5f85bb395;
  uVar1 = lVar3 + 1;
  if (0xf4898d5f85bb3 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 6;
  if (((ulong)(lVar5 * -0xf4898d5f85bb395) < 0x7a44c6afc2dd9) &&
     (uVar4 = lVar5 * -0x1e9131abf0b7672a, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_10093e6c4(&local_50,uVar4,lVar3,param_1 + 2);
  _memcpy(pvStack_40,param_2,0x10c0);
  pvStack_40 = (void *)((long)pvStack_40 + 0x10c0);
  local_50 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  sVar2 = (long)pvVar6 - (long)local_50;
  lVar3 = SUB168(SEXT816((long)sVar2) * SEXT816(-0x7a44c6afc2dd9ca9),8);
  local_48 = (void *)(((lVar3 >> 0xb) - (lVar3 >> 0x3f)) * 0x10c0 + (long)local_48);
  if (0 < (long)sVar2) {
    _memcpy(local_48,local_50,sVar2);
    local_50 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
  }
  *param_1 = (long)local_48;
  param_1[1] = (long)pvStack_40;
  lVar3 = param_1[2];
  param_1[2] = local_38;
  pvStack_40 = pvVar6;
  if (pvVar6 != local_50) {
    pvStack_40 = (void *)(~((ulong)((long)pvVar6 + (-0x10c0 - (long)local_50)) / 0x10c0) * 0x10c0 +
                         (long)pvVar6);
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    local_38 = lVar3;
    operator_delete(local_50);
  }
  return;
}

