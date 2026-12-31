// void std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>::_M_emplace_back_aux<rglStrategic_entity* const&>(rglStrategic_entity* const&)  macOS 0x100a3028c

void FUN_100a3028c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  lVar3 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar3 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1;
  if ((ulong)(lVar5 >> 3) < 0xfffffffffffffff) {
    uVar6 = lVar5 >> 2;
    if (uVar6 < uVar1) {
      uVar6 = uVar1;
    }
  }
  else {
    uVar6 = 0x1fffffffffffffff;
  }
  FUN_10092153a(&local_48,uVar6,lVar3,param_1 + 2);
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
    puStack_38 = (undefined8 *)
                 ((~((long)pvVar2 + (-8 - (long)local_48)) & 0xfffffffffffffff8U) + (long)pvVar2);
  }
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    local_30 = lVar3;
    operator_delete(local_48);
  }
  return;
}

