// Fading_out_entity::tick()  Windows 0x4e0700

void __fastcall FUN_004e0700(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined2 in_FPUControlWord;
  undefined4 uStack_10;
  float local_c;
  undefined8 local_8;
  
  local_8 = CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2] - *(int *)(param_1 + 0x24)) -
                     (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] <
                           *(uint *)(param_1 + 0x20)),
                     (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] - *(uint *)(param_1 + 0x20));
  if (((float)((float10)local_8 / (float10)100000.0) <= *(float *)(param_1 + 0x28)) &&
     (*(float *)(param_1 + 0x28) != 0.0)) {
    local_8 = CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2] - *(int *)(param_1 + 0x24)) -
                       (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] <
                             *(uint *)(param_1 + 0x20)),
                       (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2] - *(uint *)(param_1 + 0x20));
    local_c = 1.0 - (float)((float10)local_8 / (float10)100000.0) / *(float *)(param_1 + 0x28);
    if (0.0 <= local_c) {
      if (1.0 < local_c) {
        local_c = 1.0;
      }
    }
    else {
      local_c = 0.0;
    }
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_c = 1.0 - local_c;
    }
    uStack_10 = CONCAT22(in_FPUControlWord,(undefined2)uStack_10);
    local_8._0_4_ = (int)(longlong)ROUND(local_c * 255.0);
    local_8._4_4_ = (undefined4)((ulonglong)(longlong)ROUND(local_c * 255.0) >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)local_8 << 0x18);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))(&local_8);
    iVar2 = *(int *)(param_1 + 0x10);
    if (((*(int *)(iVar2 + 0xfc) - *(int *)(iVar2 + 0xf8) & 0xfffffffcU) != 0) &&
       (iVar2 = **(int **)(iVar2 + 0xf8),
       (*(int *)(iVar2 + 0x50) - *(int *)(iVar2 + 0x4c) & 0xfffffffcU) != 0)) {
      puVar1 = (uint *)(*(int *)(**(int **)(iVar2 + 0x4c) + 0x134) + 0xa4);
      *puVar1 = *puVar1 & 0xfffff8ff;
      puVar1 = (uint *)(*(int *)(**(int **)(**(int **)(*(int *)(param_1 + 0x10) + 0xf8) + 0x4c) +
                                0x134) + 0xa4);
      *puVar1 = *puVar1 | 0x700;
      *(undefined1 *)(**(int **)(**(int **)(*(int *)(param_1 + 0x10) + 0xf8) + 0x4c) + 0x375) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2b4) = uStack_10;
    return;
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    local_c = 0.0;
    if (*(char *)(param_1 + 0x2d) == '\0') {
      local_c = 1.0;
    }
    local_8._0_4_ = (int)(longlong)ROUND(local_c * 255.0);
    local_8._4_4_ = (undefined4)((ulonglong)(longlong)ROUND(local_c * 255.0) >> 0x20);
    local_8 = CONCAT44(local_8._4_4_,(int)local_8 << 0x18);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))(&local_8);
  }
  else {
    FUN_00446040(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_004e0940(*(undefined4 *)(param_1 + 8));
  return;
}

