// FUN_100a5bc7a  macOS 0x100a5bc7a

void FUN_100a5bc7a(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar2 >> 5) < param_2) {
    lVar4 = (long)puVar2 - *param_1 >> 5;
    uVar5 = lVar4 + param_2;
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar7 = param_1[2] - *param_1;
    if ((ulong)(lVar7 >> 5) < 0x3ffffffffffffff) {
      uVar8 = lVar7 >> 4;
      if (uVar8 < uVar5) {
        uVar8 = uVar5;
      }
    }
    else {
      uVar8 = 0x7ffffffffffffff;
    }
    FUN_100a5bdf6(&local_48,uVar8,lVar4,param_1 + 2);
    puVar2 = puStack_38;
    uVar5 = param_2;
    do {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)((long)puVar2 + 0x1c) = 0;
      puVar2 = puVar2 + 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    puStack_38 = puStack_38 + param_2 * 4;
    local_48 = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    sVar6 = (long)pvVar3 - (long)local_48;
    local_40 = (void *)((long)local_40 - sVar6);
    if (0 < (long)sVar6) {
      _memcpy(local_40,local_48,sVar6);
      local_48 = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
    }
    *param_1 = (long)local_40;
    param_1[1] = (long)puStack_38;
    lVar4 = param_1[2];
    param_1[2] = local_30;
    puStack_38 = pvVar3;
    if (pvVar3 != local_48) {
      puStack_38 = (undefined8 *)
                   ((~((long)pvVar3 + (-0x20 - (long)local_48)) & 0xffffffffffffffe0U) +
                   (long)pvVar3);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      local_30 = lVar4;
      operator_delete(local_48);
    }
  }
  else {
    puVar1 = puVar2;
    uVar5 = param_2;
    do {
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined4 *)((long)puVar1 + 0x1c) = 0;
      puVar1 = puVar1 + 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    param_1[1] = (long)(puVar2 + param_2 * 4);
  }
  return;
}

