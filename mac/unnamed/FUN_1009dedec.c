// FUN_1009dedec  macOS 0x1009dedec

void FUN_1009dedec(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  size_t sVar4;
  ulong uVar5;
  void *pvVar6;
  void *local_48;
  void *local_40;
  void *pvStack_38;
  long local_30;
  
  lVar1 = param_1[1];
  if ((ulong)((param_1[2] - lVar1 >> 4) * -0x71c71c71c71c71c7) < param_2) {
    uVar5 = 0x1c71c71c71c71c7;
    uVar3 = (lVar1 - *param_1 >> 4) * -0x71c71c71c71c71c7 + param_2;
    if (0x1c71c71c71c71c7 < uVar3) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar1 = param_1[2] - *param_1 >> 4;
    if (((ulong)(lVar1 * -0x71c71c71c71c71c7) < 0xe38e38e38e38e3) &&
       (uVar5 = lVar1 * 0x1c71c71c71c71c72, uVar5 < uVar3)) {
      uVar5 = uVar3;
    }
    FUN_10097e262(&local_48,uVar5);
    puVar2 = (undefined8 *)((long)pvStack_38 + 0x88);
    uVar3 = param_2;
    do {
      *(undefined4 *)((long)puVar2 + -100) = 0;
      *(undefined8 *)((long)puVar2 + -0x1c) = 0;
      *puVar2 = 0;
      *(undefined8 *)((long)puVar2 + -0x24) = 0x3f800000;
      puVar2[-8] = 0xffffffffffffffff;
      *(undefined4 *)(puVar2 + -7) = 0xffffffff;
      puVar2 = puVar2 + 0x12;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    pvStack_38 = (void *)((long)pvStack_38 + param_2 * 0x90);
    local_48 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    sVar4 = (long)pvVar6 - (long)local_48;
    lVar1 = SUB168(SEXT816((long)sVar4) * SEXT816(-0xe38e38e38e38e39),8);
    local_40 = (void *)(((lVar1 >> 3) - (lVar1 >> 0x3f)) * 0x90 + (long)local_40);
    if (0 < (long)sVar4) {
      _memcpy(local_40,local_48,sVar4);
      local_48 = (void *)*param_1;
      pvVar6 = (void *)param_1[1];
    }
    *param_1 = (long)local_40;
    param_1[1] = (long)pvStack_38;
    lVar1 = param_1[2];
    param_1[2] = local_30;
    pvStack_38 = pvVar6;
    if (pvVar6 != local_48) {
      pvStack_38 = (void *)(~((ulong)((long)pvVar6 + (-0x90 - (long)local_48)) / 0x90) * 0x90 +
                           (long)pvVar6);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      local_30 = lVar1;
      operator_delete(local_48);
    }
  }
  else {
    puVar2 = (undefined8 *)(lVar1 + 0x88);
    uVar3 = param_2;
    do {
      *(undefined4 *)((long)puVar2 + -100) = 0;
      *(undefined8 *)((long)puVar2 + -0x1c) = 0;
      *puVar2 = 0;
      *(undefined8 *)((long)puVar2 + -0x24) = 0x3f800000;
      puVar2[-8] = 0xffffffffffffffff;
      *(undefined4 *)(puVar2 + -7) = 0xffffffff;
      puVar2 = puVar2 + 0x12;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    param_1[1] = lVar1 + param_2 * 0x90;
  }
  return;
}

