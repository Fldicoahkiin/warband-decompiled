// FUN_100a474ec  macOS 0x100a474ec

void FUN_100a474ec(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  size_t sVar5;
  long lVar6;
  ulong uVar7;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar4 >> 3) < param_2) {
    lVar3 = (long)puVar4 - *param_1 >> 3;
    uVar1 = lVar3 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = param_1[2] - *param_1;
    if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
      uVar7 = lVar6 >> 2;
      if (uVar7 < uVar1) {
        uVar7 = uVar1;
      }
    }
    else {
      uVar7 = 0x1fffffffffffffff;
    }
    FUN_1008e0f40(&local_48,uVar7,lVar3,param_1 + 2);
    do {
      *puStack_38 = 0;
      puStack_38 = puStack_38 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    local_48 = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    sVar5 = (long)pvVar2 - (long)local_48;
    local_40 = (void *)((long)local_40 - sVar5);
    if (0 < (long)sVar5) {
      _memcpy(local_40,local_48,sVar5);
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
  }
  else {
    do {
      *puVar4 = 0;
      puVar4 = (undefined8 *)(param_1[1] + 8);
      param_1[1] = (long)puVar4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

