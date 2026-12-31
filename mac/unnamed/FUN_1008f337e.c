// FUN_1008f337e  macOS 0x1008f337e

int FUN_1008f337e(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  void *local_50;
  void *local_48;
  undefined8 *puStack_40;
  undefined8 local_38;
  
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  if (puVar3 == *(undefined8 **)(param_1 + 0x30)) {
    lVar5 = (long)puVar3 - *(long *)(param_1 + 0x20) >> 3;
    uVar1 = lVar5 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar7 = (long)*(undefined8 **)(param_1 + 0x30) - *(long *)(param_1 + 0x20);
    if ((ulong)(lVar7 >> 3) < 0xfffffffffffffff) {
      uVar8 = lVar7 >> 2;
      if (uVar8 < uVar1) {
        uVar8 = uVar1;
      }
    }
    else {
      uVar8 = 0x1fffffffffffffff;
    }
    FUN_1008f34e6(&local_50,uVar8,lVar5,param_1 + 0x30);
    *puStack_40 = param_2;
    puVar3 = puStack_40 + 1;
    local_50 = *(void **)(param_1 + 0x20);
    pvVar4 = *(void **)(param_1 + 0x28);
    sVar6 = (long)pvVar4 - (long)local_50;
    local_48 = (void *)((long)local_48 - sVar6);
    if (0 < (long)sVar6) {
      puStack_40 = puVar3;
      _memcpy(local_48,local_50,sVar6);
      local_50 = *(void **)(param_1 + 0x20);
      pvVar4 = *(void **)(param_1 + 0x28);
      puVar3 = puStack_40;
    }
    *(void **)(param_1 + 0x20) = local_48;
    *(undefined8 **)(param_1 + 0x28) = puVar3;
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = local_38;
    puStack_40 = pvVar4;
    if (pvVar4 != local_50) {
      puStack_40 = (undefined8 *)
                   ((~((long)pvVar4 + (-8 - (long)local_50)) & 0xfffffffffffffff8U) + (long)pvVar4);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = uVar2;
      operator_delete(local_50);
      puVar3 = *(undefined8 **)(param_1 + 0x28);
    }
  }
  else {
    *puVar3 = param_2;
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x28) + 8);
    *(undefined8 **)(param_1 + 0x28) = puVar3;
  }
  return (int)((ulong)((long)puVar3 - *(long *)(param_1 + 0x20)) >> 3) + -1;
}

