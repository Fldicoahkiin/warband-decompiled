// FUN_100911f54  macOS 0x100911f54

void FUN_100911f54(long *param_1,ulong param_2)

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
  if ((ulong)((param_1[2] - (long)puVar4 >> 2) * -0x70a3d70a3d70a3d7) < param_2) {
    uVar6 = 0x28f5c28f5c28f5c;
    lVar3 = ((long)puVar4 - *param_1 >> 2) * -0x70a3d70a3d70a3d7;
    uVar1 = lVar3 + param_2;
    if (0x28f5c28f5c28f5c < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - *param_1 >> 2;
    if (((ulong)(lVar2 * -0x70a3d70a3d70a3d7) < 0x147ae147ae147ae) &&
       (uVar6 = lVar2 * 0x1eb851eb851eb852, uVar6 < uVar1)) {
      uVar6 = uVar1;
    }
    FUN_10091211c(&local_50,uVar6,lVar3,param_1 + 2);
    lVar3 = (long)local_40 + param_2 * 100;
    ___bzero();
    local_50 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    sVar5 = (long)pvVar7 - (long)local_50;
    lVar2 = SUB168(SEXT816((long)sVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - sVar5;
    local_48 = (void *)(((lVar2 >> 6) - (lVar2 >> 0x3f)) * 100 + (long)local_48);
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
      local_40 = (void *)(~((ulong)((long)pvVar7 + (-100 - (long)local_50)) / 100) * 100 +
                         (long)pvVar7);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = lVar3;
      operator_delete(local_50);
    }
  }
  else {
    do {
      puVar4[0xb] = 0;
      puVar4[10] = 0;
      puVar4[9] = 0;
      puVar4[8] = 0;
      puVar4[7] = 0;
      puVar4[6] = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      puVar4 = (undefined8 *)(param_1[1] + 100);
      param_1[1] = (long)puVar4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

