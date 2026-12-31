// FUN_1009deffa  macOS 0x1009deffa

void FUN_1009deffa(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  size_t sVar5;
  ulong uVar6;
  void *pvVar7;
  void *local_48;
  void *local_40;
  undefined8 *puStack_38;
  long local_30;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar4 >> 2) * -0x71c71c71c71c71c7) < param_2) {
    uVar6 = 0x71c71c71c71c71c;
    lVar3 = ((long)puVar4 - *param_1 >> 2) * -0x71c71c71c71c71c7;
    uVar1 = lVar3 + param_2;
    if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar2 = param_1[2] - *param_1 >> 2;
    if (((ulong)(lVar2 * -0x71c71c71c71c71c7) < 0x38e38e38e38e38e) &&
       (uVar6 = lVar2 * 0x1c71c71c71c71c72, uVar6 < uVar1)) {
      uVar6 = uVar1;
    }
    FUN_10097e326(&local_48,uVar6,lVar3,param_1 + 2);
    do {
      puStack_38[3] = 0;
      puStack_38[2] = 0;
      puStack_38[1] = 0;
      *puStack_38 = 0;
      *(undefined4 *)(puStack_38 + 4) = 0;
      puStack_38 = (undefined8 *)((long)puStack_38 + 0x24);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    local_48 = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    sVar5 = (long)pvVar7 - (long)local_48;
    lVar3 = SUB168(SEXT816((long)sVar5) * SEXT816(-0xe38e38e38e38e39),8);
    local_40 = (void *)(((lVar3 >> 1) - (lVar3 >> 0x3f)) * 0x24 + (long)local_40);
    if (0 < (long)sVar5) {
      _memcpy(local_40,local_48,sVar5);
      local_48 = (void *)*param_1;
      pvVar7 = (void *)param_1[1];
    }
    *param_1 = (long)local_40;
    param_1[1] = (long)puStack_38;
    lVar3 = param_1[2];
    param_1[2] = local_30;
    puStack_38 = pvVar7;
    if (pvVar7 != local_48) {
      puStack_38 = (undefined8 *)
                   ((long)pvVar7 + ~((ulong)((long)pvVar7 + (-0x24 - (long)local_48)) / 0x24) * 0x24
                   );
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      local_30 = lVar3;
      operator_delete(local_48);
    }
  }
  else {
    do {
      puVar4[3] = 0;
      puVar4[2] = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 4) = 0;
      puVar4 = (undefined8 *)(param_1[1] + 0x24);
      param_1[1] = (long)puVar4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

