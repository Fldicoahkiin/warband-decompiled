// FUN_1008d9652  macOS 0x1008d9652

void FUN_1008d9652(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  size_t sVar5;
  ulong uVar6;
  void *pvVar7;
  void *local_50;
  void *local_48;
  undefined4 *puStack_40;
  long local_38;
  
  puVar4 = (undefined4 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 1) * -0x5555555555555555) < param_2) {
    uVar6 = 0x2aaaaaaaaaaaaaaa;
    lVar3 = ((long)puVar4 - *param_1 >> 1) * -0x5555555555555555;
    uVar1 = lVar3 + param_2;
    if (0x2aaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - *param_1 >> 1;
    if (((ulong)(lVar2 * -0x5555555555555555) < 0x1555555555555555) &&
       (uVar6 = lVar2 * 0x5555555555555556, uVar6 < uVar1)) {
      uVar6 = uVar1;
    }
    FUN_1008d97f0(&local_50,uVar6,lVar3,param_1 + 2);
    do {
      *(undefined2 *)(puStack_40 + 1) = 0;
      *puStack_40 = 0;
      puStack_40 = (undefined4 *)((long)puStack_40 + 6);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    local_50 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    sVar5 = (long)pvVar7 - (long)local_50;
    lVar3 = SUB168(SEXT816((long)sVar5) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
    local_48 = (void *)((lVar3 - (lVar3 >> 0x3f)) * 6 + (long)local_48);
    if (0 < (long)sVar5) {
      _memcpy(local_48,local_50,sVar5);
      local_50 = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
    }
    *param_1 = (long)local_48;
    param_1[1] = (long)puStack_40;
    lVar3 = param_1[2];
    param_1[2] = local_38;
    puStack_40 = pvVar7;
    if (pvVar7 != local_50) {
      puStack_40 = (undefined4 *)
                   ((long)pvVar7 + ~((ulong)((long)pvVar7 + (-6 - (long)local_50)) / 6) * 6);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = lVar3;
      operator_delete(local_50);
    }
  }
  else {
    do {
      *(undefined2 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4 = (undefined4 *)(param_1[1] + 6);
      param_1[1] = (long)puVar4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

