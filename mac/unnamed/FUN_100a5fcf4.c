// FUN_100a5fcf4  macOS 0x100a5fcf4

void FUN_100a5fcf4(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *local_50;
  void *local_48;
  undefined8 *puStack_40;
  long local_38;
  
  lVar6 = *param_1;
  puVar1 = (undefined8 *)param_1[1];
  uVar5 = (long)puVar1 - lVar6 >> 3;
  lVar2 = uVar5 - param_2;
  if (uVar5 < param_2) {
    if ((ulong)(param_1[2] - (long)puVar1 >> 3) < param_2 - uVar5) {
      if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = param_1[2] - lVar6;
      if ((ulong)(lVar6 >> 3) < 0xfffffffffffffff) {
        uVar7 = lVar6 >> 2;
        if (uVar7 < param_2) {
          uVar7 = param_2;
        }
      }
      else {
        uVar7 = 0x1fffffffffffffff;
      }
      FUN_100905ada(&local_50,uVar7,uVar5,param_1 + 2);
      lVar6 = uVar5 - param_2;
      do {
        *puStack_40 = 0;
        puStack_40 = puStack_40 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0);
      local_50 = (void *)*param_1;
      pvVar3 = (void *)param_1[1];
      sVar4 = (long)pvVar3 - (long)local_50;
      local_48 = (void *)((long)local_48 - sVar4);
      if (0 < (long)sVar4) {
        _memcpy(local_48,local_50,sVar4);
        local_50 = (void *)*param_1;
        pvVar3 = (void *)param_1[1];
      }
      *param_1 = (long)local_48;
      param_1[1] = (long)puStack_40;
      lVar6 = param_1[2];
      param_1[2] = local_38;
      puStack_40 = pvVar3;
      if (pvVar3 != local_50) {
        puStack_40 = (undefined8 *)
                     ((~((long)pvVar3 + (-8 - (long)local_50)) & 0xfffffffffffffff8U) + (long)pvVar3
                     );
      }
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        local_38 = lVar6;
        operator_delete(local_50);
      }
    }
    else {
      do {
        *puVar1 = 0;
        puVar1 = (undefined8 *)(param_1[1] + 8);
        param_1[1] = (long)puVar1;
        lVar2 = lVar2 + 1;
      } while (lVar2 != 0);
    }
  }
  else if (lVar2 != 0) {
    param_1[1] = lVar6 + param_2 * 8;
  }
  return;
}

