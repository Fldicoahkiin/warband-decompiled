// FUN_1008d98ea  macOS 0x1008d98ea

void FUN_1008d98ea(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  size_t sVar5;
  ulong uVar6;
  void *pvVar7;
  void *local_50;
  void *local_48;
  void *local_40;
  long local_38;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 3) * -0x71c71c71c71c71c7) < param_2) {
    uVar6 = 0x38e38e38e38e38e;
    lVar3 = ((long)puVar4 - *param_1 >> 3) * -0x71c71c71c71c71c7;
    uVar1 = lVar3 + param_2;
    if (0x38e38e38e38e38e < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - *param_1 >> 3;
    if (((ulong)(lVar2 * -0x71c71c71c71c71c7) < 0x1c71c71c71c71c7) &&
       (uVar6 = lVar2 * 0x1c71c71c71c71c72, uVar6 < uVar1)) {
      uVar6 = uVar1;
    }
    FUN_1008d9aa0(&local_50,uVar6,lVar3,param_1 + 2);
    lVar3 = (long)local_40 + param_2 * 0x48;
    ___bzero();
    local_50 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    sVar5 = (long)pvVar7 - (long)local_50;
    lVar2 = SUB168(SEXT816((long)sVar5) * SEXT816(-0xe38e38e38e38e39),8);
    local_48 = (void *)(((lVar2 >> 2) - (lVar2 >> 0x3f)) * 0x48 + (long)local_48);
    local_40 = (void *)lVar3;
    if (0 < (long)sVar5) {
      _memcpy(local_48,local_50,sVar5);
      local_50 = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
    }
    *param_1 = (long)local_48;
    param_1[1] = (long)local_40;
    lVar3 = param_1[2];
    param_1[2] = local_38;
    local_40 = pvVar7;
    if (pvVar7 != local_50) {
      local_40 = (void *)((long)pvVar7 +
                         ~((ulong)((long)pvVar7 + (-0x48 - (long)local_50)) / 0x48) * 0x48);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = lVar3;
      operator_delete(local_50);
    }
  }
  else {
    do {
      puVar4[8] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      puVar4 = (undefined8 *)(param_1[1] + 0x48);
      param_1[1] = (long)puVar4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

