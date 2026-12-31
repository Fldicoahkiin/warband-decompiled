// std::_Deque_base<int, std::allocator<int>>::_M_initialize_map(unsigned long)  macOS 0x1009493f8

void FUN_1009493f8(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  void *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  long local_20;
  
  uVar5 = param_1[2] - param_1[1] >> 3;
  if (uVar5 < (ulong)(param_1[3] - *param_1 >> 3)) {
    FUN_100925038(&local_38,uVar5,0,param_1 + 3);
    puVar4 = (undefined8 *)param_1[1];
    puVar1 = (undefined8 *)param_1[2];
    if (puVar4 == puVar1) {
      local_28 = puVar4;
    }
    else {
      do {
        *local_28 = *puVar4;
        local_28 = local_28 + 1;
        puVar4 = puVar4 + 1;
      } while (puVar1 != puVar4);
      puVar4 = (undefined8 *)param_1[1];
      local_28 = (undefined8 *)param_1[2];
    }
    pvVar2 = (void *)*param_1;
    *param_1 = (long)local_38;
    param_1[1] = (long)local_30;
    param_1[2] = (long)local_28 + ((long)local_30 - (long)puVar4);
    lVar3 = param_1[3];
    param_1[3] = local_20;
    if (local_28 != puVar4) {
      local_28 = (undefined8 *)
                 ((~((long)local_28 + (-8 - (long)puVar4)) & 0xfffffffffffffff8U) + (long)local_28);
    }
    if (pvVar2 != (void *)0x0) {
      local_38 = pvVar2;
      local_30 = puVar4;
      local_20 = lVar3;
      operator_delete(pvVar2);
    }
  }
  return;
}

