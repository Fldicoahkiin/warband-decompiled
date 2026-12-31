// __ZNSt6vectorI24rglHyperlink_value_typesSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_  macOS 0x100968000

void FUN_100968000(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  void *local_48;
  void *local_40;
  undefined4 *puStack_38;
  long local_30;
  
  lVar3 = param_1[1] - *param_1 >> 2;
  uVar1 = lVar3 + 1;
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
  FUN_100968382(&local_48,uVar6,lVar3,param_1 + 2);
  *puStack_38 = *param_2;
  puStack_38 = puStack_38 + 1;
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
  param_1[1] = (long)puStack_38;
  lVar3 = param_1[2];
  param_1[2] = local_30;
  puStack_38 = pvVar2;
  if (pvVar2 != local_48) {
    puStack_38 = (undefined4 *)
                 ((~((long)pvVar2 + (-4 - (long)local_48)) & 0xfffffffffffffffcU) + (long)pvVar2);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    local_30 = lVar3;
    operator_delete(local_48);
  }
  return;
}

