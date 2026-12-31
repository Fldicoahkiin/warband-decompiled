// FUN_1009ff394  macOS 0x1009ff394

void FUN_1009ff394(undefined8 *param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *local_40;
  void *local_38;
  undefined8 *puStack_30;
  long local_28;
  
  lVar3 = (long)DAT_1014b23f0 - (long)DAT_1014b23e8 >> 3;
  uVar1 = lVar3 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  if ((ulong)(DAT_1014b23f8 - (long)DAT_1014b23e8 >> 3) < 0xfffffffffffffff) {
    uVar5 = DAT_1014b23f8 - (long)DAT_1014b23e8 >> 2;
    if (uVar5 < uVar1) {
      uVar5 = uVar1;
    }
  }
  else {
    uVar5 = 0x1fffffffffffffff;
  }
  FUN_1008f34e6(&local_40,uVar5,lVar3,&DAT_1014b23f8);
  *puStack_30 = *param_1;
  puVar6 = puStack_30 + 1;
  sVar4 = (long)DAT_1014b23f0 - (long)DAT_1014b23e8;
  local_38 = (void *)((long)local_38 - sVar4);
  if (0 < (long)sVar4) {
    puStack_30 = puVar6;
    _memcpy(local_38,DAT_1014b23e8,sVar4);
    puVar6 = puStack_30;
  }
  lVar3 = DAT_1014b23f8;
  DAT_1014b23f8 = local_28;
  local_28 = lVar3;
  puStack_30 = DAT_1014b23f0;
  if (DAT_1014b23f0 != DAT_1014b23e8) {
    puStack_30 = (undefined8 *)
                 ((~((long)DAT_1014b23f0 + (-8 - (long)DAT_1014b23e8)) & 0xfffffffffffffff8U) +
                 (long)DAT_1014b23f0);
  }
  pvVar2 = local_38;
  DAT_1014b23f0 = puVar6;
  if (DAT_1014b23e8 != (void *)0x0) {
    local_40 = DAT_1014b23e8;
    DAT_1014b23e8 = local_38;
    local_38 = local_40;
    operator_delete(local_40);
    pvVar2 = DAT_1014b23e8;
  }
  DAT_1014b23e8 = pvVar2;
  return;
}

