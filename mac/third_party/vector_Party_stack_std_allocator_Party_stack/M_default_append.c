// std::vector<Party_stack, std::allocator<Party_stack>>::_M_default_append(unsigned long)  macOS 0x10090f810

void FUN_10090f810(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar3 >> 5) < param_2) {
    uVar1 = ((long)puVar3 - *param_1 >> 5) + param_2;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = param_1[2] - *param_1;
    if ((ulong)(lVar5 >> 5) < 0x3ffffffffffffff) {
      uVar6 = lVar5 >> 4;
      if (uVar6 < uVar1) {
        uVar6 = uVar1;
      }
    }
    else {
      uVar6 = 0x7ffffffffffffff;
    }
    FUN_10090f998(&local_48,uVar6);
    do {
      *puStack_38 = 0xffffffff00000000;
      puStack_38[2] = 0;
      puStack_38[1] = 0;
      *(undefined4 *)(puStack_38 + 3) = 0;
      puStack_38 = puStack_38 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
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
    lVar5 = param_1[2];
    param_1[2] = local_30;
    puStack_38 = pvVar2;
    if (pvVar2 != local_48) {
      puStack_38 = (undefined8 *)
                   ((~((long)pvVar2 + (-0x20 - (long)local_48)) & 0xffffffffffffffe0U) +
                   (long)pvVar2);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      local_30 = lVar5;
      operator_delete(local_48);
    }
  }
  else {
    do {
      *puVar3 = 0xffffffff00000000;
      puVar3[2] = 0;
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      puVar3 = (undefined8 *)(param_1[1] + 0x20);
      param_1[1] = (long)puVar3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

