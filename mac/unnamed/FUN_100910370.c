// FUN_100910370  macOS 0x100910370

void FUN_100910370(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *local_58;
  void *local_50;
  undefined8 *puStack_48;
  long local_40;
  
  uVar4 = 0x1555555555555555;
  lVar2 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
  uVar1 = lVar2 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar5 = param_1[2] - *param_1 >> 2;
  if (((ulong)(lVar5 * -0x5555555555555555) < 0xaaaaaaaaaaaaaaa) &&
     (uVar4 = lVar5 * 0x5555555555555556, uVar4 < uVar1)) {
    uVar4 = uVar1;
  }
  FUN_1009104e0(&local_58,uVar4,lVar2,param_1 + 2);
  *(undefined4 *)(puStack_48 + 1) = *(undefined4 *)(param_2 + 1);
  *puStack_48 = *param_2;
  puStack_48 = (undefined8 *)((long)puStack_48 + 0xc);
  local_58 = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  sVar3 = (long)pvVar6 - (long)local_58;
  lVar2 = SUB168(SEXT816((long)sVar3) * SEXT816(-0x2aaaaaaaaaaaaaab),8);
  local_50 = (void *)(((lVar2 >> 1) - (lVar2 >> 0x3f)) * 0xc + (long)local_50);
  if (0 < (long)sVar3) {
    _memcpy(local_50,local_58,sVar3);
    local_58 = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
  }
  *param_1 = (long)local_50;
  param_1[1] = (long)puStack_48;
  lVar2 = param_1[2];
  param_1[2] = local_40;
  puStack_48 = pvVar6;
  if (pvVar6 != local_58) {
    puStack_48 = (undefined8 *)
                 ((long)pvVar6 + ~((ulong)((long)pvVar6 + (-0xc - (long)local_58)) / 0xc) * 0xc);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    local_40 = lVar2;
    operator_delete(local_58);
  }
  return;
}

